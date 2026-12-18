import os, json, time
from pathlib import Path
os.environ.setdefault('JAVA_HOME', r'E:\gnome-decomp\tools\portable\jdk-25.0.5.1+2')
os.environ.setdefault('GHIDRA_INSTALL_DIR', r'E:\gnome-decomp\tools\portable\ghidra_12.2_PUBLIC')
import pyghidra
pyghidra.start()
from ghidra.app.decompiler import DecompInterface, DecompileOptions
from ghidra.util.task import ConsoleTaskMonitor

ROOT = Path(r'E:\gnome-decomp')
mods = ['RENDER.R32','RWL20.DLL','RWDL8A20.DLL','RWDL8B20.DLL','RWDL8C20.DLL','RWDL8D20.DLL','SMACKW32.DLL']
# gather failed orphan addresses from indexes
failed = {}
for m in mods:
    idx = json.loads((ROOT/f'decompiled-rea-orphans/{m}/decompile-index.json').read_text(encoding='utf-8-sig'))
    failed[m] = [(int(f['address'],16), f['address'], f.get('failure',{}).get('message','')) for f in idx['functions'] if f['status']=='failed' and f['address'].startswith('0x')]

configs = [
    ('default', {}),
    ('maxBad10000', {'maxBad': 10000}),
    ('ignoreUnimpl', {'ignoreUnimpl': True}),
    ('maxBad_ignore', {'maxBad': 10000, 'ignoreUnimpl': True}),
    ('big_all', {'maxBad': 100000, 'ignoreUnimpl': True, 'maxInstr': 1000000, 'maxJT': 100000, 'payload': 2047}),
    ('big_all_noelim', {'maxBad': 100000, 'ignoreUnimpl': True, 'maxInstr': 1000000, 'maxJT': 100000, 'payload': 2047, 'elim': False, 'loops': False}),
]
outroot = ROOT/'work'/'orphan-failed-retry'; outroot.mkdir(parents=True, exist_ok=True)
results = []
for m in mods:
    if not failed[m]:
        continue
    target = ROOT/'work'/'normalized'/'SMACKW32.DLL' if m=='SMACKW32.DLL' else ROOT/'extracted'/'G-NOME'/m
    with pyghidra.open_program(str(target), project_location=str(ROOT/'work'/'lead-pyghidra'), project_name='orphanretry-'+m.replace('.','_'), analyze=True) as flat:
        p = flat.getCurrentProgram()
        af = p.getAddressFactory().getDefaultAddressSpace(); fm = p.getFunctionManager()
        for addr_i, addr_s, err in failed[m]:
            addr = af.getAddress(addr_i)
            f = fm.getFunctionAt(addr)
            if f is None:
                flat.disassemble(addr)
                f = flat.createFunction(addr, None)
            di = DecompInterface(); di.openProgram(p)
            okany = False
            for name, cfg in configs:
                opts = DecompileOptions(); opts.grabFromProgram(p)
                def so(method, val):
                    fn=getattr(opts, method, None)
                    if fn: fn(val)
                if 'maxBad' in cfg: so('setMaxBadData', cfg['maxBad'])
                if 'ignoreUnimpl' in cfg: so('setIgnoreUnimplemented', cfg['ignoreUnimpl'])
                if 'maxInstr' in cfg: so('setMaxInstructions', cfg['maxInstr'])
                if 'maxJT' in cfg: so('setMaxJumpTableEntries', cfg['maxJT'])
                if 'payload' in cfg: so('setMaxPayloadMBytes', cfg['payload'])
                if 'elim' in cfg: so('setEliminateUnreachable', cfg['elim'])
                if 'loops' in cfg: so('setAnalyzeForLoops', cfg['loops'])
                di.setOptions(opts); di.setSimplificationStyle('decompile'); di.resetDecompiler()
                ts=time.time()
                try:
                    res = di.decompileFunction(f, 60, ConsoleTaskMonitor())
                    ok = res.decompileCompleted(); err2 = str(res.getErrorMessage() or '')
                    df = res.getDecompiledFunction() if ok else None
                    c = df.getC() if df is not None else ''
                    rec = {'module': m, 'address': addr_s, 'config': name, 'ok': ok, 'c_len': len(c), 'error': err2[:200], 'elapsed': round(time.time()-ts,1)}
                    results.append(rec)
                    print(m, addr_s, name, 'ok', ok, 'len', len(c), 'err', err2[:90], flush=True)
                    if ok and c:
                        (outroot/f'{m}_{addr_s}_retry.c').write_text(c, encoding='utf-8')
                        okany = True
                        break
                except Exception as e:
                    rec={'module':m,'address':addr_s,'config':name,'ok':False,'exception':str(e)[:200]}
                    results.append(rec); print('EXC',m,addr_s,name,str(e)[:120],flush=True)
            if not okany:
                print('NO RECOVERY', m, addr_s, flush=True)
(outroot/'results.json').write_text(json.dumps(results, indent=2), encoding='utf-8')
