// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1000d580
// address: 0x1000d580
// module: NETGN.R32
// source_pe: extracted/G-NOME/NETGN.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=172 first_insn=cmp dword ptr [0x100132bc], 0
// ghidra_body: 0x1000d580-0x1000d62b inclusive; bytes=172
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


undefined4 FUN_1000d580(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_100132bc == 0) {
    PTR_PTR_10013ebc = (undefined *)&PTR_DAT_10013e10;
    FUN_1000d9b0(DAT_100135d4);
    _free(DAT_100135d4);
    DAT_100135d4 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0xac);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = __get_lc_time((LCTYPE)_Memory);
  if (uVar1 == 0) {
    PTR_PTR_10013ebc = (undefined *)_Memory;
    FUN_1000d9b0(DAT_100135d4);
    _free(DAT_100135d4);
    DAT_100135d4 = _Memory;
    return 0;
  }
  FUN_1000d9b0(_Memory);
  _free(_Memory);
  return 1;
}

