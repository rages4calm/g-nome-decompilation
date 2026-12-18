// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_00402930
// address: 0x402930
// module: G-NOME.EXE
// source_pe: extracted/G-NOME/G-NOME.EXE
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=20 first_insn=call 0x403490
// ghidra_body: 0x402930-0x402943 inclusive; bytes=20
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


int FUN_00402930(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x00403490();
  if (DAT_00405074 == '\0') {
    return iVar1;
  }
  iVar1 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_004074b0) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_004064a0 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar2 = _fclose(_File);
          if (iVar2 != -1) {
            iVar1 = iVar1 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_004064a0 + iVar4) + 0x20));
          _free(*(void **)(DAT_004064a0 + iVar4));
          *(undefined4 *)(DAT_004064a0 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_004074b0);
  }
  FUN_00401510(2);
  return iVar1;
}

