/* RENDER.R32 - SUPPLEMENTAL coverage-audit pseudocode
 * 14 additional functions missed by Ghidra default auto-analysis / REA decompile-all.
 * 14 decompiled with Ghidra 12.2 PUBLIC via PyGhidra; 0 large RWDL8*
 * wrappers recovered with the patched Ghidra 12.2 decompiler in the REA seeded pass.
 * NOT part of canonical REA output (decompiled/ is untouched).
 * Function boundaries come from the audit evidence: data pointers, direct calls
 * and Capstone CFG classification. See analysis/coverage-audit/README.md and
 * recovered/reports/REA_GHIDRA_METHOD.md for the patched-decompiler workaround.
 */

/* ===== supplemental 0x1002a590 FUN_1002a590 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1002a590
// address: 0x1002a590
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=2 code_bytes_capstone=1 first_insn=ret
// ghidra_body: 0x1002a590-0x1002a590 inclusive; bytes=1
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_1002a590(void)

{
  return;
}

/* ===== supplemental 0x1002b522 FUN_1002b522 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1002b522
// address: 0x1002b522
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=27 first_insn=fabs
// ghidra_body: 0x1002b522-0x1002b54b inclusive; bytes=27
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


/* WARNING: Removing unreachable block (ram,0x1002b541) */

float10 __fastcall FUN_1002b522(char param_1)

{
  float10 in_ST0;
  float10 fVar1;
  
  fVar1 = (float10)fpatan(ABS(in_ST0),(float10)1);
  if (param_1 != '\0') {
    fVar1 = -fVar1;
  }
  return fVar1;
}

/* ===== supplemental 0x1002b585 FUN_1002b585 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1002b585
// address: 0x1002b585
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=4 code_bytes_capstone=27 first_insn=fstp st(0)
// ghidra_body: 0x1002b585-0x1002e5aa inclusive; bytes=27
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


float10 __fastcall FUN_1002b585(undefined4 param_1)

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

/* ===== supplemental 0x1002b5a2 FUN_1002b5a2 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1002b5a2
// address: 0x1002b5a2
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=3 code_bytes_capstone=16 first_insn=fstp st(0)
// ghidra_body: 0x1002b5a2-0x1002b5b1 inclusive; bytes=16
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_1002b5a2(void)

{
  FUN_1002b57c();
  FUN_1002e663();
  return;
}

/* ===== supplemental 0x1002b837 FUN_1002b837 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1002b837
// address: 0x1002b837
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=10 first_insn=or cl, cl
// ghidra_body: 0x1002b837-0x1002b84a inclusive; bytes=10
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 __fastcall FUN_1002b837(char param_1)

{
  int unaff_EBP;
  unkbyte10 in_ST0;
  unkbyte10 Var1;
  
  if (param_1 == '\0') {
    return in_ST0;
  }
  Var1 = _DAT_1003b410;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return Var1;
}

/* ===== supplemental 0x1002b83c FUN_1002b83c (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1002b83c
// address: 0x1002b83c
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=22 first_insn=ftst
// ghidra_body: 0x1002b830-0x1002b84a inclusive; bytes=22
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_1002b83c(char param_1)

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
  fVar1 = _DAT_1003b410;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}

/* ===== supplemental 0x1002ba60 FUN_1002ba60 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1002ba60
// address: 0x1002ba60
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=3 first_insn=xor eax, eax
// ghidra_body: 0x1002ba60-0x1002ba62 inclusive; bytes=3
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


undefined4 FUN_1002ba60(void)

{
  return 0;
}

/* ===== supplemental 0x1002db10 FUN_1002db10 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_1002db10
// address: 0x1002db10
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=6 code_bytes_capstone=11 first_insn=push 2
// ghidra_body: 0x1002db10-0x1002db1a inclusive; bytes=11
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_1002db10(void)

{
  __amsg_exit(2);
  return;
}

/* ===== supplemental 0x1002f7f0 FUN_1002f7f0 (confidence strong, origin pointer) ===== */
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

/* ===== supplemental 0x100301d0 FUN_100301d0 (confidence strong, origin pointer) ===== */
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

/* ===== supplemental 0x10030780 FUN_10030780 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10030780
// address: 0x10030780
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=3 first_insn=xor eax, eax
// ghidra_body: 0x10030780-0x10030782 inclusive; bytes=3
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


undefined4 FUN_10030780(void)

{
  return 0;
}

/* ===== supplemental 0x10030a20 FUN_10030a20 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10030a20
// address: 0x10030a20
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=199 first_insn=cmp dword ptr [0x10042c80], 0
// ghidra_body: 0x10030a20-0x10030ae6 inclusive; bytes=199
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_10030a20(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_10042c80 == 0) {
    DAT_10042c80 = 0x200;
  }
  else if ((int)DAT_10042c80 < 0x14) {
    DAT_10042c80 = 0x14;
  }
  DAT_10041c7c = _calloc(DAT_10042c80,4);
  if (DAT_10041c7c == (void *)0x0) {
    DAT_10042c80 = 0x14;
    DAT_10041c7c = _calloc(0x14,4);
    if (DAT_10041c7c == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_1003bde0;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_10041c7c + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = (undefined4 *)0x1003bdf0;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10042c90 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < (undefined4 *)0x1003be50);
  return;
}

/* ===== supplemental 0x10030af0 FUN_10030af0 (confidence strong, origin pointer) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10030af0
// address: 0x10030af0
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=20 first_insn=call 0x10032af0
// ghidra_body: 0x10030af0-0x10030b03 inclusive; bytes=20
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


int FUN_10030af0(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x10032af0();
  if (DAT_1003b060 == '\0') {
    return iVar1;
  }
  iVar1 = 0;
  iVar3 = 3;
  __lock(2);
  if (3 < DAT_10042c80) {
    iVar4 = 0xc;
    do {
      _File = *(FILE **)(DAT_10041c7c + iVar4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar2 = _fclose(_File);
          if (iVar2 != -1) {
            iVar1 = iVar1 + 1;
          }
        }
        if (0x4f < iVar4) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(*(int *)(DAT_10041c7c + iVar4) + 0x20));
          _free(*(void **)(DAT_10041c7c + iVar4));
          *(undefined4 *)(DAT_10041c7c + iVar4) = 0;
        }
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_10042c80);
  }
  FUN_1002bb80(2);
  return iVar1;
}

/* ===== supplemental 0x10032af0 FUN_10032af0 (confidence strong, origin direct_call) ===== */
// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10032af0
// address: 0x10032af0
// module: RENDER.R32
// source_pe: extracted/G-NOME/RENDER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=direct_call pointer_count=0 code_bytes_capstone=11 first_insn=push 1
// ghidra_body: 0x10032af0-0x10032afa inclusive; bytes=11
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_10032af0(void)

{
  flsall(1);
  return;
}

