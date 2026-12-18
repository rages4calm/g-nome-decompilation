// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1000b070
// address: 0x1000b070
// module: NETGN.R32
// source_pe: extracted/G-NOME/NETGN.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=20 first_insn=call 0x1000d460
// ghidra_body: 0x1000b070-0x1000b083 inclusive; bytes=20
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


int FUN_1000b070(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x1000d460();
  if (DAT_10012170 == '\0') {
    return iVar1;
  }
  iVar1 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_1001f2e0) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_1001e2d0 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar2 = _fclose(_File);
          if (iVar2 != -1) {
            iVar1 = iVar1 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_1001e2d0 + iVar4) + 0x20));
          _free(*(void **)(DAT_1001e2d0 + iVar4));
          *(undefined4 *)(DAT_1001e2d0 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1001f2e0);
  }
  FUN_1000b390(2);
  return iVar1;
}

