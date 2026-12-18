// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10027e20
// address: 0x10027e20
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=172 first_insn=cmp dword ptr [0x1004e94c], 0
// ghidra_body: 0x10027e20-0x10027ecb inclusive; bytes=172
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


undefined4 FUN_10027e20(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_1004e94c == 0) {
    PTR_PTR_10050254 = (undefined *)&PTR_DAT_100501a8;
    FUN_10028250(DAT_1004ee90);
    _free(DAT_1004ee90);
    DAT_1004ee90 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0xac);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = __get_lc_time((LCTYPE)_Memory);
  if (uVar1 == 0) {
    PTR_PTR_10050254 = (undefined *)_Memory;
    FUN_10028250(DAT_1004ee90);
    _free(DAT_1004ee90);
    DAT_1004ee90 = _Memory;
    return 0;
  }
  FUN_10028250(_Memory);
  _free(_Memory);
  return 1;
}

