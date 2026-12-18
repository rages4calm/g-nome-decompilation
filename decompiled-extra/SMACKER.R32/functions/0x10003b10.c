// supplemental Ghidra decompile from the coverage audit (NOT part of canonical REA output)
// name: FUN_10003b10
// address: 0x10003b10
// module: SMACKER.R32
// source_pe: extracted/G-NOME/SMACKER.R32
// ghidra_existed_after_default_autoanalysis: false
// audit_evidence: category=strong origin=pointer pointer_count=1 code_bytes_capstone=199 first_insn=cmp dword ptr [0x100082f0], 0
// ghidra_body: 0x10003b10-0x10003bd6 inclusive; bytes=199
// provider: Ghidra 12.2 PUBLIC via PyGhidra 3.2.0
// method: fresh auto-analysis, flat.disassemble(addr) + flat.createFunction(addr,None) if absent + DecompInterface.decompileFunction(60s)
// limitations: the function boundary was supplied by the audit, not discovered by Ghidra auto-analysis; pseudocode is Ghidra decompiler output, not original source.


void FUN_10003b10(void)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (DAT_100082f0 == 0) {
    DAT_100082f0 = 0x200;
  }
  else if ((int)DAT_100082f0 < 0x14) {
    DAT_100082f0 = 0x14;
  }
  DAT_100072e4 = _calloc(DAT_100082f0,4);
  if (DAT_100072e4 == (void *)0x0) {
    DAT_100082f0 = 0x14;
    DAT_100072e4 = _calloc(0x14,4);
    if (DAT_100072e4 == (void *)0x0) {
      __amsg_exit(0x1a);
    }
  }
  ppuVar3 = &PTR_DAT_10006d80;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 4;
    *(undefined ***)((int)DAT_100072e4 + iVar1) = ppuVar3;
    ppuVar3 = ppuVar3 + 8;
    iVar1 = iVar2;
  } while (iVar2 < 0x50);
  uVar4 = 0;
  puVar5 = (undefined4 *)0x10006d90;
  do {
    iVar1 = *(int *)(*(int *)((int)&DAT_10008300 + ((int)(uVar4 & 0xffffffe7) >> 3)) +
                    (uVar4 & 0x1f) * 0x24);
    if ((iVar1 == -1) || (iVar1 == 0)) {
      *puVar5 = 0xffffffff;
    }
    puVar5 = puVar5 + 8;
    uVar4 = uVar4 + 1;
  } while (puVar5 < (undefined4 *)0x10006df0);
  return;
}

