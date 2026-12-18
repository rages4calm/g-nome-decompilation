// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1000df60
// address: 0x1000df60
// module: NETGN.R32
// source_pe: extracted/G-NOME/NETGN.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=239 first_insn=cmp dword ptr [0x100132b4], 0
// ghidra_body: 0x1000df60-0x1000e04e inclusive; bytes=239
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


undefined4 FUN_1000df60(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_100132b4 == 0) {
    PTR_DAT_10013ed0 = *(undefined **)PTR_PTR_10013f00;
    PTR_DAT_10013ed4 = *(undefined **)(PTR_PTR_10013f00 + 4);
    PTR_DAT_10013ed8 = *(undefined **)(PTR_PTR_10013f00 + 8);
    PTR_PTR_10013f00 = (undefined *)&PTR_DAT_10013ed0;
    FUN_1000e1f0((int)DAT_100135e4);
    _free(DAT_100135e4);
    DAT_100135e4 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0x30);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = FUN_1000e050((int)_Memory);
  if (uVar1 == 0) {
    *_Memory = *(undefined4 *)PTR_PTR_10013f00;
    _Memory[1] = *(undefined4 *)(PTR_PTR_10013f00 + 4);
    _Memory[2] = *(undefined4 *)(PTR_PTR_10013f00 + 8);
    PTR_PTR_10013f00 = (undefined *)_Memory;
    FUN_1000e1f0((int)DAT_100135e4);
    _free(DAT_100135e4);
    DAT_100135e4 = _Memory;
    return 0;
  }
  FUN_1000e1f0((int)_Memory);
  _free(_Memory);
  return 1;
}

