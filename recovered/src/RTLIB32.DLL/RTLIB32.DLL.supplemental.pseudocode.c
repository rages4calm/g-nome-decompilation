/* RTLIB32.DLL - SUPPLEMENTAL coverage-audit pseudocode
 * 13 additional functions missed by Ghidra default auto-analysis / REA decompile-all.
 * 13 decompiled with Ghidra 12.2 PUBLIC via PyGhidra; 0 large RWDL8*
 * wrappers recovered with the patched Ghidra 12.2 decompiler in the REA seeded pass.
 * NOT part of canonical REA output (decompiled/ is untouched).
 * Function boundaries come from the audit evidence: data pointers, direct calls
 * and Capstone CFG classification. See analysis/coverage-audit/README.md and
 * recovered/reports/REA_GHIDRA_METHOD.md for the patched-decompiler workaround.
 */

/* ===== supplemental 0x10025750 FUN_10025750 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10025750
// address: 0x10025750
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=3 first_insn=xor eax, eax
// ghidra_body: 0x10025750-0x10025752 inclusive; bytes=3
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


undefined4 FUN_10025750(void)

{
  return 0;
}

/* ===== supplemental 0x10027e20 FUN_10027e20 (confidence strong, origin pointer) ===== */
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

/* ===== supplemental 0x10028800 FUN_10028800 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10028800
// address: 0x10028800
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=239 first_insn=cmp dword ptr [0x1004e944], 0
// ghidra_body: 0x10028800-0x100288ee inclusive; bytes=239
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


undefined4 FUN_10028800(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_1004e944 == 0) {
    PTR_DAT_10050268 = *(undefined **)PTR_PTR_10050298;
    PTR_DAT_1005026c = *(undefined **)(PTR_PTR_10050298 + 4);
    PTR_DAT_10050270 = *(undefined **)(PTR_PTR_10050298 + 8);
    PTR_PTR_10050298 = (undefined *)&PTR_DAT_10050268;
    FUN_10028a90((int)DAT_1004eea0);
    _free(DAT_1004eea0);
    DAT_1004eea0 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0x30);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = FUN_100288f0((int)_Memory);
  if (uVar1 == 0) {
    *_Memory = *(undefined4 *)PTR_PTR_10050298;
    _Memory[1] = *(undefined4 *)(PTR_PTR_10050298 + 4);
    _Memory[2] = *(undefined4 *)(PTR_PTR_10050298 + 8);
    PTR_PTR_10050298 = (undefined *)_Memory;
    FUN_10028a90((int)DAT_1004eea0);
    _free(DAT_1004eea0);
    DAT_1004eea0 = _Memory;
    return 0;
  }
  FUN_10028a90((int)_Memory);
  _free(_Memory);
  return 1;
}

/* ===== supplemental 0x10028db0 FUN_10028db0 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10028db0
// address: 0x10028db0
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=3 first_insn=xor eax, eax
// ghidra_body: 0x10028db0-0x10028db2 inclusive; bytes=3
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


undefined4 FUN_10028db0(void)

{
  return 0;
}

/* ===== supplemental 0x10028f80 FUN_10028f80 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10028f80
// address: 0x10028f80
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=199 first_insn=cmp dword ptr [0x10061ac0], 0
// ghidra_body: 0x10028f80-0x10029046 inclusive; bytes=199
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_10028f80(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_10061ac0 == 0) {
    DAT_10061ac0 = 0x200;
  }
  else if ((int)DAT_10061ac0 < 0x14) {
    DAT_10061ac0 = 0x14;
  }
  DAT_10060ab8 = _calloc(DAT_10061ac0,4);
  if (DAT_10060ab8 == (void *)0x0) {
    DAT_10061ac0 = 0x14;
    DAT_10060ab8 = _calloc(0x14,4);
    if (DAT_10060ab8 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1004f6d0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10060ab8 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = (undefined4 *)0x1004f6e0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10061ad0 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < (undefined4 *)0x1004f740);
  return;
}

/* ===== supplemental 0x10029050 FUN_10029050 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10029050
// address: 0x10029050
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=20 first_insn=call 0x1002a230
// ghidra_body: 0x10029050-0x10029063 inclusive; bytes=20
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


int FUN_10029050(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x1002a230();
  if (DAT_1004eb10 == '\0') {
    return iVar1;
  }
  iVar1 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_10061ac0) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10060ab8 + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar2 = _fclose(_File);
          if (iVar2 != -1) {
            iVar1 = iVar1 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10060ab8 + iVar4) + 0x20));
          _free(*(void **)(DAT_10060ab8 + iVar4));
          *(undefined4 *)(DAT_10060ab8 + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10061ac0);
  }
  FUN_10025870(2);
  return iVar1;
}

/* ===== supplemental 0x1002a230 FUN_1002a230 (confidence strong, origin direct_call) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1002a230
// address: 0x1002a230
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=direct_call pointer_count=0 code_bytes_capstone=11 first_insn=push 1
// ghidra_body: 0x1002a230-0x1002a23a inclusive; bytes=11
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_1002a230(void)

{
  flsall(1);
  return;
}

/* ===== supplemental 0x100481e0 FUN_100481e0 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_100481e0
// address: 0x100481e0
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=2 code_bytes_capstone=1 first_insn=ret
// ghidra_body: 0x100481e0-0x100481e0 inclusive; bytes=1
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_100481e0(void)

{
  return;
}

/* ===== supplemental 0x10048262 FUN_10048262 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10048262
// address: 0x10048262
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=27 first_insn=fabs
// ghidra_body: 0x10048262-0x1004828b inclusive; bytes=27
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


/* WARNING: Removing unreachable block (ram,0x10048281) */

float10 __fastcall FUN_10048262(char param_1)

{
  float10 in_ST0;
  float10 fVar1;
  
  fVar1 = (float10)fpatan(ABS(in_ST0),(float10)1);
  if (param_1 != '\0') {
    fVar1 = -fVar1;
  }
  return fVar1;
}

/* ===== supplemental 0x100482c5 FUN_100482c5 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_100482c5
// address: 0x100482c5
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=4 code_bytes_capstone=27 first_insn=fstp st(0)
// ghidra_body: 0x100482c5-0x10048c6a inclusive; bytes=27
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


float10 __fastcall FUN_100482c5(undefined4 param_1)

{
  float10 fVar1;
  
  if ((char)param_1 == '\0') {
    return (float10)0;
  }
  fVar1 = (float10)3.141592653589793;
  if ((char)((uint)param_1 >> 8) != '\0') {
    fVar1 = -fVar1;
  }
  return fVar1;
}

/* ===== supplemental 0x100482e2 FUN_100482e2 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_100482e2
// address: 0x100482e2
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=3 code_bytes_capstone=16 first_insn=fstp st(0)
// ghidra_body: 0x100482e2-0x100482f1 inclusive; bytes=16
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_100482e2(void)

{
  FUN_100482bc();
  FUN_10048d23();
  return;
}

/* ===== supplemental 0x10048b47 FUN_10048b47 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10048b47
// address: 0x10048b47
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=10 first_insn=or cl, cl
// ghidra_body: 0x10048b47-0x10048b5a inclusive; bytes=10
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 __fastcall FUN_10048b47(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  unkbyte10 Var1;
  
  if (param_1 == '\0') {
    return in_ST0;
  }
  Var1 = _DAT_10053a50;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}

/* ===== supplemental 0x10048b4c FUN_10048b4c (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10048b4c
// address: 0x10048b4c
// module: RTLIB32.DLL
// source_pe: extracted/G-NOME/RTLIB32.DLL
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=22 first_insn=ftst
// ghidra_body: 0x10048b40-0x10048b5a inclusive; bytes=22
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_10048b4c(char param_1)

{
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar1;
  
  if (in_ST0 == (float10)0) {
    return in_ST0;
  }
  if (param_1 == '\0') {
    return SQRT(in_ST0);
  }
  fVar1 = _DAT_10053a50;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}

