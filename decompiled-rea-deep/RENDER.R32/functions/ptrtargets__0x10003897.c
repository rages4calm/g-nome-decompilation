// rea decompile_all
// name: switchD_10003890::switchdataD_10003897
// address: 0x10003897
// body: available
// range: 0x10003897-0x100038e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7c4358128241903f56581c58eda94166e3946a1c7cfdc71043deb5b5b1ab1087
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RENDER.R32.tsv (sha256 baef8944501bc92f69c0de7f237d58dd8a186d665a20db26f8a3600af5cab238: 98 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 98 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_10003890::switchdataD_10003897(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  char cVar7;
  uint in_EAX;
  undefined3 uVar8;
  char *pcVar4;
  uint uVar5;
  undefined2 uVar9;
  char *pcVar6;
  char cVar10;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  byte *unaff_EDI;
  byte in_AF;
  
  uVar8 = (undefined3)(in_EAX >> 8);
  bVar3 = *(byte *)(unaff_EBX + (in_EAX & 0xff));
  pcVar4 = (char *)CONCAT31(uVar8,bVar3);
  cVar10 = (char)param_2;
  *pcVar4 = *pcVar4 + cVar10;
  *pcVar4 = *pcVar4 + cVar10;
  bVar1 = 9 < (bVar3 & 0xf) | in_AF;
  uVar5 = CONCAT31(uVar8,bVar3 + bVar1 * '\x06') & 0xffffff0f;
  bVar3 = (byte)uVar5;
  cVar7 = (char)(in_EAX >> 8) + bVar1;
  pcVar4 = (char *)CONCAT22((short)(uVar5 >> 0x10),CONCAT11(cVar7,bVar3));
  *pcVar4 = *pcVar4 + cVar10;
  *unaff_EDI = *unaff_EDI & (byte)((uint)param_2 >> 8);
  *pcVar4 = *pcVar4 + cVar10;
  bVar1 = 9 < bVar3 | bVar1;
  uVar5 = CONCAT31((int3)((uint)pcVar4 >> 8),bVar3 + bVar1 * '\x06') & 0xffffff0f;
  uVar9 = (undefined2)(uVar5 >> 0x10);
  bVar3 = (byte)uVar5;
  cVar7 = cVar7 + bVar1;
  pcVar4 = (char *)CONCAT22(uVar9,CONCAT11(cVar7,bVar3));
  *pcVar4 = *pcVar4 + cVar10;
  *(undefined4 *)unaff_EDI = *(undefined4 *)unaff_EDI;
  unaff_EDI[unaff_ESI + 0x37d91000] = unaff_EDI[unaff_ESI + 0x37d91000] + (char)((uint)param_1 >> 8)
  ;
  *pcVar4 = *pcVar4 + cVar10;
  *pcVar4 = *pcVar4 + cVar10;
  uVar8 = CONCAT21(uVar9,cVar7 - (9 < bVar3 | bVar1));
  pcVar4 = (char *)CONCAT31(uVar8,1);
  *pcVar4 = *pcVar4 + '\x01';
  pcVar6 = (char *)CONCAT31(uVar8,*pcVar4);
  *pcVar6 = *pcVar6 + *pcVar4;
  *(undefined4 *)(unaff_EBP + -0x3f + *(int *)(unaff_EBP + -7) * 4) =
       *(undefined4 *)(*(int *)(unaff_EBP + 0xd) + *(int *)(unaff_EBP + -0xb) * 4);
  *(int *)(unaff_EBP + -0xb) = *(int *)(unaff_EBP + -0xb) + 1;
  *(int *)(unaff_EBP + -7) = *(int *)(unaff_EBP + -7) + 1;
  if (*(int *)(unaff_EBP + -0x4f) != 0) {
    if (*(int *)(unaff_EBP + 9) <= *(int *)(unaff_EBP + -0xb)) {
      (*DAT_10041308)();
      FUN_10003981();
      return;
    }
    *(int *)(unaff_EBP + -0x83) =
         *(int *)(*(int *)(unaff_EBP + 0xd) + *(int *)(unaff_EBP + -0xb) * 4) + -1;
    *(int *)(unaff_EBP + -0xb) = *(int *)(unaff_EBP + -0xb) + 1;
    *(undefined4 *)(unaff_EBP + -0x87) =
         *(undefined4 *)(&DAT_10037050 + *(int *)(unaff_EBP + -0x83) * 0x24);
    *(undefined4 *)(unaff_EBP + -0x4f) = 0;
    *(undefined4 *)(unaff_EBP + -7) = 0;
  }
  iVar2 = *(int *)(unaff_EBP + -0x83) * 0x24;
  *(undefined4 *)(unaff_EBP + -3) =
       *(undefined4 *)(&DAT_10037054 + *(int *)(unaff_EBP + -7) * 4 + iVar2);
  *(undefined4 *)(unaff_EBP + -0xcb) = *(undefined4 *)(unaff_EBP + -3);
  FUN_100038ef(iVar2,param_2);
  return;
}

