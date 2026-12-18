/* G-NOME.EXE - SUPPLEMENTAL coverage-audit pseudocode
 * 3 additional functions missed by Ghidra default auto-analysis / REA decompile-all.
 * 3 decompiled with Ghidra 12.2 PUBLIC via PyGhidra; 0 large RWDL8*
 * wrappers recovered with the patched Ghidra 12.2 decompiler in the REA seeded pass.
 * NOT part of canonical REA output (decompiled/ is untouched).
 * Function boundaries come from the audit evidence: data pointers, direct calls
 * and Capstone CFG classification. See analysis/coverage-audit/README.md and
 * recovered/reports/REA_GHIDRA_METHOD.md for the patched-decompiler workaround.
 */

/* ===== supplemental 0x402860 FUN_00402860 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_00402860
// address: 0x402860
// module: G-NOME.EXE
// source_pe: extracted/G-NOME/G-NOME.EXE
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=199 first_insn=cmp dword ptr [0x4074b0], 0
// ghidra_body: 0x402860-0x402926 inclusive; bytes=199
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_00402860(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_004074b0 == 0) {
    DAT_004074b0 = 0x200;
  }
  else if ((int)DAT_004074b0 < 0x14) {
    DAT_004074b0 = 0x14;
  }
  DAT_004064a0 = _calloc(DAT_004074b0,4);
  if (DAT_004064a0 == (void *)0x0) {
    DAT_004074b0 = 0x14;
    DAT_004064a0 = _calloc(0x14,4);
    if (DAT_004064a0 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_004054d8;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_004064a0 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = (undefined4 *)0x4054e8;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_004074c0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < (undefined4 *)0x405548);
  return;
}

/* ===== supplemental 0x402930 FUN_00402930 (confidence strong, origin pointer) ===== */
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

/* ===== supplemental 0x403490 FUN_00403490 (confidence strong, origin direct_call) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_00403490
// address: 0x403490
// module: G-NOME.EXE
// source_pe: extracted/G-NOME/G-NOME.EXE
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=direct_call pointer_count=0 code_bytes_capstone=11 first_insn=push 1
// ghidra_body: 0x403490-0x40349a inclusive; bytes=11
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_00403490(void)

{
  flsall(1);
  return;
}

