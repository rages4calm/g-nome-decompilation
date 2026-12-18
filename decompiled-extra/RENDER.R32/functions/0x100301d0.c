// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_100301d0
// address: 0x100301d0
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=239 first_insn=cmp dword ptr [0x1003ac5c], 0
// ghidra_body: 0x100301d0-0x100302be inclusive; bytes=239
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


undefined4 FUN_100301d0(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_1003ac5c == 0) {
    PTR_DAT_1003cae8 = *(undefined **)PTR_PTR_1003cb18;
    PTR_DAT_1003caec = *(undefined **)(PTR_PTR_1003cb18 + 4);
    PTR_DAT_1003caf0 = *(undefined **)(PTR_PTR_1003cb18 + 8);
    PTR_PTR_1003cb18 = (undefined *)&PTR_DAT_1003cae8;
    FUN_10030460((int)DAT_1003b5b0);
    _free(DAT_1003b5b0);
    DAT_1003b5b0 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0x30);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = FUN_100302c0((int)_Memory);
  if (uVar1 == 0) {
    *_Memory = *(undefined4 *)PTR_PTR_1003cb18;
    _Memory[1] = *(undefined4 *)(PTR_PTR_1003cb18 + 4);
    _Memory[2] = *(undefined4 *)(PTR_PTR_1003cb18 + 8);
    PTR_PTR_1003cb18 = (undefined *)_Memory;
    FUN_10030460((int)DAT_1003b5b0);
    _free(DAT_1003b5b0);
    DAT_1003b5b0 = _Memory;
    return 0;
  }
  FUN_10030460((int)_Memory);
  _free(_Memory);
  return 1;
}

