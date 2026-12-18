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

