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

