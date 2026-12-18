/* NETGN.R32 - SUPPLEMENTAL coverage-audit pseudocode
 * 8 additional functions missed by Ghidra default auto-analysis / REA decompile-all.
 * 8 decompiled with Ghidra 12.2 PUBLIC via PyGhidra; 0 large RWDL8*
 * wrappers recovered with the patched Ghidra 12.2 decompiler in the REA seeded pass.
 * NOT part of canonical REA output (decompiled/ is untouched).
 * Function boundaries come from the audit evidence: data pointers, direct calls
 * and Capstone CFG classification. See analysis/coverage-audit/README.md and
 * recovered/reports/REA_GHIDRA_METHOD.md for the patched-decompiler workaround.
 */

/* ===== supplemental 0x10007b80 FUN_10007b80 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10007b80
// address: 0x10007b80
// module: NETGN.R32
// source_pe: extracted/G-NOME/NETGN.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=2 code_bytes_capstone=1 first_insn=ret
// ghidra_body: 0x10007b80-0x10007b80 inclusive; bytes=1
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_10007b80(void)

{
  return;
}

/* ===== supplemental 0x1000afa0 FUN_1000afa0 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1000afa0
// address: 0x1000afa0
// module: NETGN.R32
// source_pe: extracted/G-NOME/NETGN.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=199 first_insn=cmp dword ptr [0x1001f2e0], 0
// ghidra_body: 0x1000afa0-0x1000b066 inclusive; bytes=199
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_1000afa0(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_1001f2e0 == 0) {
    DAT_1001f2e0 = 0x200;
  }
  else if ((int)DAT_1001f2e0 < 0x14) {
    DAT_1001f2e0 = 0x14;
  }
  DAT_1001e2d0 = _calloc(DAT_1001f2e0,4);
  if (DAT_1001e2d0 == (void *)0x0) {
    DAT_1001f2e0 = 0x14;
    DAT_1001e2d0 = _calloc(0x14,4);
    if (DAT_1001e2d0 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_100126b0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_1001e2d0 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = (undefined4 *)0x100126c0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_1001f2f0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < (undefined4 *)0x10012720);
  return;
}

/* ===== supplemental 0x1000b070 FUN_1000b070 (confidence strong, origin pointer) ===== */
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

/* ===== supplemental 0x1000c170 FUN_1000c170 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1000c170
// address: 0x1000c170
// module: NETGN.R32
// source_pe: extracted/G-NOME/NETGN.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=3 first_insn=xor eax, eax
// ghidra_body: 0x1000c170-0x1000c172 inclusive; bytes=3
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


undefined4 FUN_1000c170(void)

{
  return 0;
}

/* ===== supplemental 0x1000d460 FUN_1000d460 (confidence strong, origin direct_call) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1000d460
// address: 0x1000d460
// module: NETGN.R32
// source_pe: extracted/G-NOME/NETGN.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=direct_call pointer_count=0 code_bytes_capstone=11 first_insn=push 1
// ghidra_body: 0x1000d460-0x1000d46a inclusive; bytes=11
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_1000d460(void)

{
  flsall(1);
  return;
}

/* ===== supplemental 0x1000d580 FUN_1000d580 (confidence strong, origin pointer) ===== */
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

/* ===== supplemental 0x1000df60 FUN_1000df60 (confidence strong, origin pointer) ===== */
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

/* ===== supplemental 0x1000e510 FUN_1000e510 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1000e510
// address: 0x1000e510
// module: NETGN.R32
// source_pe: extracted/G-NOME/NETGN.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=3 first_insn=xor eax, eax
// ghidra_body: 0x1000e510-0x1000e512 inclusive; bytes=3
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


undefined4 FUN_1000e510(void)

{
  return 0;
}

