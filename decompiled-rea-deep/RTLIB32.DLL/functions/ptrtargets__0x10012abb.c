// rea decompile_all
// name: switchD_10012ab4::switchdataD_10012abb
// address: 0x10012abb
// body: available
// range: 0x10012abb-0x10012af2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Instruction at (ram,0x10012ae6) overlaps instruction at (ram,0x10012ae5)
    */

byte * __fastcall switchD_10012ab4::switchdataD_10012abb(int param_1,char *param_2)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  uint *in_EAX;
  undefined3 uVar7;
  undefined3 extraout_var;
  byte *pbVar5;
  undefined3 extraout_var_00;
  undefined4 uVar6;
  char cVar9;
  char *pcVar8;
  uint *unaff_EBX;
  uint unaff_EBP;
  char *unaff_ESI;
  char in_CF;
  bool bVar10;
  
  if (param_1 + -1 == 0) {
    *in_EAX = (uint)(param_2 + *in_EAX);
    uVar7 = (undefined3)((uint)in_EAX >> 8);
    bVar2 = (byte)in_EAX - (byte)uRam00000000;
    unaff_ESI[0x6100129] =
         unaff_ESI[0x6100129] + (char)((uint)unaff_EBX >> 8) + ((byte)in_EAX < (byte)uRam00000000);
    bVar3 = bVar2 - (byte)uRam00000000;
    *param_2 = *param_2 + (bVar2 < (byte)uRam00000000);
    bVar2 = bVar3 - (byte)uRam00000000;
    param_2[-0x1deffed7] = param_2[-0x1deffed7] + (char)unaff_EBX + (bVar3 < (byte)uRam00000000);
    bVar10 = uRam00000000 < CONCAT31(uVar7,bVar2);
    uRam00000000 = uRam00000000 - CONCAT31(uVar7,bVar2);
    *unaff_ESI = *unaff_ESI + bVar2 + bVar10;
    bVar3 = bVar2 - (byte)uRam00000000;
    pcVar8 = (char *)CONCAT31((int3)((uint)param_2 >> 8),
                              (char)param_2 + (char)((uint)in_EAX >> 8) +
                              (bVar2 < (byte)uRam00000000));
    bVar10 = uRam00000000 < CONCAT31(uVar7,bVar3);
    uRam00000000._0_1_ = (byte)uRam00000000 - bVar3;
    *unaff_ESI = *unaff_ESI + bVar3 + bVar10;
    bVar2 = bVar3 - (byte)uRam00000000;
    cVar9 = (char)((uint)param_2 >> 8);
    *(char *)(unaff_EBP + 0x29) = *(char *)(unaff_EBP + 0x29) + cVar9 + (bVar3 < (byte)uRam00000000)
    ;
    *(int *)CONCAT31(uVar7,bVar2) = (int)(pcVar8 + *(int *)CONCAT31(uVar7,bVar2));
    in_EAX = (uint *)CONCAT31(uVar7,bVar2 - (byte)uRam00000000);
    *(char *)((int)unaff_EBX + 0x2a) =
         *(char *)((int)unaff_EBX + 0x2a) + cVar9 + (bVar2 < (byte)uRam00000000);
    param_2 = pcVar8;
  }
  else {
    unaff_ESI[0x2a] = unaff_ESI[0x2a] + (char)(param_1 + -1) + in_CF;
    uVar1 = *in_EAX;
    *in_EAX = (uint)(param_2 + *in_EAX);
    if (!CARRY4(uVar1,(uint)param_2)) {
      *(char *)(unaff_EBP - 0x75) = *(char *)(unaff_EBP - 0x75) + (char)param_2;
      in((short)param_2);
      *(undefined4 *)(unaff_EBP - 4) = *(undefined4 *)(unaff_EBP + 8);
      uVar4 = ResGetType(*(int *)(DAT_10054788 + 0xbcc),*(uint *)(unaff_EBP - 4));
      *(uint *)(unaff_EBP - 8) = CONCAT31(extraout_var,uVar4);
      if ((*(uint *)(unaff_EBP - 8) < 0xd) || (0x16 < *(uint *)(unaff_EBP - 8))) {
        bVar10 = SpriteSetSendMsg(*(int *)(DAT_10054788 + 0xbd4),0);
        *(uint *)(unaff_EBP - 0x14) = CONCAT31(extraout_var_00,bVar10);
        FUN_10022d62();
        uVar6 = ResSetCallBack(*(int *)(DAT_10054788 + 0xbcc),FUN_10022d62,0x2000);
        *(undefined4 *)(unaff_EBP - 0x10) = uVar6;
        *(uint *)(unaff_EBP - 0x1c) = (uint)*(byte *)(DAT_10054788 + 0x94c8);
        *(undefined1 *)(DAT_10054788 + 0x94c8) = 1;
        *(undefined4 *)(unaff_EBP - 0xc) = *(undefined4 *)(DAT_10054788 + 0x3df7);
        *(undefined4 *)(DAT_10054788 + 0x3df7) = *(undefined4 *)(unaff_EBP + 8);
        pbVar5 = ResLoadResource(*(int *)(DAT_10054788 + 0xbcc),*(uint *)(unaff_EBP - 4),
                                 *(SIZE_T **)(unaff_EBP + 0xc));
        *(byte **)(unaff_EBP - 0x18) = pbVar5;
        SpriteSetSendMsg(*(int *)(DAT_10054788 + 0xbd4),*(int *)(unaff_EBP - 0x14));
        *(undefined1 *)(DAT_10054788 + 0x94c8) = *(undefined1 *)(unaff_EBP - 0x1c);
        *(undefined4 *)(DAT_10054788 + 0x3df7) = *(undefined4 *)(unaff_EBP - 0xc);
        ResSetCallBack(*(int *)(DAT_10054788 + 0xbcc),*(undefined4 *)(unaff_EBP - 0x10),0x2000);
        pbVar5 = *(byte **)(unaff_EBP - 0x18);
      }
      else {
        pbVar5 = ResLoadResource(*(int *)(DAT_10054788 + 0xbcc),*(uint *)(unaff_EBP - 4),
                                 *(SIZE_T **)(unaff_EBP + 0xc));
      }
      return pbVar5;
    }
  }
  *in_EAX = (uint)(param_2 + *in_EAX);
  *unaff_EBX = *unaff_EBX | unaff_EBP;
  *in_EAX = (uint)(param_2 + *in_EAX);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

