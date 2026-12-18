// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10028800
// address: 0x10028800
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=239 first_insn=cmp dword ptr [0x1004e944], 0
// ghidra_body: 0x10028800-0x100288ee inclusive; bytes=239
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


undefined4 FUN_10028800(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_1004e944 == 0) {
    PTR_DAT_10050268 = *(undefined **)PTR_PTR_10050298;
    PTR_DAT_1005026c = *(undefined **)(PTR_PTR_10050298 + 4);
    PTR_DAT_10050270 = *(undefined **)(PTR_PTR_10050298 + 8);
    PTR_PTR_10050298 = (undefined *)&PTR_DAT_10050268;
    FUN_10028a90((int)DAT_1004eea0);
    _free(DAT_1004eea0);
    DAT_1004eea0 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0x30);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = FUN_100288f0((int)_Memory);
  if (uVar1 == 0) {
    *_Memory = *(undefined4 *)PTR_PTR_10050298;
    _Memory[1] = *(undefined4 *)(PTR_PTR_10050298 + 4);
    _Memory[2] = *(undefined4 *)(PTR_PTR_10050298 + 8);
    PTR_PTR_10050298 = (undefined *)_Memory;
    FUN_10028a90((int)DAT_1004eea0);
    _free(DAT_1004eea0);
    DAT_1004eea0 = _Memory;
    return 0;
  }
  FUN_10028a90((int)_Memory);
  _free(_Memory);
  return 1;
}

