// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10003be0
// address: 0x10003be0
// module: SMACKER.R32
// source_pe: extracted/G-NOME/SMACKER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=20 first_insn=call 0x10003d90
// ghidra_body: 0x10003be0-0x10003bf3 inclusive; bytes=20
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


int FUN_10003be0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x10003d90();
  if (DAT_100060f8 == '\0') {
    return iVar1;
  }
  iVar1 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_100082f0) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_100072e4 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar2 = _fclose(_File);
          if (iVar2 != -1) {
            iVar1 = iVar1 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_100072e4 + iVar4) + 0x20));
          _free(*(void **)(DAT_100072e4 + iVar4));
          *(undefined4 *)(DAT_100072e4 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_100082f0);
  }
  FUN_10002f20(2);
  return iVar1;
}

