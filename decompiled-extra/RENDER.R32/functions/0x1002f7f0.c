// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1002f7f0
// address: 0x1002f7f0
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=172 first_insn=cmp dword ptr [0x1003ac64], 0
// ghidra_body: 0x1002f7f0-0x1002f89b inclusive; bytes=172
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


undefined4 FUN_1002f7f0(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_1003ac64 == 0) {
    PTR_PTR_1003cad4 = (undefined *)&PTR_DAT_1003ca28;
    FUN_1002fc20(DAT_1003b5a0);
    _free(DAT_1003b5a0);
    DAT_1003b5a0 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0xac);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = __get_lc_time((LCTYPE)_Memory);
  if (uVar1 == 0) {
    PTR_PTR_1003cad4 = (undefined *)_Memory;
    FUN_1002fc20(DAT_1003b5a0);
    _free(DAT_1003b5a0);
    DAT_1003b5a0 = _Memory;
    return 0;
  }
  FUN_1002fc20(_Memory);
  _free(_Memory);
  return 1;
}

