/* RTLIB32.DLL - REA deep-recovery pseudocode (patched Ghidra 12.2 decompiler)
 * 65 functions/blocks from ptrtargets/coderuns/tailcleanup/fragments passes;
 * only functions contributing previously uncovered executable bytes are included.
 * Alternative boundaries: these are NOT merged into the 7,552 primary confirmed functions.
 * See analysis/rea-deep/README.md. Do not link without checking overlapping boundaries.
 */

/* ===== pass=ptrtargets address=0x1000114a name=switchD_10001143::switchdataD_1000114a attributed_new_bytes=16 ===== */
// rea decompile_all
// name: switchD_10001143::switchdataD_1000114a
// address: 0x1000114a
// body: available
// range: 0x1000114a-0x10001165 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_10001143::switchdataD_1000114a(byte param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte *in_EAX;
  uint *puVar6;
  int unaff_ESI;
  byte in_CF;
  bool bVar7;
  bool bVar8;
  
  bVar4 = (byte)in_EAX;
  bVar7 = CARRY1(*in_EAX,bVar4) || CARRY1(*in_EAX + bVar4,in_CF);
  *in_EAX = *in_EAX + bVar4 + in_CF;
  bVar8 = CARRY1(bVar4,param_1) || CARRY1(bVar4 + param_1,bVar7);
  bVar5 = bVar4 + param_1 + bVar7;
  puVar6 = (uint *)CONCAT31((int3)((uint)in_EAX >> 8),bVar5);
  bVar4 = (byte)*puVar6 + bVar5;
  bVar7 = CARRY1((byte)*puVar6,bVar5) || CARRY1(bVar4,bVar8);
  *(byte *)puVar6 = bVar4 + bVar8;
  uVar3 = *puVar6;
  bVar4 = (byte)*puVar6 + param_1;
  *(byte *)puVar6 = bVar4 + bVar7;
  uVar2 = (uint)(CARRY1((byte)uVar3,param_1) || CARRY1(bVar4,bVar7));
  uVar3 = *puVar6;
  uVar1 = *puVar6;
  *puVar6 = (uint)((byte *)(uVar1 + (int)puVar6) + uVar2);
  *(char *)(unaff_ESI + -0x16effff0) =
       *(char *)(unaff_ESI + -0x16effff0) + param_1 +
       (CARRY4(uVar3,(uint)puVar6) || CARRY4(uVar1 + (int)puVar6,uVar2));
  *(byte *)puVar6 = (byte)*puVar6 + bVar5;
  *(byte *)puVar6 = (byte)*puVar6 + bVar5;
  return;
}

/* ===== pass=ptrtargets address=0x10002ae9 name=switchD_10002ae2::switchdataD_10002ae9 attributed_new_bytes=40 ===== */
// rea decompile_all
// name: switchD_10002ae2::switchdataD_10002ae9
// address: 0x10002ae9
// body: available
// range: 0x10002ae9-0x10002b31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_10002ae2::switchdataD_10002ae9(char param_1,char param_2)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *in_EAX;
  int3 iVar7;
  char *pcVar5;
  byte *pbVar6;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  int in_GS_OFFSET;
  
  puVar1 = (uint *)*in_EAX;
  *in_EAX = *in_EAX - (int)in_EAX;
  DAT_2d10002a = DAT_2d10002a + param_1 + (puVar1 < in_EAX);
  iVar7 = (int3)((uint)in_EAX >> 8);
  bVar2 = (byte)in_EAX - (char)*in_EAX;
  DAT_3d10002a = DAT_3d10002a + (char)unaff_EBX + ((byte)in_EAX < (byte)*in_EAX);
  bVar3 = bVar2 - *(byte *)CONCAT31(iVar7,bVar2);
  pcVar5 = (char *)CONCAT31(iVar7,bVar3);
  *(char *)(unaff_EBP + 0x2a) =
       *(char *)(unaff_EBP + 0x2a) + param_1 + (bVar2 < *(byte *)CONCAT31(iVar7,bVar2));
  *pcVar5 = *pcVar5 + param_2;
  bVar4 = bVar3 - pcVar5[in_GS_OFFSET];
  pbVar6 = (byte *)CONCAT31(iVar7,bVar4);
  *(char *)(unaff_EDI + 0x2a) =
       *(char *)(unaff_EDI + 0x2a) + (char)((uint)unaff_EBX >> 8) +
       (bVar3 < (byte)pcVar5[in_GS_OFFSET]);
  *pbVar6 = *pbVar6 + param_2;
  bVar2 = *pbVar6;
  *(char *)(unaff_EBX + -0x74efffd6) =
       *(char *)(unaff_EBX + -0x74efffd6) + (char)((int)iVar7 >> 0x1f) + (bVar4 < *pbVar6);
  SpriteSetSendMsg(*(int *)(DAT_10054788 + 0xbd4),CONCAT31(iVar7,bVar4 - bVar2));
  return;
}

/* ===== pass=ptrtargets address=0x10003e71 name=switchD_10003e6a::switchdataD_10003e71 attributed_new_bytes=119 ===== */
// rea decompile_all
// name: switchD_10003e6a::switchdataD_10003e71
// address: 0x10003e71
// body: available
// range: 0x10003e71-0x10003edd inclusive
// range: 0x10003f0f-0x10003f43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10003f3f to 0x10003f44 FUN_10003f44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Control flow encountered bad instruction data */

void __fastcall switchD_10003e6a::switchdataD_10003e71(undefined4 param_1,char *param_2)

{
  byte bVar1;
  int *piVar2;
  undefined1 uVar3;
  byte bVar4;
  uint *in_EAX;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  char cVar9;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar8;
  byte bVar10;
  char *extraout_EDX;
  char *extraout_EDX_00;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  byte in_AF;
  unkbyte10 in_ST0;
  
  piVar2 = (int *)(unaff_EDI + 1);
  uVar3 = in((short)param_2);
  *unaff_EDI = uVar3;
  uVar5 = (uint)in_EAX ^ *in_EAX;
  *(char *)(uVar5 + 0x84100033) = *(char *)(uVar5 + 0x84100033) + (char)unaff_EBX;
  bVar4 = (byte)uVar5;
  *param_2 = *param_2 + (char)param_1;
  *param_2 = *param_2 + (char)unaff_EBX;
  pbVar6 = (byte *)(uVar5 ^ 0x34cf1000);
  bVar1 = *pbVar6;
  bVar10 = (byte)param_2;
  *pbVar6 = *pbVar6 + bVar10;
  *piVar2 = (*piVar2 - (int)piVar2) - (uint)CARRY1(bVar1,bVar10);
  *pbVar6 = *pbVar6 + bVar10;
  pbVar6 = (byte *)(uVar5 ^ 0xbd60000);
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar10;
  *piVar2 = (*piVar2 - (int)piVar2) - (uint)CARRY1(bVar1,bVar10);
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar10;
  *piVar2 = (*piVar2 - (int)piVar2) - (uint)CARRY1(bVar1,bVar10);
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar10;
  *piVar2 = (*piVar2 - (int)piVar2) - (uint)CARRY1(bVar1,bVar10);
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar10;
  *(unkbyte10 *)((int)pbVar6 * 2) = in_ST0;
  cVar9 = (char)((uint)param_1 >> 8) * '\x02' + CARRY1(bVar1,bVar10);
  iVar8 = CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar9,(char)param_1));
  *(char *)(unaff_EBX + 0x3410003c) = *(char *)(unaff_EBX + 0x3410003c) + bVar4;
  unaff_EDI[0x5b10003d] = unaff_EDI[0x5b10003d] + cVar9;
  *pbVar6 = *pbVar6 + bVar10;
  *pbVar6 = *pbVar6 + bVar10;
  pcVar7 = (char *)(uVar5 ^ 0x3d1c1000);
  DAT_eb100035 = bVar4;
  *pcVar7 = *pcVar7 + bVar10;
  *pcVar7 = *pcVar7 + bVar10;
  *piVar2 = *(int *)(unaff_ESI + 1);
  bVar1 = 9 < (bVar4 & 0xf) | in_AF;
  uVar5 = CONCAT31((int3)((uint)pcVar7 >> 8),bVar4 + bVar1 * '\x06') & 0xffffff0f;
  pbVar6 = (byte *)CONCAT22((short)(uVar5 >> 0x10),
                            CONCAT11((char)((uint)pcVar7 >> 8) + bVar1,(char)uVar5));
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar10;
  *(undefined1 **)pbVar6 = unaff_EDI + (uint)CARRY1(bVar1,bVar10) + *(int *)pbVar6 + 5;
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar10;
  if (SCARRY1(bVar1,bVar10) != (char)*pbVar6 < '\0') {
    *pbVar6 = *pbVar6 + bVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar10;
  pcVar7 = (char *)CONCAT31((int3)((uint)pbVar6 >> 8),-CARRY1(bVar1,bVar10));
  *pcVar7 = *pcVar7 + bVar10;
  do {
    if (**(char **)(unaff_EBP + 8) == '\0') {
      *(undefined4 *)(DAT_10054788 + 0x3d33) = *(undefined4 *)(unaff_EBP + -4);
      FUN_10003f44();
      return;
    }
    *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + 8);
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
    *(int *)(unaff_EBP + -0x18) = (int)**(char **)(unaff_EBP + -0x10);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + -1;
    switch(*(undefined4 *)(unaff_EBP + -0x18)) {
    case 0:
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      *(undefined4 *)(&DAT_10053eb0 + iVar8 * 4) = **(undefined4 **)(unaff_EBP + 8);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
      break;
    case 1:
      if (**(uint **)(unaff_EBP + 8) < 0x13fe) {
        *(int *)(unaff_EBP + -0x14) = **(int **)(unaff_EBP + 8) * 4 + DAT_10054788 + 0x3e2f;
      }
      else {
        *(int *)(unaff_EBP + -0x14) =
             *(int *)(DAT_10054788 + 0x35cf) - (**(int **)(unaff_EBP + 8) * 4 + -0x4ff8);
      }
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      *(undefined4 *)(&DAT_10053eb0 + iVar8 * 4) = **(undefined4 **)(unaff_EBP + -0x14);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
      break;
    case 2:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           *(undefined4 *)
            ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] +
            *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) * 4);
      break;
    case 3:
      if (**(uint **)(unaff_EBP + 8) < 0x13fe) {
        iVar8 = *(int *)(DAT_10054788 + 0x3d33);
        *(int *)(&DAT_10053eb0 + iVar8 * 4) = **(int **)(unaff_EBP + 8) * 4 + DAT_10054788 + 0x3e2f;
      }
      else {
        iVar8 = *(int *)(DAT_10054788 + 0x3d33);
        *(int *)(&DAT_10053eb0 + iVar8 * 4) =
             *(int *)(DAT_10054788 + 0x35cf) - (**(int **)(unaff_EBP + 8) * 4 + -0x4ff8);
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
      break;
    case 4:
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case 5:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) * 4 +
           (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case 7:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0xc:
      FUN_10003f4b(iVar8,(int)param_2,*(int *)(unaff_EBP + 8));
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 8;
      iVar8 = extraout_ECX;
      param_2 = extraout_EDX;
      break;
    case 0xd:
      FUN_10009c25(*(int **)(unaff_EBP + 8));
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 8;
      iVar8 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
      break;
    case 0xe:
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = -(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case 0xf:
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      break;
    case 0x10:
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = ~(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case 0x11:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (&DAT_10053eac)[iVar8] + *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x12:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (&DAT_10053eac)[iVar8] - *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x13:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] *
           *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x14:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
        FUN_10022b9e(0x6f,0);
        FUN_10003f44();
        return;
      }
      param_2 = (char *)((int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] %
                        *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] /
           *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x15:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
        FUN_10022b9e(0x6f,0);
        FUN_10003f44();
        return;
      }
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      param_2 = (char *)((int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] %
                        *(int *)(&DAT_10053eb0 + iVar8 * 4));
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = param_2;
      break;
    case 0x16:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == iVar8) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      break;
    case 0x17:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if (iVar8 < (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)]) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case 0x18:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] < iVar8) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      break;
    case 0x19:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] < iVar8) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case 0x1a:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if (iVar8 < (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)]) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      break;
    case 0x1b:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == iVar8) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case 0x1c:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) ||
         (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0)) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case 0x1d:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) &&
         (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0)) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case 0x1e:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (&DAT_10053eac)[iVar8] & *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x1f:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (&DAT_10053eac)[iVar8] | *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x20:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (&DAT_10053eac)[iVar8] ^ *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x21:
      *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
           *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] + 1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case 0x22:
      *(undefined4 *)(unaff_EBP + -8) = (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = **(undefined4 **)(unaff_EBP + -8);
      **(int **)(unaff_EBP + -8) = **(int **)(unaff_EBP + -8) + 1;
      break;
    case 0x23:
      *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
           *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case 0x24:
      *(undefined4 *)(unaff_EBP + -0xc) = (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = **(undefined4 **)(unaff_EBP + -0xc);
      **(int **)(unaff_EBP + -0xc) = **(int **)(unaff_EBP + -0xc) + -1;
      break;
    case 0x25:
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) {
        *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
      }
      else {
        *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + **(int **)(unaff_EBP + 8);
        *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) = 1;
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      }
      break;
    case 0x26:
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) {
        *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + **(int **)(unaff_EBP + 8);
        *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) = 0;
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      }
      else {
        *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
      }
      break;
    case 0x27:
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      *(undefined4 *)(&DAT_10053eb0 + iVar8 * 4) =
           *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      break;
    case 0x28:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] <<
           ((&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4] & 0x1f);
      break;
    case 0x29:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_2 = *(char **)(DAT_10054788 + 0x3d33);
      iVar8 = CONCAT31((int3)((uint)DAT_10054788 >> 8),
                       (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4]);
      (&DAT_10053eac)[(int)param_2] =
           (int)(&DAT_10053eac)[(int)param_2] >>
           ((&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4] & 0x1f);
    }
  } while( true );
}

/* ===== pass=ptrtargets address=0x1000979d name=switchD_10009796::switchdataD_1000979d attributed_new_bytes=1 ===== */
// rea decompile_all
// name: switchD_10009796::switchdataD_1000979d
// address: 0x1000979d
// body: available
// range: 0x1000979d-0x1000979d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void switchD_10009796::switchdataD_1000979d(void)

{
  return;
}

/* ===== pass=ptrtargets address=0x1000ca70 name=switchD_1000ca69::switchdataD_1000ca70 attributed_new_bytes=3 ===== */
// rea decompile_all
// name: switchD_1000ca69::switchdataD_1000ca70
// address: 0x1000ca70
// body: available
// range: 0x1000ca70-0x1000ca72 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void switchD_1000ca69::switchdataD_1000ca70(void)

{
  return;
}

/* ===== pass=ptrtargets address=0x1000ca90 name=switchD_1000ca69::switchdataD_1000ca90 attributed_new_bytes=27 ===== */
// rea decompile_all
// name: switchD_1000ca69::switchdataD_1000ca90
// address: 0x1000ca90
// body: available
// range: 0x1000ca90-0x1000caaa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __fastcall switchD_1000ca69::switchdataD_1000ca90(char *param_1)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_EDI;
  
  *param_1 = *param_1 + (char)in_EAX;
  *unaff_EDI = *unaff_EDI + in_EAX;
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_EDI) + *unaff_EDI;
  uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),(char)iVar2 + '\a');
  pcVar4 = (char *)(uVar3 + 0xa1060607);
  cVar1 = (char)pcVar4;
  *(char *)((int)unaff_EDI + 5) = cVar1;
  *(char *)(unaff_EBX + 0x3d5bb8) = *(char *)(unaff_EBX + 0x3d5bb8) + cVar1 + (0x5ef9f9f8 < uVar3);
  *pcVar4 = *pcVar4 + cVar1;
  if (*pcVar4 == '\0') {
    if (*(int *)(*(int *)(unaff_EBP + -8) + 0xc) != 0) {
      FUN_10022a0a(*(undefined4 *)(*(int *)(unaff_EBP + -8) + 0xc),(uint)*(byte *)(unaff_EBP + -4),
                   (uint)*(byte *)(unaff_EBP + 0xc));
    }
    if (**(int **)(unaff_EBP + -8) == 0) {
      FUN_10021ad3(*(byte *)(unaff_EBP + -4) + 2,*(int *)(DAT_10054788 + 0x3cdb),FUN_1000c6c0,0);
    }
    **(uint **)(unaff_EBP + -8) = **(uint **)(unaff_EBP + -8) & 0xff;
    **(int **)(unaff_EBP + -8) =
         **(int **)(unaff_EBP + -8) * 0x10 + (uint)*(byte *)(unaff_EBP + 0xc);
  }
  return 1;
}

/* ===== pass=ptrtargets address=0x1000edf1 name=switchD_1000edea::switchdataD_1000edf1 attributed_new_bytes=28 ===== */
// rea decompile_all
// name: switchD_1000edea::switchdataD_1000edf1
// address: 0x1000edf1
// body: available
// range: 0x1000edf1-0x1000ee0c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __fastcall switchD_1000edea::switchdataD_1000edf1(char *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  char *pcVar2;
  char cVar3;
  
  uVar1 = in(param_2);
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),uVar1);
  cVar3 = (char)param_2;
  *pcVar2 = *pcVar2 + cVar3;
  pcVar2 = (char *)in(param_2);
  *pcVar2 = *pcVar2 + cVar3;
  *pcVar2 = *pcVar2 + cVar3;
  pcVar2 = (char *)in(param_2);
  *pcVar2 = *pcVar2 + cVar3;
  *pcVar2 = *pcVar2 + cVar3;
  pcVar2 = (char *)in(param_2);
  *pcVar2 = *pcVar2 + cVar3;
  out(param_2,(char)pcVar2);
  *pcVar2 = *pcVar2 + cVar3;
  *param_1 = *param_1 + (char)pcVar2;
  return uRamfffffffc;
}

/* ===== pass=ptrtargets address=0x1000ee0d name=switchD_1000edea::switchdataD_1000ee0d attributed_new_bytes=19 ===== */
// rea decompile_all
// name: switchD_1000edea::switchdataD_1000ee0d
// address: 0x1000ee0d
// body: available
// range: 0x1000ee0d-0x1000ee1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __fastcall switchD_1000edea::switchdataD_1000ee0d(char *param_1)

{
  char in_AL;
  int unaff_EBP;
  
  *param_1 = *param_1 + in_AL;
  return *(undefined4 *)(unaff_EBP + -4);
}

/* ===== pass=ptrtargets address=0x1000f28d name=switchD_1000f286::switchdataD_1000f28d attributed_new_bytes=2 ===== */
// rea decompile_all
// name: switchD_1000f286::switchdataD_1000f28d
// address: 0x1000f28d
// body: available
// range: 0x1000f28d-0x1000f28e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000f28e with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void switchD_1000f286::switchdataD_1000f28d(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}

/* ===== pass=tailcleanup address=0x1000f291 name=TAIL_1000f291 attributed_new_bytes=23 ===== */
// rea decompile_all
// name: TAIL_1000f291
// address: 0x1000f291
// body: available
// range: 0x1000f291-0x1000f2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5933e0699a704f59f0ac5d3c782691d3f0908ec33b8faea0e70e743eb4ed7e7e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\RTLIB32.DLL.tsv (sha256 8aa028cc1d01b00ffa631806c0aeceafeb868599fe7ccfb1012e4b8b80409aa7: 12 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 12 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall TAIL_1000f291(undefined4 param_1,byte param_2)

{
  byte bVar1;
  byte *in_EAX;
  byte bVar2;
  char cVar3;
  char unaff_SI;
  
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  bVar2 = param_2 + unaff_SI + CARRY1(bVar1,param_2);
  *in_EAX = *in_EAX + bVar2;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + bVar2;
  cVar3 = bVar2 + unaff_SI + CARRY1(bVar1,bVar2);
  *in_EAX = *in_EAX + cVar3;
  *in_EAX = *in_EAX + cVar3;
  return;
}

/* ===== pass=ptrtargets address=0x1000f2a9 name=switchD_1000f286::switchdataD_1000f2a9 attributed_new_bytes=19 ===== */
// rea decompile_all
// name: switchD_1000f286::switchdataD_1000f2a9
// address: 0x1000f2a9
// body: available
// range: 0x1000f2a9-0x1000f2bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_1000f286::switchdataD_1000f2a9(char *param_1)

{
  char in_AL;
  int unaff_EBP;
  
  *param_1 = *param_1 + in_AL;
  if (*(int *)(unaff_EBP + -4) != 0) {
    FUN_1001fcfe(*(uint *)(unaff_EBP + -4));
  }
  FUN_1000f2da();
  return;
}

/* ===== pass=ptrtargets address=0x1000f681 name=switchD_1000f67a::switchdataD_1000f681 attributed_new_bytes=17 ===== */
// rea decompile_all
// name: switchD_1000f67a::switchdataD_1000f681
// address: 0x1000f681
// body: available
// range: 0x1000f681-0x1000f691 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void switchD_1000f67a::switchdataD_1000f681(void)

{
  char *in_EAX;
  int unaff_EBP;
  
  *in_EAX = *in_EAX + -0xb;
  *in_EAX = *in_EAX + -0xb;
  *in_EAX = *in_EAX + -0xb;
  *in_EAX = *in_EAX + -0xb;
  FUN_1000c918(*(char *)(unaff_EBP + -8) + 1,(byte)*(undefined4 *)(unaff_EBP + -0xc));
  FUN_1000f71d();
  return;
}

/* ===== pass=ptrtargets address=0x1000f695 name=switchD_1000f67a::switchdataD_1000f695 attributed_new_bytes=83 ===== */
// rea decompile_all
// name: switchD_1000f67a::switchdataD_1000f695
// address: 0x1000f695
// body: available
// range: 0x1000f695-0x1000f6e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void switchD_1000f67a::switchdataD_1000f695(void)

{
  int in_EAX;
  int unaff_EBP;
  
  *(char *)((int)register0x00000010 + in_EAX) =
       *(char *)((int)register0x00000010 + in_EAX) + (char)in_EAX;
  FUN_1000c918(*(char *)(unaff_EBP + -8) + 1,(byte)*(undefined4 *)(unaff_EBP + -0xc));
  FUN_1000f71d();
  return;
}

/* ===== pass=ptrtargets address=0x1000f8c2 name=switchD_1000f8bb::switchdataD_1000f8c2 attributed_new_bytes=20 ===== */
// rea decompile_all
// name: switchD_1000f8bb::switchdataD_1000f8c2
// address: 0x1000f8c2
// body: available
// range: 0x1000f8c2-0x1000f8d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_1000f8bb::switchdataD_1000f8c2(undefined4 param_1,char param_2)

{
  char *in_EAX;
  char *unaff_EBX;
  int unaff_EBP;
  
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *unaff_EBX = *unaff_EBX + param_2;
  *(char *)((int)register0x00000010 + (int)unaff_EBX) =
       *(char *)((int)register0x00000010 + (int)unaff_EBX) + (char)unaff_EBX;
  FUN_1000c918(*(char *)(unaff_EBP + -8) + 1,(byte)*(undefined4 *)(unaff_EBP + -0xc));
  FUN_1000f95e();
  return;
}

/* ===== pass=ptrtargets address=0x1000f8d6 name=switchD_1000f8bb::switchdataD_1000f8d6 attributed_new_bytes=83 ===== */
// rea decompile_all
// name: switchD_1000f8bb::switchdataD_1000f8d6
// address: 0x1000f8d6
// body: available
// range: 0x1000f8d6-0x1000f928 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void switchD_1000f8bb::switchdataD_1000f8d6(void)

{
  int in_EAX;
  int unaff_EBP;
  
  *(char *)((int)register0x00000010 + in_EAX) =
       *(char *)((int)register0x00000010 + in_EAX) + (char)in_EAX;
  FUN_1000c918(*(char *)(unaff_EBP + -8) + 1,(byte)*(undefined4 *)(unaff_EBP + -0xc));
  FUN_1000f95e();
  return;
}

/* ===== pass=ptrtargets address=0x1000fbd1 name=switchD_1000fbca::switchdataD_1000fbd1 attributed_new_bytes=32 ===== */
// rea decompile_all
// name: switchD_1000fbca::switchdataD_1000fbd1
// address: 0x1000fbd1
// body: available
// range: 0x1000fbd1-0x1000fbfc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_1000fbca::switchdataD_1000fbd1(undefined4 param_1,byte param_2)

{
  byte bVar1;
  byte *in_EAX;
  byte *pbVar2;
  char *pcVar3;
  char in_AF;
  
  do {
    bVar1 = *in_EAX;
    *in_EAX = *in_EAX + param_2;
  } while (!CARRY1(bVar1,param_2));
  *in_EAX = *in_EAX + param_2;
  pbVar2 = in_EAX + -0x76efff05;
  *pbVar2 = *pbVar2 + param_2;
  *pbVar2 = *pbVar2 + param_2;
  *pbVar2 = *pbVar2 + param_2;
  bVar1 = *pbVar2;
  *pbVar2 = *pbVar2 + param_2;
  pcVar3 = (char *)CONCAT22((short)((uint)pbVar2 >> 0x10),
                            CONCAT11(((char)*pbVar2 < '\0') << 7 | (*pbVar2 == 0) << 6 | in_AF << 4
                                     | ((POPCOUNT(*pbVar2) & 1U) == 0) << 2 | 2U |
                                     CARRY1(bVar1,param_2),(char)pbVar2));
  *pcVar3 = *pcVar3 + param_2;
  return;
}

/* ===== pass=ptrtargets address=0x10010c65 name=switchD_10010c5e::switchdataD_10010c65 attributed_new_bytes=5 ===== */
// rea decompile_all
// name: switchD_10010c5e::switchdataD_10010c65
// address: 0x10010c65
// body: available
// range: 0x10010c65-0x10010c69 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Control flow encountered bad instruction data */

void switchD_10010c5e::switchdataD_10010c65(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* ===== pass=ptrtargets address=0x10010c99 name=switchD_10010c5e::switchdataD_10010c99 attributed_new_bytes=22 ===== */
// rea decompile_all
// name: switchD_10010c5e::switchdataD_10010c99
// address: 0x10010c99
// body: available
// range: 0x10010c99-0x10010cbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __fastcall switchD_10010c5e::switchdataD_10010c99(int *param_1)

{
  int in_EAX;
  int unaff_EBP;
  
  *(char *)((int)register0x00000010 + (int)param_1) =
       *(char *)((int)register0x00000010 + (int)param_1) + (char)param_1;
  *param_1 = *param_1 + in_EAX;
  return *(undefined4 *)(unaff_EBP + -4);
}

/* ===== pass=ptrtargets address=0x100119a5 name=switchD_1001199e::switchdataD_100119a5 attributed_new_bytes=60 ===== */
// rea decompile_all
// name: switchD_1001199e::switchdataD_100119a5
// address: 0x100119a5
// body: available
// range: 0x100119a5-0x100119e0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_1001199e::switchdataD_100119a5(uint *param_1,undefined4 param_2)

{
  char *pcVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar7;
  uint in_EAX;
  byte *pbVar6;
  byte bVar9;
  byte bVar10;
  byte *pbVar8;
  byte bVar11;
  byte bVar13;
  int iVar12;
  char cVar14;
  int unaff_EBX;
  char *unaff_ESI;
  byte *unaff_EDI;
  byte in_CF;
  bool bVar15;
  bool bVar16;
  
  bVar15 = *param_1 < in_EAX || *param_1 - in_EAX < (uint)in_CF;
  *param_1 = (*param_1 - in_EAX) - (uint)in_CF;
  pbVar2 = (byte *)((int)param_1 + unaff_EBX + 1);
  bVar9 = (byte)((uint)param_1 >> 8);
  bVar16 = CARRY1(*pbVar2,bVar9) || CARRY1(*pbVar2 + bVar9,bVar15);
  *pbVar2 = *pbVar2 + bVar9 + bVar15;
  bVar7 = (byte)(in_EAX >> 8);
  bVar15 = CARRY1(bVar7,bVar7) || CARRY1(bVar7 * '\x02',bVar16);
  bVar5 = (byte)in_EAX;
  pbVar6 = (byte *)CONCAT22((short)(in_EAX >> 0x10),CONCAT11(bVar7 * '\x02' + bVar16,bVar5));
  bVar7 = (char)*param_1 - bVar5;
  bVar16 = (byte)*param_1 < bVar5 || bVar7 < bVar15;
  *(byte *)param_1 = bVar7 - bVar15;
  pbVar2 = (byte *)((int)param_1 + unaff_EBX + 1);
  bVar15 = CARRY1(*pbVar2,bVar9) || CARRY1(*pbVar2 + bVar9,bVar16);
  *pbVar2 = *pbVar2 + bVar9 + bVar16;
  uVar4 = *param_1;
  bVar10 = (byte)((uint)unaff_EBX >> 8);
  bVar7 = (char)*param_1 + bVar10;
  *(byte *)param_1 = bVar7 + bVar15;
  uVar4 = (uint)(CARRY1((byte)uVar4,bVar10) || CARRY1(bVar7,bVar15));
  bVar15 = (byte *)*param_1 < pbVar6 || *param_1 - (int)pbVar6 < uVar4;
  *param_1 = (*param_1 - (int)pbVar6) - uVar4;
  bVar11 = (byte)param_2;
  bVar7 = (byte)unaff_EBX + bVar11;
  bVar16 = CARRY1((byte)unaff_EBX,bVar11) || CARRY1(bVar7,bVar15);
  cVar14 = bVar7 + bVar15;
  bVar7 = (char)*param_1 - bVar5;
  bVar15 = (byte)*param_1 < bVar5 || bVar7 < bVar16;
  *(byte *)param_1 = bVar7 - bVar16;
  bVar13 = (byte)((uint)param_2 >> 8);
  bVar16 = CARRY1(bVar9,bVar13) || CARRY1(bVar9 + bVar13,bVar15);
  bVar10 = bVar9 + bVar13 + bVar15;
  pbVar8 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar10,(char)param_1));
  bVar15 = *pbVar8 < bVar5 || (byte)(*pbVar8 - bVar5) < bVar16;
  *pbVar8 = (*pbVar8 - bVar5) - bVar16;
  bVar7 = *pbVar6;
  bVar9 = *pbVar6;
  *pbVar6 = bVar9 + bVar10 + bVar15;
  uVar4 = (uint)(CARRY1(bVar7,bVar10) || CARRY1(bVar9 + bVar10,bVar15));
  bVar15 = *(byte **)pbVar8 < pbVar6 || (uint)(*(int *)pbVar8 - (int)pbVar6) < uVar4;
  *(uint *)pbVar8 = (*(int *)pbVar8 - (int)pbVar6) - uVar4;
  bVar7 = *unaff_EDI;
  bVar9 = *unaff_EDI;
  *unaff_EDI = bVar9 + bVar11 + bVar15;
  uVar4 = (uint)(CARRY1(bVar7,bVar11) || CARRY1(bVar9 + bVar11,bVar15));
  bVar15 = *(byte **)pbVar8 < pbVar6 || (uint)(*(int *)pbVar8 - (int)pbVar6) < uVar4;
  *(uint *)pbVar8 = (*(int *)pbVar8 - (int)pbVar6) - uVar4;
  bVar16 = CARRY1(bVar11,bVar5) || CARRY1(bVar11 + bVar5,bVar15);
  iVar12 = CONCAT31((int3)((uint)param_2 >> 8),bVar11 + bVar5 + bVar15);
  bVar15 = *pbVar8 < bVar5 || (byte)(*pbVar8 - bVar5) < bVar16;
  *pbVar8 = (*pbVar8 - bVar5) - bVar16;
  bVar7 = *pbVar6;
  bVar9 = *pbVar6;
  *pbVar6 = bVar9 + bVar10 + bVar15;
  uVar4 = (uint)(CARRY1(bVar7,bVar10) || CARRY1(bVar9 + bVar10,bVar15));
  bVar15 = *(byte **)pbVar8 < pbVar6 || (uint)(*(int *)pbVar8 - (int)pbVar6) < uVar4;
  *(uint *)pbVar8 = (*(int *)pbVar8 - (int)pbVar6) - uVar4;
  pbVar2 = pbVar8 + 0x4a100118;
  bVar7 = *pbVar2;
  bVar9 = *pbVar2;
  *pbVar2 = bVar9 + bVar13 + bVar15;
  uVar4 = (uint)(CARRY1(bVar7,bVar13) || CARRY1(bVar9 + bVar13,bVar15));
  pbVar2 = *(byte **)pbVar8;
  iVar3 = *(int *)pbVar8;
  *(uint *)pbVar8 = (iVar3 - (int)pbVar6) - uVar4;
  pcVar1 = (char *)(CONCAT31((int3)((uint)unaff_EBX >> 8),cVar14) + 0x19);
  *pcVar1 = *pcVar1 + cVar14 + (pbVar2 < pbVar6 || (uint)(iVar3 - (int)pbVar6) < uVar4);
  *(int *)pbVar6 = *(int *)pbVar6 + iVar12;
  *(int *)pbVar8 = -*(int *)pbVar8;
  *(int *)pbVar6 = *(int *)pbVar6 + iVar12;
  *unaff_ESI = *unaff_ESI + (char)param_1;
  *(byte **)pbVar8 = pbVar6 + *(int *)pbVar8;
  FUN_100119ff();
  return;
}

/* ===== pass=ptrtargets address=0x100119e1 name=switchD_1001199e::switchdataD_100119e1 attributed_new_bytes=22 ===== */
// rea decompile_all
// name: switchD_1001199e::switchdataD_100119e1
// address: 0x100119e1
// body: available
// range: 0x100119e1-0x100119fe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100119fa to 0x100119ff FUN_100119ff (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_1001199e::switchdataD_100119e1(int *param_1)

{
  int in_EAX;
  char *unaff_ESI;
  
  *unaff_ESI = *unaff_ESI + (char)param_1;
  *param_1 = *param_1 + in_EAX;
  FUN_100119ff();
  return;
}

/* ===== pass=ptrtargets address=0x10012abb name=switchD_10012ab4::switchdataD_10012abb attributed_new_bytes=56 ===== */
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

/* ===== pass=ptrtargets address=0x10012af3 name=switchD_10012ab4::switchdataD_10012af3 attributed_new_bytes=22 ===== */
// rea decompile_all
// name: switchD_10012ab4::switchdataD_10012af3
// address: 0x10012af3
// body: available
// range: 0x10012af3-0x10012b0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void switchD_10012ab4::switchdataD_10012af3(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* ===== pass=ptrtargets address=0x10013482 name=switchD_1001347b::switchdataD_10013482 attributed_new_bytes=24 ===== */
// rea decompile_all
// name: switchD_1001347b::switchdataD_10013482
// address: 0x10013482
// body: available
// range: 0x10013482-0x100134ae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100134aa to 0x100134af FUN_100134af (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_1001347b::switchdataD_10013482(uint *param_1,int param_2)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  uint in_EAX;
  uint uVar5;
  undefined4 unaff_EBX;
  char *unaff_ESI;
  
  cVar4 = (char)unaff_EBX + (char)((uint)param_2 >> 8);
  uVar5 = in_EAX ^ 1 ^ *param_1;
  uVar3 = *param_1;
  *(char *)(param_2 + 0x5100134) = *(char *)(param_2 + 0x5100134) + cVar4;
  *unaff_ESI = *unaff_ESI + (char)param_1;
  pcVar1 = (char *)(CONCAT31((int3)((uint)unaff_EBX >> 8),cVar4) + 0x6a50fc45);
  *pcVar1 = *pcVar1 + (char)param_1;
  piVar2 = (int *)((CONCAT22((short)(uVar5 >> 0x10),
                             CONCAT11((char)(uVar5 >> 8) + (char)((uint)unaff_EBX >> 8),(char)uVar5)
                            ) ^ uVar3) - 0x6b8c17);
  *piVar2 = *piVar2 + 1;
  FUN_100134af();
  return;
}

/* ===== pass=ptrtargets address=0x10014533 name=switchD_1001452c::switchdataD_10014533 attributed_new_bytes=18 ===== */
// rea decompile_all
// name: switchD_1001452c::switchdataD_10014533
// address: 0x10014533
// body: available
// range: 0x10014533-0x10014544 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10014543 to 0x10014589 FUN_10014589 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_1001452c::switchdataD_10014533(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int *unaff_EDI;
  
  *in_EAX = *in_EAX + param_2;
  *unaff_EDI = *unaff_EDI + param_2;
  FUN_10014589();
  return;
}

/* ===== pass=ptrtargets address=0x10019e30 name=switchD_10019e29::switchdataD_10019e30 attributed_new_bytes=3 ===== */
// rea decompile_all
// name: switchD_10019e29::switchdataD_10019e30
// address: 0x10019e30
// body: available
// range: 0x10019e30-0x10019e32 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void switchD_10019e29::switchdataD_10019e30(void)

{
  return;
}

/* ===== pass=ptrtargets address=0x10019e48 name=switchD_10019e29::switchdataD_10019e48 attributed_new_bytes=84 ===== */
// rea decompile_all
// name: switchD_10019e29::switchdataD_10019e48
// address: 0x10019e48
// body: available
// range: 0x10019e48-0x10019e9e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Control flow encountered bad instruction data */

void __fastcall switchD_10019e29::switchdataD_10019e48(char *param_1)

{
  char in_AL;
  
  *param_1 = *param_1 + in_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* ===== pass=ptrtargets address=0x1001c96b name=switchD_1001c964::switchdataD_1001c96b attributed_new_bytes=20 ===== */
// rea decompile_all
// name: switchD_1001c964::switchdataD_1001c96b
// address: 0x1001c96b
// body: available
// range: 0x1001c96b-0x1001c97e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Control flow encountered bad instruction data */

void __fastcall switchD_1001c964::switchdataD_1001c96b(char *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int *in_EAX;
  int *piVar4;
  undefined3 uVar6;
  char *pcVar5;
  byte bVar7;
  int unaff_EBX;
  int unaff_EBP;
  WPARAM unaff_ESI;
  UINT unaff_EDI;
  char in_CF;
  char acStackY_a8 [128];
  
  param_1[0] = '\x10';
  param_1[1] = 'x';
  param_1[2] = -0x38;
  param_1[3] = '\x01';
  *(char *)(in_EAX + -0xe) = (char)in_EAX[-0xe] + (char)((uint)unaff_EBX >> 8) + in_CF;
  *in_EAX = *in_EAX + param_2;
  if (*in_EAX < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_EAX = *in_EAX + param_2;
  cVar3 = (char)in_EAX;
  piVar4 = (int *)CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(200,cVar3));
  *piVar4 = *piVar4 + param_2;
  *param_1 = *param_1 + cVar3;
  uVar6 = (undefined3)((uint)piVar4 >> 8);
  pcVar5 = (char *)(CONCAT31(uVar6,cVar3 + '\x04' +
                                   acStackY_a8[CONCAT31(uVar6,cVar3 + '\x04') + 0x88]) +
                   *(int *)(unaff_EBX + 0xf00f87d));
  *pcVar5 = *pcVar5 + (char)pcVar5;
  bVar7 = (byte)param_1;
  *(char *)(unaff_EBX + 0x22e9fc45) = *(char *)(unaff_EBX + 0x22e9fc45) + bVar7;
  *pcVar5 = *pcVar5 + (char)pcVar5;
  pbVar1 = (byte *)(unaff_EBX + -0x74afebbb);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar7;
  pcVar5[-0x75] = pcVar5[-0x75] + (char)param_2 + CARRY1(bVar2,bVar7);
  CallWindowProcA(*(WNDPROC *)(DAT_10054788 + 0xb98),*(HWND *)(unaff_EBP + 10),unaff_EDI,unaff_ESI,
                  unaff_EBP);
  return;
}

/* ===== pass=ptrtargets address=0x1001c97f name=switchD_1001c964::switchdataD_1001c97f attributed_new_bytes=8 ===== */
// rea decompile_all
// name: switchD_1001c964::switchdataD_1001c97f
// address: 0x1001c97f
// body: available
// range: 0x1001c97f-0x1001c9c6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall
switchD_1001c964::switchdataD_1001c97f(char *param_1,char param_2,WPARAM param_3,LPARAM param_4)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined3 uVar5;
  char *pcVar4;
  byte bVar6;
  int unaff_EBX;
  int unaff_EBP;
  UINT unaff_retaddr;
  
  *param_1 = *param_1 + (char)in_EAX;
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  cVar3 = (char)in_EAX + '\x04';
  pcVar4 = (char *)(CONCAT31(uVar5,cVar3 + *(char *)((int)register0x00000010 + CONCAT31(uVar5,cVar3)
                                                    )) + *(int *)(unaff_EBX + 0xf00f87d));
  *pcVar4 = *pcVar4 + (char)pcVar4;
  bVar6 = (byte)param_1;
  *(char *)(unaff_EBX + 0x22e9fc45) = *(char *)(unaff_EBX + 0x22e9fc45) + bVar6;
  *pcVar4 = *pcVar4 + (char)pcVar4;
  pbVar1 = (byte *)(unaff_EBX + -0x74afebbb);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar6;
  pcVar4[-0x75] = pcVar4[-0x75] + param_2 + CARRY1(bVar2,bVar6);
  CallWindowProcA(*(WNDPROC *)(DAT_10054788 + 0xb98),*(HWND *)(unaff_EBP + 10),unaff_retaddr,param_3
                  ,param_4);
  return;
}

/* ===== pass=ptrtargets address=0x1001edb7 name=switchD_1001edb0::switchdataD_1001edb7 attributed_new_bytes=4 ===== */
// rea decompile_all
// name: switchD_1001edb0::switchdataD_1001edb7
// address: 0x1001edb7
// body: available
// range: 0x1001ea64-0x1001ed8f inclusive
// range: 0x1001eda3-0x1001edba inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001ea69 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001ea73 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001ea87 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001ea91 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001ea9b to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001eaa5 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001eaaf to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001eab9 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001eac3 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001eacd to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001ead7 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001eae1 to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow mod
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Control flow encountered bad instruction data */

void __fastcall switchD_1001edb0::switchdataD_1001edb7(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int unaff_EBP;
  bool in_SF;
  
  if (!in_SF) {
    *in_EAX = *in_EAX + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(FUN_1001ef07[*(int *)(unaff_EBP + -4)]) {
  case (code)0x0:
    FUN_1001eff4();
    return;
  case (code)0x1:
    FUN_1001eff4();
    return;
  case (code)0x2:
    FUN_1001eff4();
    return;
  case (code)0x3:
    FUN_1001eff4();
    return;
  case (code)0x4:
    FUN_1001eff4();
    return;
  case (code)0x5:
    FUN_1001eff4();
    return;
  case (code)0x6:
    FUN_1001eff4();
    return;
  case (code)0x7:
    FUN_1001eff4();
    return;
  case (code)0x8:
    FUN_1001eff4();
    return;
  case (code)0x9:
    FUN_1001eff4();
    return;
  default:
    FUN_1001eff4();
    return;
  case (code)0xb:
    FUN_1001eff4();
    return;
  case (code)0xc:
    FUN_1001eff4();
    return;
  case (code)0xd:
    FUN_1001eff4();
    return;
  case (code)0xe:
    FUN_1001eff4();
    return;
  case (code)0xf:
    FUN_1001eff4();
    return;
  case (code)0x10:
    FUN_1001eff4();
    return;
  case (code)0x11:
    FUN_1001eff4();
    return;
  case (code)0x12:
    FUN_1001eff4();
    return;
  case (code)0x13:
    FUN_1001eff4();
    return;
  case (code)0x14:
    FUN_1001eff4();
    return;
  case (code)0x15:
    FUN_1001eff4();
    return;
  case (code)0x16:
    FUN_1001eff4();
    return;
  case (code)0x17:
    FUN_1001eff4();
    return;
  case (code)0x18:
    FUN_1001eff4();
    return;
  case (code)0x19:
    FUN_1001eff4();
    return;
  case (code)0x1a:
    FUN_1001eff4();
    return;
  case (code)0x1b:
    FUN_1001eff4();
    return;
  case (code)0x1c:
    FUN_1001eff4();
    return;
  case (code)0x1d:
    FUN_1001eff4();
    return;
  case (code)0x1e:
    FUN_1001eff4();
    return;
  case (code)0x1f:
    FUN_1001eff4();
    return;
  case (code)0x20:
    FUN_1001eff4();
    return;
  case (code)0x21:
    FUN_1001eff4();
    return;
  case (code)0x22:
    FUN_1001eff4();
    return;
  case (code)0x23:
    FUN_1001eff4();
    return;
  case (code)0x24:
    FUN_1001eff4();
    return;
  case (code)0x25:
    FUN_1001eff4();
    return;
  case (code)0x26:
    FUN_1001eff4();
    return;
  case (code)0x27:
    FUN_1001eff4();
    return;
  case (code)0x28:
    FUN_1001eff4();
    return;
  case (code)0x29:
    FUN_1001eff4();
    return;
  case (code)0x2a:
    FUN_1001eff4();
    return;
  case (code)0x2b:
  case (code)0x4e:
    FUN_1001eff4();
    return;
  case (code)0x2c:
    FUN_1001eff4();
    return;
  case (code)0x2d:
    FUN_1001eff4();
    return;
  case (code)0x2e:
    FUN_1001eff4();
    return;
  case (code)0x2f:
    FUN_1001eff4();
    return;
  case (code)0x30:
    FUN_1001eff4();
    return;
  case (code)0x31:
    FUN_1001eff4();
    return;
  case (code)0x32:
    FUN_1001eff4();
    return;
  case (code)0x33:
    FUN_1001eff4();
    return;
  case (code)0x34:
    FUN_1001eff4();
    return;
  case (code)0x35:
    FUN_1001eff4();
    return;
  case (code)0x36:
  case (code)0x51:
    FUN_1001eff4();
    return;
  case (code)0x37:
    FUN_1001eff4();
    return;
  case (code)0x38:
    FUN_1001eff4();
    return;
  case (code)0x39:
    FUN_1001eff4();
    return;
  case (code)0x3a:
    FUN_1001eff4();
    return;
  case (code)0x3b:
    FUN_1001eff4();
    return;
  case (code)0x3c:
    FUN_1001eff4();
    return;
  case (code)0x3d:
    FUN_1001eff4();
    return;
  case (code)0x3e:
    FUN_1001eff4();
    return;
  case (code)0x3f:
    FUN_1001eff4();
    return;
  case (code)0x40:
    FUN_1001eff4();
    return;
  case (code)0x41:
    FUN_1001eff4();
    return;
  case (code)0x42:
    FUN_1001eff4();
    return;
  case (code)0x43:
    FUN_1001eff4();
    return;
  case (code)0x44:
    FUN_1001eff4();
    return;
  case (code)0x45:
    FUN_1001eff4();
    return;
  case (code)0x46:
    FUN_1001eff4();
    return;
  case (code)0x48:
    FUN_1001eff4();
    return;
  case (code)0x49:
    FUN_1001eff4();
    return;
  case (code)0x4a:
    FUN_1001eff4();
    return;
  case (code)0x4b:
    FUN_1001eff4();
    return;
  case (code)0x4c:
    FUN_1001eff4();
    return;
  case (code)0x4d:
    FUN_1001eff4();
    return;
  case (code)0x4f:
    FUN_1001eff4();
    return;
  case (code)0x50:
    FUN_1001eff4();
    return;
  case (code)0x52:
    FUN_1001eff4();
    return;
  case (code)0x53:
    FUN_1001eff4();
    return;
  }
}

/* ===== pass=tailcleanup address=0x1001ee0b name=TAIL_1001ee0b attributed_new_bytes=70 ===== */
// rea decompile_all
// name: TAIL_1001ee0b
// address: 0x1001ee0b
// body: available
// range: 0x1001ee0b-0x1001ee11 inclusive
// range: 0x1001ee13-0x1001ee21 inclusive
// range: 0x1001ee23-0x1001ee29 inclusive
// range: 0x1001ee2b-0x1001ee31 inclusive
// range: 0x1001ee33-0x1001ee49 inclusive
// range: 0x1001ee4b-0x1001ee55 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5933e0699a704f59f0ac5d3c782691d3f0908ec33b8faea0e70e743eb4ed7e7e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001ee53 to 0x1001ee57 TAIL_1001ee57 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\RTLIB32.DLL.tsv (sha256 8aa028cc1d01b00ffa631806c0aeceafeb868599fe7ccfb1012e4b8b80409aa7: 12 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 12 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: This function may have set the stack pointer */

void __fastcall TAIL_1001ee0b(undefined4 param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  undefined3 uVar3;
  char cVar4;
  byte bVar7;
  uint *in_EAX;
  int *piVar5;
  int *piVar6;
  undefined2 uVar8;
  byte *unaff_EDI;
  char in_CF;
  
  uVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  piVar5 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),((char)in_EAX + '\x14') - CARRY4(uVar1,param_2)
                          );
  *piVar5 = *piVar5 + param_2;
  cVar4 = (char)((uint)in_EAX >> 8);
  uVar3 = CONCAT21((short)((uint)in_EAX >> 0x10),cVar4 + -1 + (char)param_1 + (cVar4 == '\0'));
  uVar8 = (undefined2)param_2;
  cVar4 = in(uVar8);
  piVar5 = (int *)CONCAT31(uVar3,cVar4);
  *piVar5 = *piVar5 + param_2;
  *piVar5 = *piVar5 + param_2;
  piVar5 = (int *)CONCAT31(uVar3,cVar4 + '\x13');
  *piVar5 = *piVar5 + param_2;
  piVar5 = (int *)in(uVar8);
  *piVar5 = *piVar5 + param_2;
  piVar5 = (int *)in(uVar8);
  *piVar5 = *piVar5 + param_2;
  bVar7 = (byte)((uint)piVar5 >> 8) >> 1;
  piVar6 = (int *)CONCAT22((short)((uint)piVar5 >> 0x10),CONCAT11(bVar7,(byte)piVar5));
  *piVar6 = *piVar6 + param_2;
  bVar2 = *unaff_EDI;
  *piVar6 = *piVar6 + param_2;
  *piVar6 = *piVar6 + param_2;
  TAIL_1001ee57(CONCAT22((short)((uint)param_1 >> 0x10),
                         CONCAT11((bVar7 - in_CF) + ((byte)piVar5 < bVar2),(char)param_1)),param_2);
  return;
}

/* ===== pass=tailcleanup address=0x1001ee57 name=TAIL_1001ee57 attributed_new_bytes=26 ===== */
// rea decompile_all
// name: TAIL_1001ee57
// address: 0x1001ee57
// body: available
// range: 0x1001ee57-0x1001ee61 inclusive
// range: 0x1001ee63-0x1001ee71 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5933e0699a704f59f0ac5d3c782691d3f0908ec33b8faea0e70e743eb4ed7e7e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\RTLIB32.DLL.tsv (sha256 8aa028cc1d01b00ffa631806c0aeceafeb868599fe7ccfb1012e4b8b80409aa7: 12 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 12 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Control flow encountered bad instruction data */

void __fastcall TAIL_1001ee57(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  piVar2 = (int *)in((short)param_2);
  *piVar2 = *piVar2 + param_2;
  piVar2 = (int *)CONCAT22((short)((uint)((int)piVar2 + 1) >> 0x10),
                           CONCAT11(0xea,(char)((int)piVar2 + 1)));
  *piVar2 = *piVar2 + param_2;
  *piVar2 = *piVar2 + param_2;
  uVar1 = in((short)param_2);
  piVar2 = (int *)CONCAT31((int3)((uint)piVar2 >> 8),uVar1);
  *piVar2 = *piVar2 + param_2;
  *unaff_EDI = *unaff_ESI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* ===== pass=ptrtargets address=0x1001ef07 name=FUN_1001ef07 attributed_new_bytes=230 ===== */
// rea decompile_all
// name: FUN_1001ef07
// address: 0x1001ef07
// body: available
// range: 0x1001ef07-0x1001eff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001efef to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall FUN_1001ef07(char *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  int in_EAX;
  uint uVar4;
  int iVar5;
  byte bVar6;
  char cVar8;
  byte *pbVar7;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  undefined3 uVar13;
  uint uVar12;
  byte *unaff_EBX;
  bool bVar14;
  
  *param_1 = *param_1 + (char)in_EAX;
  uVar11 = CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + unaff_EBX[0x53]) +
           *(int *)(unaff_EBX + 4);
  bVar9 = (byte)uVar11;
  unaff_EBX[0x53] = unaff_EBX[0x53] | bVar9;
  *(uint *)(unaff_EBX + 0x53) = *(uint *)(unaff_EBX + 0x53) | uVar11;
  bVar6 = (byte)param_1 | *unaff_EBX;
  pbVar7 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),bVar6);
  uVar4 = in_EAX + 0x53070653U | 0x53535353;
  puVar1 = (uint *)(unaff_EBX + 0x53);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar11;
  bVar14 = CARRY1(bVar9,*unaff_EBX) || CARRY1(bVar9 + *unaff_EBX,CARRY4(uVar2,uVar11));
  uVar13 = (undefined3)(uVar11 >> 8);
  bVar10 = bVar9 + *unaff_EBX + CARRY4(uVar2,uVar11);
  uVar12 = CONCAT31(uVar13,bVar10);
  bVar3 = (byte)uVar4;
  bVar9 = bVar3 + 0x14;
  uVar11 = CONCAT31((int3)(uVar4 >> 8),bVar9 + bVar14);
  uVar2 = (uint)(0xeb < bVar3 || CARRY1(bVar9,bVar14));
  uVar4 = uVar11 + 0x18531716;
  iVar5 = uVar4 + uVar2;
  puVar1 = (uint *)(unaff_EBX + 0x53);
  uVar2 = (uint)(0xe7ace8e9 < uVar11 || CARRY4(uVar4,uVar2));
  uVar4 = *puVar1 - uVar12;
  bVar14 = *puVar1 < uVar12 || uVar4 < uVar2;
  *puVar1 = uVar4 - uVar2;
  bVar9 = bVar10 - unaff_EBX[0x53];
  uVar11 = CONCAT31(uVar13,bVar9 - bVar14);
  uVar2 = (uint)(bVar10 < unaff_EBX[0x53] || bVar9 < bVar14);
  uVar4 = uVar11 - *(uint *)(unaff_EBX + 0x53);
  bVar14 = uVar11 < *(uint *)(unaff_EBX + 0x53) || uVar4 < uVar2;
  bVar3 = (byte)iVar5;
  bVar9 = bVar3 + 0xad;
  *pbVar7 = *pbVar7 & (byte)((CONCAT31((int3)((uint)iVar5 >> 8),bVar9 - bVar14) + -0x531f531e) -
                             (uint)(bVar3 < 0x53 || bVar9 < bVar14) >> 8);
  cVar8 = (char)((uint)param_1 >> 8);
  *pbVar7 = *pbVar7 - cVar8;
  pbVar7 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar8 - *unaff_EBX,bVar6));
  *pbVar7 = *pbVar7 ^ (byte)(uVar4 - uVar2 >> 8);
  FUN_1001eff4();
  return;
}

/* ===== pass=ptrtargets address=0x1001f0a9 name=FUN_1001f0a9 attributed_new_bytes=16 ===== */
// rea decompile_all
// name: FUN_1001f0a9
// address: 0x1001f0a9
// body: available
// range: 0x1001f0a9-0x1001f0bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001f0b9 to 0x1001f0be FUN_1001f0be (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall FUN_1001f0a9(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  int *in_EAX;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  char in_CF;
  bool in_PF;
  
  if (in_PF) {
    *in_EAX = *in_EAX + param_2;
    LOCK();
    *in_EAX = *in_EAX + param_2;
    UNLOCK();
    *in_EAX = *in_EAX + param_2;
    uVar1 = in((short)param_2);
    *unaff_EDI = uVar1;
    LOCK();
    *in_EAX = *in_EAX + param_2;
    UNLOCK();
    FUN_1001f0be();
    return;
  }
  cVar2 = ((char)in_EAX - (char)*in_EAX) - in_CF;
  pcVar3 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  *pcVar3 = *pcVar3 + cVar2;
                    /* WARNING: Could not recover jumptable at 0x1001f0a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(FUN_1001f0a9 + *(int *)(unaff_EBP + -4) * 4))();
  return;
}

/* ===== pass=ptrtargets address=0x1001fa6e name=switchD_1001fa67::switchdataD_1001fa6e attributed_new_bytes=13 ===== */
// rea decompile_all
// name: switchD_1001fa67::switchdataD_1001fa6e
// address: 0x1001fa6e
// body: available
// range: 0x1001fa6e-0x1001fa7a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_1001fa67::switchdataD_1001fa6e(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  
  iVar1 = param_2 + -1;
  *in_EAX = *in_EAX + iVar1;
  *in_EAX = *in_EAX + iVar1;
  *in_EAX = *in_EAX + iVar1;
  return;
}

/* ===== pass=ptrtargets address=0x1001fbd2 name=switchD_1001fa67::switchdataD_1001fbd2 attributed_new_bytes=230 ===== */
// rea decompile_all
// name: switchD_1001fa67::switchdataD_1001fbd2
// address: 0x1001fbd2
// body: available
// range: 0x1001fbd2-0x1001fcfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __fastcall switchD_1001fa67::switchdataD_1001fbd2(char *param_1,undefined4 param_2)

{
  uint *puVar1;
  char *pcVar2;
  char in_AL;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  byte bVar6;
  byte bVar7;
  undefined4 unaff_EBX;
  byte *pbVar8;
  int iVar9;
  int unaff_EBP;
  uint unaff_ESI;
  bool bVar10;
  int unaff_retaddr;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000048;
  undefined4 in_stack_0000004c;
  int in_stack_00000060;
  int in_stack_00000068;
  int in_stack_00000074;
  int in_stack_00000084;
  uint in_stack_0000008c;
  int in_stack_00000094;
  int in_stack_000000cc;
  
  *param_1 = *param_1 + in_AL;
  pbVar8 = (byte *)(CONCAT31((int3)((uint)unaff_EBX >> 8),
                             (char)unaff_EBX + *(char *)(unaff_retaddr + 0x58)) +
                   *(int *)(in_stack_00000010 + 4));
  bVar6 = (byte)pbVar8;
  *(byte *)(in_stack_00000014 + 0x58) = *(byte *)(in_stack_00000014 + 0x58) | bVar6;
  *(uint *)(in_stack_00000014 + 0x58) = *(uint *)(in_stack_00000014 + 0x58) | (uint)pbVar8;
  puVar1 = (uint *)(in_stack_00000048 + 0x58);
  uVar3 = *puVar1;
  *puVar1 = (uint)(pbVar8 + *puVar1);
  bVar7 = (byte)param_2 + *pbVar8;
  bVar10 = CARRY1((byte)param_2,*pbVar8) || CARRY1(bVar7,CARRY4(uVar3,(uint)pbVar8));
  puVar5 = (uint *)CONCAT31((int3)((uint)param_2 >> 8),bVar7 + CARRY4(uVar3,(uint)pbVar8));
  bVar7 = (byte)in_stack_0000004c + 0x14;
  uVar3 = CONCAT31((int3)((uint)in_stack_0000004c >> 8),bVar7 + bVar10);
  puVar1 = (uint *)(in_stack_00000060 + 0x58);
  uVar3 = (uint)(0xe7a7e8e9 < uVar3 ||
                CARRY4(uVar3 + 0x18581716,
                       (uint)(0xeb < (byte)in_stack_0000004c || CARRY1(bVar7,bVar10))));
  bVar10 = (byte *)*puVar1 < pbVar8 || *puVar1 - (int)pbVar8 < uVar3;
  *puVar1 = (*puVar1 - (int)pbVar8) - uVar3;
  bVar7 = bVar6 - *(byte *)(in_stack_00000068 + 0x58);
  iVar9 = (CONCAT31((int3)((uint)pbVar8 >> 8),bVar7 - bVar10) - *(int *)(in_stack_00000074 + 0x58))
          - (uint)(bVar6 < *(byte *)(in_stack_00000068 + 0x58) || bVar7 < bVar10);
  bVar7 = (byte)iVar9;
  *(byte *)(in_stack_00000084 + 0x21) = *(byte *)(in_stack_00000084 + 0x21) & bVar7;
  bVar7 = bVar7 & *(byte *)(in_stack_00000084 + 0x23);
  pcVar2 = (char *)((in_stack_0000008c & 0x58272658) + 0x58);
  *pcVar2 = *pcVar2 - bVar7;
  *puVar5 = *puVar5 - unaff_EBP;
  iVar9 = unaff_EBP - *(int *)(in_stack_00000094 + CONCAT31((int3)((uint)iVar9 >> 8),bVar7) * 2);
  *(byte *)(in_stack_000000cc + 0x58) = *(byte *)(in_stack_000000cc + 0x58) ^ bVar7;
  *puVar5 = *puVar5 ^ unaff_ESI;
  if (*(int *)(iVar9 + 0xb) != 0) {
    **(undefined4 **)(iVar9 + 0xb) = *(undefined4 *)(iVar9 + -5);
  }
  if ((*(int *)(iVar9 + -9) == 0) || (*(int *)(DAT_10054788 + 0x3ccf) != 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

/* ===== pass=ptrtargets address=0x10023774 name=switchD_1002376d::switchdataD_10023774 attributed_new_bytes=24 ===== */
// rea decompile_all
// name: switchD_1002376d::switchdataD_10023774
// address: 0x10023774
// body: available
// range: 0x10023774-0x100237b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Instruction at (ram,0x100237b9) overlaps instruction at (ram,0x100237b3)
    */

void __fastcall
switchD_1002376d::switchdataD_10023774(undefined1 (*param_1) [10],undefined4 param_2)

{
  undefined1 auVar1 [10];
  undefined4 uVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 in_EAX;
  char *pcVar5;
  byte *pbVar6;
  byte bVar7;
  char cVar8;
  char cVar9;
  undefined3 uVar11;
  uint *puVar10;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  unkbyte10 in_ST0;
  
  pcVar5 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),0x33);
  uVar11 = (undefined3)((uint)param_2 >> 8);
  uVar2 = *unaff_EBX;
  bVar7 = (char)param_2 + *pcVar5 + *pcVar5;
  pbVar6 = (byte *)((uint)pcVar5 & 0x7c100233);
  cVar8 = bVar7 + *pbVar6;
  puVar10 = (uint *)CONCAT31(uVar11,cVar8);
  if (cVar8 < '\0') {
    cVar9 = cVar8 + *pbVar6 + *pbVar6;
    if (*(uint *)(unaff_EBP + -0x14) < 0x310) {
      if (*(uint *)(unaff_EBP + -0x14) == 0x30f) goto LAB_10023488;
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + -0x200;
      switch(*(undefined4 *)(unaff_EBP + -0x14)) {
      case 0:
        if (*(int *)(DAT_10054788 + 0x3e23) != 0) {
          FUN_1002406a();
        }
        FUN_1000ae4b(*(undefined4 *)(unaff_EBP + 0x14));
        FUN_10023969();
        return;
      case 1:
      case 4:
        if (*(int *)(DAT_10054788 + 0x3e23) != 0) {
          FUN_1002406a();
        }
        FUN_10009eed(*(int *)(unaff_EBP + 0xc),(byte)*(undefined4 *)(unaff_EBP + 0x10),
                     *(undefined4 *)(unaff_EBP + 0x14));
        FUN_10023969();
        return;
      case 2:
      case 5:
        if (*(int *)(DAT_10054788 + 0x3e23) != 0) {
          FUN_1002406a();
        }
        FUN_1000a32a(*(int *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + 0x14));
        FUN_10023969();
        return;
      }
      goto switchD_100237b3_caseD_3;
    }
LAB_100237d2:
    if (*(uint *)(unaff_EBP + -0x14) < 0x3a2) {
      if (0x39f < *(uint *)(unaff_EBP + -0x14)) goto LAB_10023535;
      if (*(int *)(unaff_EBP + -0x14) == 0x311) {
        if (*(int *)(unaff_EBP + 0x10) == *(int *)(unaff_EBP + 8)) {
          *(undefined4 *)(unaff_EBP + -8) = 0;
        }
        else {
          *(undefined4 *)(unaff_EBP + -8) = 1;
        }
        if (*(int *)(unaff_EBP + -8) == 0) {
          *(undefined1 *)(DAT_10054788 + 0x94cd) = 1;
          FUN_10023969();
          return;
        }
        *(undefined4 *)(unaff_EBP + -4) = 1;
LAB_10023488:
        bVar3 = SpriteRealizePalette(*(int *)(DAT_10054788 + 0xbd4));
        if (CONCAT31(extraout_var,bVar3) != 0) {
          InvalidateRect(*(HWND *)(unaff_EBP + 8),(RECT *)0x0,1);
        }
        FUN_10023969();
        return;
      }
      goto switchD_100237b3_caseD_3;
    }
  }
  else {
    *(char *)((int)puVar10 + -0x20effdcf) =
         *(char *)((int)puVar10 + -0x20effdcf) + (char)((uint)unaff_EBX >> 8) +
         CARRY1(bVar7,*pbVar6);
    *puVar10 = *puVar10 ^ (uint)pbVar6;
    *(char *)((int)puVar10 + unaff_ESI) = *(char *)((int)puVar10 + unaff_ESI) + (char)param_1;
    cVar9 = cVar8 + *pbVar6;
    if (SCARRY1(cVar8,*pbVar6) == cVar9 < '\0') {
      bVar7 = *pbVar6;
      auVar1 = (undefined1  [10])to_bcd(in_ST0);
      *param_1 = auVar1;
      cVar9 = cVar9 + bVar7 + *pbVar6 + *(char *)((uint)pbVar6 | 0x32);
      goto LAB_100237d2;
    }
  }
  if (*(uint *)(unaff_EBP + -0x14) < 0x465) {
    if (*(uint *)(unaff_EBP + -0x14) == 0x464) {
      FUN_10022aa1();
      *(undefined4 *)(DAT_10054788 + 0x3ccf) = *(undefined4 *)(unaff_EBP + 0xc);
      PostMessageA(*(HWND *)(unaff_EBP + 8),0x10,0,0);
      FUN_10023969();
      return;
    }
    if ((0x3b4 < *(uint *)(unaff_EBP + -0x14)) && (*(uint *)(unaff_EBP + -0x14) < 0x3b9)) {
LAB_10023535:
      if (*(char *)(DAT_10054788 + 0x94d0) == '\0') {
        FUN_1000f11f(*(int *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0x10),
                     *(uint *)(unaff_EBP + 0x14));
      }
      FUN_10023969();
      return;
    }
  }
  else if (*(uint *)(unaff_EBP + -0x14) < 0x52d) {
    if (*(uint *)(unaff_EBP + -0x14) == 0x52c) {
      if ((*(uint *)(unaff_EBP + 0x14) & 0xffff) == 0) {
        uVar4 = ResGetType(*(int *)(DAT_10054788 + 0xbcc),*(uint *)(unaff_EBP + 0x10));
        FUN_10010b82(*(uint *)(unaff_EBP + 0x10),CONCAT31(extraout_var_00,uVar4));
      }
      else {
        FUN_10022a0a(*(uint *)(unaff_EBP + 0x14) & 0xffff,*(undefined4 *)(unaff_EBP + 0x10),0);
      }
      FUN_10023969();
      return;
    }
    if (*(int *)(unaff_EBP + -0x14) == 0x4c8) {
      FUN_10023f41();
      FUN_10023969();
      return;
    }
    if (*(int *)(unaff_EBP + -0x14) == 0x4c9) {
      FUN_1001cd8f(param_1,CONCAT31(uVar11,cVar9),(uint *)(DAT_10054788 + 0xb86));
      FUN_10023969();
      return;
    }
  }
  else {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + -0x52d;
    if (*(uint *)(unaff_EBP + -0x14) < 0xc9) {
                    /* WARNING: Jumptable with 0 entries at 0x10023881 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(FUN_10023888 + (uint)(byte)FUN_100238a0[*(int *)(unaff_EBP + -0x14)] * 4))(uVar2)
      ;
      return;
    }
  }
switchD_100237b3_caseD_3:
  if (((*(int *)(DAT_10054788 + 0x17c3) == 0) || (*(uint *)(unaff_EBP + 0xc) < 0x6bc)) ||
     (0x71f < *(uint *)(unaff_EBP + 0xc))) {
    *(undefined4 *)(unaff_EBP + -8) = 0;
  }
  else {
    (**(code **)(DAT_10054788 + 0x17c3))
              (*(undefined4 *)(DAT_10054788 + 0xba4),*(undefined4 *)(unaff_EBP + 0xc),
               *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14));
  }
  FUN_10023969();
  return;
}

/* ===== pass=ptrtargets address=0x100237ba name=switchD_100237b3::switchdataD_100237ba attributed_new_bytes=24 ===== */
// rea decompile_all
// name: switchD_100237b3::switchdataD_100237ba
// address: 0x100237ba
// body: available
// range: 0x100237ba-0x10023887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall switchD_100237b3::switchdataD_100237ba(undefined1 (*param_1) [10])

{
  undefined1 auVar1 [10];
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  char *in_EAX;
  char cVar5;
  int unaff_EBP;
  int unaff_ESI;
  unkbyte10 in_ST0;
  
  _DAT_df100231 = _DAT_df100231 ^ (uint)in_EAX;
  (&DAT_df100231)[unaff_ESI] = (&DAT_df100231)[unaff_ESI] + (char)param_1;
  cVar5 = *in_EAX + '1';
  if (-0x32 < *in_EAX) {
    cVar2 = *in_EAX;
    auVar1 = (undefined1  [10])to_bcd(in_ST0);
    *param_1 = auVar1;
    cVar5 = cVar5 + cVar2 + *in_EAX + *(char *)((uint)in_EAX | 0x32);
    if (*(uint *)(unaff_EBP + -0x14) < 0x3a2) {
      if (0x39f < *(uint *)(unaff_EBP + -0x14)) goto LAB_10023535;
      if (*(int *)(unaff_EBP + -0x14) == 0x311) {
        if (*(int *)(unaff_EBP + 0x10) == *(int *)(unaff_EBP + 8)) {
          *(undefined4 *)(unaff_EBP + -8) = 0;
        }
        else {
          *(undefined4 *)(unaff_EBP + -8) = 1;
        }
        if (*(int *)(unaff_EBP + -8) == 0) {
          *(undefined1 *)(DAT_10054788 + 0x94cd) = 1;
          FUN_10023969();
          return;
        }
        *(undefined4 *)(unaff_EBP + -4) = 1;
        bVar3 = SpriteRealizePalette(*(int *)(DAT_10054788 + 0xbd4));
        if (CONCAT31(extraout_var,bVar3) != 0) {
          InvalidateRect(*(HWND *)(unaff_EBP + 8),(RECT *)0x0,1);
        }
        FUN_10023969();
        return;
      }
      goto switchD_100237b3_caseD_3;
    }
  }
  if (*(uint *)(unaff_EBP + -0x14) < 0x465) {
    if (*(uint *)(unaff_EBP + -0x14) == 0x464) {
      FUN_10022aa1();
      *(undefined4 *)(DAT_10054788 + 0x3ccf) = *(undefined4 *)(unaff_EBP + 0xc);
      PostMessageA(*(HWND *)(unaff_EBP + 8),0x10,0,0);
      FUN_10023969();
      return;
    }
    if ((0x3b4 < *(uint *)(unaff_EBP + -0x14)) && (*(uint *)(unaff_EBP + -0x14) < 0x3b9)) {
LAB_10023535:
      if (*(char *)(DAT_10054788 + 0x94d0) == '\0') {
        FUN_1000f11f(*(int *)(unaff_EBP + 0xc),*(uint *)(unaff_EBP + 0x10),
                     *(uint *)(unaff_EBP + 0x14));
      }
      FUN_10023969();
      return;
    }
  }
  else if (*(uint *)(unaff_EBP + -0x14) < 0x52d) {
    if (*(uint *)(unaff_EBP + -0x14) == 0x52c) {
      if ((*(uint *)(unaff_EBP + 0x14) & 0xffff) == 0) {
        uVar4 = ResGetType(*(int *)(DAT_10054788 + 0xbcc),*(uint *)(unaff_EBP + 0x10));
        FUN_10010b82(*(uint *)(unaff_EBP + 0x10),CONCAT31(extraout_var_00,uVar4));
      }
      else {
        FUN_10022a0a(*(uint *)(unaff_EBP + 0x14) & 0xffff,*(undefined4 *)(unaff_EBP + 0x10),0);
      }
      FUN_10023969();
      return;
    }
    if (*(int *)(unaff_EBP + -0x14) == 0x4c8) {
      FUN_10023f41();
      FUN_10023969();
      return;
    }
    if (*(int *)(unaff_EBP + -0x14) == 0x4c9) {
      FUN_1001cd8f(param_1,CONCAT31(0xdf1002,cVar5),(uint *)(DAT_10054788 + 0xb86));
      FUN_10023969();
      return;
    }
  }
  else {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + -0x52d;
    if (*(uint *)(unaff_EBP + -0x14) < 0xc9) {
                    /* WARNING: Jumptable with 0 entries at 0x10023881 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(FUN_10023888 + (uint)(byte)FUN_100238a0[*(int *)(unaff_EBP + -0x14)] * 4))();
      return;
    }
  }
switchD_100237b3_caseD_3:
  if (((*(int *)(DAT_10054788 + 0x17c3) == 0) || (*(uint *)(unaff_EBP + 0xc) < 0x6bc)) ||
     (0x71f < *(uint *)(unaff_EBP + 0xc))) {
    *(undefined4 *)(unaff_EBP + -8) = 0;
  }
  else {
    (**(code **)(DAT_10054788 + 0x17c3))
              (*(undefined4 *)(DAT_10054788 + 0xba4),*(undefined4 *)(unaff_EBP + 0xc),
               *(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + 0x14));
  }
  FUN_10023969();
  return;
}

/* ===== pass=ptrtargets address=0x10024b20 name=switchD_10024b19::switchdataD_10024b20 attributed_new_bytes=16 ===== */
// rea decompile_all
// name: switchD_10024b19::switchdataD_10024b20
// address: 0x10024b20
// body: available
// range: 0x10024b20-0x10024b45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __thiscall switchD_10024b19::switchdataD_10024b20(byte param_1,int param_2)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_retaddr;
  
  *(byte *)(unaff_EBX + -1) = *(byte *)(unaff_EBX + -1) ^ param_1;
  *(char *)(unaff_retaddr + -0x75) =
       *(char *)(unaff_retaddr + -0x75) + (char)((uint)(param_2 + -1) >> 8);
  return *(undefined4 *)(unaff_EBP + 8);
}

/* ===== pass=tailcleanup address=0x10025494 name=TAIL_10025494 attributed_new_bytes=4 ===== */
// rea decompile_all
// name: TAIL_10025494
// address: 0x10025494
// body: available
// range: 0x10025494-0x10025497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5933e0699a704f59f0ac5d3c782691d3f0908ec33b8faea0e70e743eb4ed7e7e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\RTLIB32.DLL.tsv (sha256 8aa028cc1d01b00ffa631806c0aeceafeb868599fe7ccfb1012e4b8b80409aa7: 12 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 12 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void TAIL_10025494(void)

{
  return;
}

/* ===== pass=coderuns address=0x10025bd0 name=CODE_10025bd0 attributed_new_bytes=44 ===== */
// rea decompile_all
// name: CODE_10025bd0
// address: 0x10025bd0
// body: available
// range: 0x10025bd0-0x10025bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b29168b50f2f709b95fbb13f72d4f1822085a19e70872b0e0cfc74482d6a0d08
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\remcode-seeds\RTLIB32.DLL.tsv (sha256 38f900a3b261912c8a5387349080cd040df858112e76d42e02699ca699f76e44: 10 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 10 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8 CODE_10025bd0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_4 == 0) {
    uVar4 = param_2 / param_3;
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    uVar8 = param_1;
    uVar6 = param_4;
    uVar7 = param_2;
    uVar4 = param_3;
    do {
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar7 & 1;
      uVar7 = uVar7 >> 1;
      uVar8 = (uint)(CONCAT14(uVar3 != 0,uVar8) >> 1);
    } while (uVar6 != 0);
    uVar1 = CONCAT44(uVar7,uVar8) / (ulonglong)uVar4;
    iVar5 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar8 = uVar4 + iVar5 * param_4;
    if (((CARRY4(uVar4,iVar5 * param_4)) || (param_2 < uVar8)) ||
       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {
      iVar5 = iVar5 + -1;
    }
    uVar4 = 0;
  }
  return CONCAT44(uVar4,iVar5);
}

/* ===== pass=coderuns address=0x10025bfc name=CODE_10025bfc attributed_new_bytes=60 ===== */
// rea decompile_all
// name: CODE_10025bfc
// address: 0x10025bfc
// body: available
// range: 0x10025bfc-0x10025c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b29168b50f2f709b95fbb13f72d4f1822085a19e70872b0e0cfc74482d6a0d08
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\remcode-seeds\RTLIB32.DLL.tsv (sha256 38f900a3b261912c8a5387349080cd040df858112e76d42e02699ca699f76e44: 10 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 10 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __fastcall
CODE_10025bfc(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,
             uint param_6,uint param_7,int param_8)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_EBX;
  
  uVar4 = param_5;
  do {
    uVar5 = param_1 & 1;
    param_1 = param_1 >> 1;
    unaff_EBX = (uint)(CONCAT14(uVar5 != 0,unaff_EBX) >> 1);
    uVar5 = param_2 & 1;
    param_2 = param_2 >> 1;
    uVar4 = (uint)(CONCAT14(uVar5 != 0,uVar4) >> 1);
  } while (param_1 != 0);
  uVar1 = CONCAT44(param_2,uVar4) / (ulonglong)unaff_EBX;
  iVar3 = (int)uVar1;
  lVar2 = (ulonglong)param_7 * (uVar1 & 0xffffffff);
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar5 = uVar4 + iVar3 * param_8;
  if (((CARRY4(uVar4,iVar3 * param_8)) || (param_6 < uVar5)) ||
     ((param_6 <= uVar5 && (param_5 < (uint)lVar2)))) {
    iVar3 = iVar3 + -1;
  }
  return iVar3;
}

/* ===== pass=coderuns address=0x10025c41 name=CODE_10025c41 attributed_new_bytes=42 ===== */
// rea decompile_all
// name: CODE_10025c41
// address: 0x10025c41
// body: available
// range: 0x10025c41-0x10025c6a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b29168b50f2f709b95fbb13f72d4f1822085a19e70872b0e0cfc74482d6a0d08
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\remcode-seeds\RTLIB32.DLL.tsv (sha256 38f900a3b261912c8a5387349080cd040df858112e76d42e02699ca699f76e44: 10 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 10 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8 CODE_10025c41(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  if (param_5 == 0) {
    iVar7 = (int)(((ulonglong)param_3 % (ulonglong)param_4 << 0x20 | (ulonglong)param_2) %
                 (ulonglong)param_4);
    iVar8 = 0;
  }
  else {
    uVar5 = param_2;
    uVar6 = param_5;
    uVar9 = param_3;
    uVar4 = param_4;
    do {
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar9 & 1;
      uVar9 = uVar9 >> 1;
      uVar5 = (uint)(CONCAT14(uVar3 != 0,uVar5) >> 1);
    } while (uVar6 != 0);
    uVar1 = CONCAT44(uVar9,uVar5) / (ulonglong)uVar4;
    uVar4 = (int)uVar1 * param_5;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_4;
    uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = (uint)lVar2;
    uVar9 = uVar6 + uVar4;
    if (((CARRY4(uVar6,uVar4)) || (param_3 < uVar9)) || ((param_3 <= uVar9 && (param_2 < uVar5)))) {
      bVar10 = uVar5 < param_4;
      uVar5 = uVar5 - param_4;
      uVar9 = (uVar9 - param_5) - (uint)bVar10;
    }
    iVar7 = -(uVar5 - param_2);
    iVar8 = -(uint)(uVar5 - param_2 != 0) - ((uVar9 - param_3) - (uint)(uVar5 < param_2));
  }
  return CONCAT44(iVar8,iVar7);
}

/* ===== pass=coderuns address=0x10025c6b name=CODE_10025c6b attributed_new_bytes=74 ===== */
// rea decompile_all
// name: CODE_10025c6b
// address: 0x10025c6b
// body: available
// range: 0x10025c6b-0x10025cb4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b29168b50f2f709b95fbb13f72d4f1822085a19e70872b0e0cfc74482d6a0d08
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\remcode-seeds\RTLIB32.DLL.tsv (sha256 38f900a3b261912c8a5387349080cd040df858112e76d42e02699ca699f76e44: 10 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 10 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8 __fastcall
CODE_10025c6b(uint param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5,uint param_6,
             int param_7)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_EBX;
  bool bVar7;
  
  uVar3 = param_4;
  do {
    uVar4 = param_1 & 1;
    param_1 = param_1 >> 1;
    unaff_EBX = (uint)(CONCAT14(uVar4 != 0,unaff_EBX) >> 1);
    uVar4 = param_2 & 1;
    param_2 = param_2 >> 1;
    uVar3 = (uint)(CONCAT14(uVar4 != 0,uVar3) >> 1);
  } while (param_1 != 0);
  uVar1 = CONCAT44(param_2,uVar3) / (ulonglong)unaff_EBX;
  uVar3 = (int)uVar1 * param_7;
  lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_6;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar6 = uVar5 + uVar3;
  if (((CARRY4(uVar5,uVar3)) || (param_5 < uVar6)) || ((param_5 <= uVar6 && (param_4 < uVar4)))) {
    bVar7 = uVar4 < param_6;
    uVar4 = uVar4 - param_6;
    uVar6 = (uVar6 - param_7) - (uint)bVar7;
  }
  return CONCAT44(-(uint)(uVar4 - param_4 != 0) - ((uVar6 - param_5) - (uint)(uVar4 < param_4)),
                  -(uVar4 - param_4));
}

/* ===== pass=ptrtargets address=0x100275c8 name=switchD_100275a6::switchdataD_100275c8 attributed_new_bytes=15 ===== */
// rea decompile_all
// name: switchD_100275a6::switchdataD_100275c8
// address: 0x100275c8
// body: available
// range: 0x100275c8-0x100275d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Instruction at (ram,0x100275d9) overlaps instruction at (ram,0x100275d7)
    */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x100275db) */

void __fastcall switchD_100275a6::switchdataD_100275c8(undefined4 param_1,char param_2)

{
  code *pcVar1;
  undefined4 in_EAX;
  byte *pbVar2;
  int unaff_EBP;
  
  pbVar2 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),0x75);
  if ((byte)(param_2 + *pbVar2 + *pbVar2) == '\0') {
    *(char *)(unaff_EBP + 0x100275) =
         *(char *)(unaff_EBP + 0x100275) + (char)((uint)param_1 >> 8) +
         CARRY1(param_2 + *pbVar2,*pbVar2);
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ===== pass=ptrtargets address=0x100275dc name=switchD_100275a6::switchdataD_100275dc attributed_new_bytes=20 ===== */
// rea decompile_all
// name: switchD_100275a6::switchdataD_100275dc
// address: 0x100275dc
// body: available
// range: 0x100275dc-0x100275ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100275ef with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void switchD_100275a6::switchdataD_100275dc(void)

{
  code *pcVar1;
  int in_EAX;
  
  *(char *)((int)register0x00000010 + in_EAX) =
       *(char *)((int)register0x00000010 + in_EAX) + (char)in_EAX;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ===== pass=ptrtargets address=0x10031509 name=switchD_100314e2::switchdataD_10031509 attributed_new_bytes=97 ===== */
// rea decompile_all
// name: switchD_100314e2::switchdataD_10031509
// address: 0x10031509
// body: available
// range: 0x10031509-0x100315f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool switchD_100314e2::switchdataD_10031509(void)

{
  int in_EAX;
  int iVar1;
  int unaff_EBP;
  int *unaff_EDI;
  undefined4 uStack00000134;
  
  *(char *)unaff_EDI = (char)*unaff_EDI + (char)in_EAX;
  *unaff_EDI = *unaff_EDI + in_EAX;
  DAT_1005e9ac = *(uint *)(unaff_EBP + -4) & 0xffff;
  DAT_1005e9b0 = *(undefined1 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -8) = 0;
  *(undefined1 *)(unaff_EBP + -8) = *(undefined1 *)(unaff_EBP + 0xc);
  if ((*(uint *)(unaff_EBP + -4) & 0xffff) != 0) {
    *(undefined1 *)(unaff_EBP + -7) = *DAT_1005e980;
  }
  if (1 < (*(uint *)(unaff_EBP + -4) & 0xffff)) {
    *(undefined1 *)(unaff_EBP + -6) = DAT_1005e980[1];
  }
  uStack00000134 = 0x100315cc;
  iVar1 = FUN_100315fa(*(int *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + -8));
  if (iVar1 != 0) {
    DAT_1005e980 = DAT_1005e980 + (*(uint *)(unaff_EBP + -4) & 0xffff);
  }
  return iVar1 != 0;
}

/* ===== pass=ptrtargets address=0x10035532 name=switchD_1003552b::switchdataD_10035532 attributed_new_bytes=16 ===== */
// rea decompile_all
// name: switchD_1003552b::switchdataD_10035532
// address: 0x10035532
// body: available
// range: 0x10035532-0x100355af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Instruction at (ram,0x10035590) overlaps instruction at (ram,0x1003558c)
    */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall switchD_1003552b::switchdataD_10035532(int param_1,int param_2)

{
  char unaff_0006ba00;
  undefined1 *unaff_0006be00;
  char cVar1;
  int *in_EAX;
  undefined4 *puVar2;
  undefined4 *unaff_EBP;
  char in_ZF;
  undefined4 uStack_c;
  
  if (param_1 == 1 || in_ZF == '\0') {
    if ((POPCOUNT(param_2 + *in_EAX + *in_EAX & 0xff) & 1U) == 0) {
      unaff_0006ba00 = '\x10';
      unaff_0006be00 = (undefined1 *)((int)register0x00000010 + -8);
      puVar2 = (undefined4 *)((int)register0x00000010 + -8);
      cVar1 = '\x0f';
      do {
        unaff_EBP = unaff_EBP + -1;
        puVar2 = puVar2 + -1;
        *puVar2 = *unaff_EBP;
        cVar1 = cVar1 + -1;
      } while ('\0' < cVar1);
    }
    else {
      *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
    }
  }
  else {
    *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
  }
  *(undefined1 **)((int)register0x00000010 + (uint)(byte)(unaff_0006ba00 - 1) * -4 + -4) =
       unaff_0006be00;
  *(undefined2 *)(*(int *)(unaff_0006be00 + 8) + 0x12) = *(undefined2 *)(unaff_0006be00 + 0xc);
  *(short *)(*(int *)(unaff_0006be00 + 8) + 0xe) = (short)(1 << (unaff_0006be00[0xc] & 0x1f)) + -1;
  *(short *)(*(int *)(unaff_0006be00 + 8) + 0x10) =
       *(short *)(*(int *)(unaff_0006be00 + 8) + 0xe) + -1;
  *(undefined1 *)(*(int *)(unaff_0006be00 + 8) + 0x30) = 0;
  *(undefined2 *)(*(int *)(unaff_0006be00 + 8) + 0xc) = 0;
  *(undefined2 *)(*(int *)(unaff_0006be00 + 8) + 0x16) = 0;
  *(undefined2 *)(*(int *)(unaff_0006be00 + 8) + 0x18) = 0;
  *(undefined2 *)(*(int *)(unaff_0006be00 + 8) + 0x1a) = 0;
  *(undefined2 *)(*(int *)(unaff_0006be00 + 8) + 0x1c) = 0;
  return;
}

/* ===== pass=ptrtargets address=0x1003a4e3 name=switchD_1003a4dc::switchdataD_1003a4e3 attributed_new_bytes=28 ===== */
// rea decompile_all
// name: switchD_1003a4dc::switchdataD_1003a4e3
// address: 0x1003a4e3
// body: available
// range: 0x1003a4e3-0x1003a4fe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_1003a4dc::switchdataD_1003a4e3(char *param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  char cVar3;
  undefined1 *in_EAX;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char *extraout_ECX;
  undefined4 unaff_ESI;
  undefined1 *unaff_EDI;
  
  piVar4 = (int *)CONCAT31((int3)((uint)unaff_ESI >> 8),DAT_a1711003);
  pcVar2 = (code *)swi(4);
  if (SCARRY4(param_2,*piVar4)) {
    piVar4 = (int *)(*pcVar2)();
    param_1 = extraout_ECX;
  }
  DAT_a1911003 = SUB41(piVar4,0);
  *unaff_EDI = *in_EAX;
  uVar1 = *(undefined4 *)(in_EAX + 1);
  unaff_EDI[1] = in_EAX[5];
  *(undefined4 *)(unaff_EDI + 2) = *(undefined4 *)(in_EAX + 6);
  cVar3 = (char)uVar1;
  *param_1 = *param_1 + cVar3;
  iVar5 = CONCAT31((int3)((uint)uVar1 >> 8),cVar3 + (char)*(int *)(in_EAX + 10)) +
          *(int *)(in_EAX + 10);
  pcVar6 = (char *)(CONCAT31((int3)((uint)iVar5 >> 8),(char)iVar5 + '\x06') + 0x1b8);
  *pcVar6 = *pcVar6 + (char)pcVar6;
  *pcVar6 = *pcVar6 + (char)pcVar6;
  return;
}

/* ===== pass=ptrtargets address=0x1003a4ff name=switchD_1003a4dc::switchdataD_1003a4ff attributed_new_bytes=23 ===== */
// rea decompile_all
// name: switchD_1003a4dc::switchdataD_1003a4ff
// address: 0x1003a4ff
// body: available
// range: 0x1003a4ff-0x1003a526 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_1003a4dc::switchdataD_1003a4ff(char *param_1)

{
  undefined4 in_EAX;
  int iVar1;
  char *pcVar2;
  int *unaff_ESI;
  
  *param_1 = *param_1 + (char)in_EAX;
  iVar1 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_ESI) + *unaff_ESI;
  pcVar2 = (char *)(CONCAT31((int3)((uint)iVar1 >> 8),(char)iVar1 + '\x06') + 0x1b8);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  return;
}

/* ===== pass=ptrtargets address=0x1003ab65 name=switchD_1003ab5e::switchdataD_1003ab65 attributed_new_bytes=92 ===== */
// rea decompile_all
// name: switchD_1003ab5e::switchdataD_1003ab65
// address: 0x1003ab65
// body: available
// range: 0x1003ab65-0x1003abcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Unable to track spacebase fully for stack */

undefined8 __fastcall switchD_1003ab5e::switchdataD_1003ab65(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  bool bVar7;
  int *in_EAX;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  byte bVar11;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  undefined8 uVar12;
  undefined4 uStack_8;
  
  iVar10 = *in_EAX;
  iVar3 = *in_EAX;
  puVar8 = (uint *)(unaff_EBX + -0x596ceffd);
  uVar4 = *puVar8;
  *puVar8 = *puVar8 >> 3;
  *(char *)(unaff_EBX + -0x3eeffc5a) =
       *(char *)(unaff_EBX + -0x3eeffc5a) + (char)((uint)in_EAX >> 8) + ((uVar4 >> 2 & 1) != 0);
  *(int **)(unaff_EDI + 2) = in_EAX;
  iVar5 = *in_EAX;
  *(int *)(unaff_EDI + -0x593eeff7) = *(int *)(unaff_EDI + -0x593eeff7) << 1;
  puVar8 = (uint *)CONCAT31((int3)((uint)in_EAX >> 8),
                            *(undefined1 *)(unaff_EBX + ((uint)in_EAX & 0xff)));
  *(undefined4 *)
   ((int)&uStack_8 +
   (uint)CARRY4(param_2 + iVar10 + iVar3 + iVar5 + *in_EAX + *puVar8,*puVar8) +
   *(int *)(unaff_EDI + -0x57cbeff5)) = 0x1003ab9a;
  uVar12 = func_0x5213af44();
  piVar9 = (int *)uVar12;
  iVar10 = (int)((ulonglong)uVar12 >> 0x20) + *piVar9 + *piVar9 + *piVar9;
  puVar8 = (uint *)(unaff_EBX + -0x5868effd);
  uVar4 = *puVar8;
  *puVar8 = *puVar8 >> 3;
  bVar7 = (uVar4 >> 2 & 1) != 0;
  pbVar1 = (byte *)(unaff_EDI + 0x13);
  bVar2 = *pbVar1;
  bVar11 = (byte)((uint)unaff_EBX >> 8);
  bVar6 = *pbVar1 + bVar11;
  *pbVar1 = bVar6 + bVar7;
  *(char *)(unaff_EDI + 0x241003b7) =
       *(char *)(unaff_EDI + 0x241003b7) + (char)iVar10 +
       (CARRY1(bVar2,bVar11) || CARRY1(bVar6,bVar7));
  return CONCAT44(iVar10 + *piVar9,*(undefined4 *)(unaff_EBP + -4));
}

/* ===== pass=tailcleanup address=0x1004817a name=TAIL_1004817a attributed_new_bytes=7 ===== */
// rea decompile_all
// name: TAIL_1004817a
// address: 0x1004817a
// body: available
// range: 0x1004817a-0x10048180 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5933e0699a704f59f0ac5d3c782691d3f0908ec33b8faea0e70e743eb4ed7e7e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004817f to 0x10048175 __ctrandisp1 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\RTLIB32.DLL.tsv (sha256 8aa028cc1d01b00ffa631806c0aeceafeb868599fe7ccfb1012e4b8b80409aa7: 12 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 12 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void TAIL_1004817a(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}

/* ===== pass=tailcleanup address=0x10048181 name=TAIL_10048181 attributed_new_bytes=7 ===== */
// rea decompile_all
// name: TAIL_10048181
// address: 0x10048181
// body: available
// range: 0x10048181-0x10048187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5933e0699a704f59f0ac5d3c782691d3f0908ec33b8faea0e70e743eb4ed7e7e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10048186 to 0x10048175 __ctrandisp1 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\RTLIB32.DLL.tsv (sha256 8aa028cc1d01b00ffa631806c0aeceafeb868599fe7ccfb1012e4b8b80409aa7: 12 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 12 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void TAIL_10048181(uint param_1,int param_2)

{
  __ctrandisp1(param_1,param_2);
  return;
}

/* ===== pass=tailcleanup address=0x10048188 name=TAIL_10048188 attributed_new_bytes=10 ===== */
// rea decompile_all
// name: TAIL_10048188
// address: 0x10048188
// body: available
// range: 0x10048188-0x10048191 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5933e0699a704f59f0ac5d3c782691d3f0908ec33b8faea0e70e743eb4ed7e7e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004818d to 0x1004837b __ctrandisp2 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\RTLIB32.DLL.tsv (sha256 8aa028cc1d01b00ffa631806c0aeceafeb868599fe7ccfb1012e4b8b80409aa7: 12 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 12 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void TAIL_10048188(uint param_1,int param_2,uint param_3,int param_4)

{
  __ctrandisp2(param_1,param_2,param_3,param_4);
  return;
}

/* ===== pass=tailcleanup address=0x10048192 name=TAIL_10048192 attributed_new_bytes=10 ===== */
// rea decompile_all
// name: TAIL_10048192
// address: 0x10048192
// body: available
// range: 0x10048192-0x1004819b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5933e0699a704f59f0ac5d3c782691d3f0908ec33b8faea0e70e743eb4ed7e7e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10048197 to 0x1004833e __cintrindisp1 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\RTLIB32.DLL.tsv (sha256 8aa028cc1d01b00ffa631806c0aeceafeb868599fe7ccfb1012e4b8b80409aa7: 12 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 12 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall TAIL_10048192(undefined4 param_1)

{
  __cintrindisp1(param_1,0x10053980);
  return;
}

/* ===== pass=tailcleanup address=0x1004819c name=TAIL_1004819c attributed_new_bytes=7 ===== */
// rea decompile_all
// name: TAIL_1004819c
// address: 0x1004819c
// body: available
// range: 0x1004819c-0x100481a2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5933e0699a704f59f0ac5d3c782691d3f0908ec33b8faea0e70e743eb4ed7e7e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\RTLIB32.DLL.tsv (sha256 8aa028cc1d01b00ffa631806c0aeceafeb868599fe7ccfb1012e4b8b80409aa7: 12 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 12 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void TAIL_1004819c(void)

{
  undefined4 in_ECX;
  
  __cintrindisp1(in_ECX,0x100539a0);
  return;
}

/* ===== pass=tailcleanup address=0x100481a3 name=TAIL_100481a3 attributed_new_bytes=7 ===== */
// rea decompile_all
// name: TAIL_100481a3
// address: 0x100481a3
// body: available
// range: 0x100481a3-0x100481a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5933e0699a704f59f0ac5d3c782691d3f0908ec33b8faea0e70e743eb4ed7e7e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\RTLIB32.DLL.tsv (sha256 8aa028cc1d01b00ffa631806c0aeceafeb868599fe7ccfb1012e4b8b80409aa7: 12 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 12 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void TAIL_100481a3(void)

{
  undefined4 in_ECX;
  
  __cintrindisp1(in_ECX,0x100539c0);
  return;
}

/* ===== pass=blocktails address=0x1004826c name=TAILBLOCK_1004826c attributed_new_bytes=15 ===== */
// rea decompile_all
// name: TAILBLOCK_1004826c
// address: 0x1004826c
// body: available
// range: 0x1004826c-0x1004828b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69f30dc011c41fcf4b631b509a2f0065ad7bdaac52ad1c5bdb20f3331e15ece6
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\frag2-seeds\RTLIB32.DLL.tsv (sha256 eb7dc18f9ee95e344ba207e7bb1754f8593c0ab7ca0c1b5b59c053a0be51ad85: 1 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 1 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 __fastcall TAILBLOCK_1004826c(undefined4 param_1)

{
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  float10 fVar1;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  fVar1 = (float10)fpatan(ABS(in_ST1),ABS(in_ST0));
  if ((char)param_1 != '\0') {
    fVar1 = (float10)3.141592653589793 - fVar1;
  }
  if ((char)((uint)param_1 >> 8) != '\0') {
    fVar1 = -fVar1;
  }
  return fVar1;
}

/* ===== pass=ptrtargets address=0x10048610 name=__forcdecpt attributed_new_bytes=101 ===== */
// rea decompile_all
// name: __forcdecpt
// address: 0x10048610
// body: available
// range: 0x10048610-0x10048674 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* Library Function - Single Match
    __forcdecpt
   
   Library: Visual Studio 1998 Release */

void __cdecl __forcdecpt(char *_Buf)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = _tolower((int)*_Buf);
  if (iVar2 != 0x65) {
    do {
      _Buf = _Buf + 1;
      if (DAT_1004e6f4 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_1004e4e8 + *_Buf * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*_Buf,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *_Buf;
  *_Buf = DAT_1004e6f8;
  do {
    _Buf = _Buf + 1;
    cVar1 = *_Buf;
    *_Buf = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}

/* ===== pass=ptrtargets address=0x100486e0 name=FUN_100486e0 attributed_new_bytes=23 ===== */
// rea decompile_all
// name: FUN_100486e0
// address: 0x100486e0
// body: available
// range: 0x100486e0-0x100486f6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool __cdecl FUN_100486e0(double *param_1)

{
  return 0.0 <= *param_1;
}

/* ===== pass=tailcleanup address=0x10048c5d name=TAIL_10048c5d attributed_new_bytes=7 ===== */
// rea decompile_all
// name: TAIL_10048c5d
// address: 0x10048c5d
// body: available
// range: 0x10048c5d-0x10048c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5933e0699a704f59f0ac5d3c782691d3f0908ec33b8faea0e70e743eb4ed7e7e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10048c62 to 0x10048c5a FUN_10048c5a (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\RTLIB32.DLL.tsv (sha256 8aa028cc1d01b00ffa631806c0aeceafeb868599fe7ccfb1012e4b8b80409aa7: 12 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 12 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void TAIL_10048c5d(void)

{
  FUN_10048d19();
  FUN_10048c5a();
  return;
}

/* ===== pass=tailcleanup address=0x10048c6d name=TAIL_10048c6d attributed_new_bytes=5 ===== */
// rea decompile_all
// name: TAIL_10048c6d
// address: 0x10048c6d
// body: available
// range: 0x10048c6d-0x10048c71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5933e0699a704f59f0ac5d3c782691d3f0908ec33b8faea0e70e743eb4ed7e7e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\RTLIB32.DLL.tsv (sha256 8aa028cc1d01b00ffa631806c0aeceafeb868599fe7ccfb1012e4b8b80409aa7: 12 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 12 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 TAIL_10048c6d(void)

{
  return (float10)1;
}

/* ===== pass=ptrtargets address=0x1004a700 name=switchD_1004a259::switchdataD_1004a700 attributed_new_bytes=20 ===== */
// rea decompile_all
// name: switchD_1004a259::switchdataD_1004a700
// address: 0x1004a700
// body: available
// range: 0x1004a700-0x1004a713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall switchD_1004a259::switchdataD_1004a700(int param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined3 uVar3;
  undefined4 unaff_EBX;
  int *piVar4;
  int iVar5;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  cVar2 = (char)in_EAX;
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  iVar5 = (int)((longlong)*(int *)(param_2 + -0x5d94effc) * 4);
  piVar4 = (int *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                           CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02' +
                                    ((longlong)iVar5 !=
                                    (longlong)*(int *)(param_2 + -0x5d94effc) * 4),(char)unaff_EBX))
  ;
  DAT_a2601004 = cVar2;
  *unaff_EDI = *unaff_ESI;
  pcVar1 = (char *)(param_1 + CONCAT31(uVar3,cVar2 + ' '));
  *pcVar1 = *pcVar1 + cVar2 + ' ';
  _DAT_a3071004 = CONCAT31(uVar3,cVar2 + *param_2 + -0x78) + *piVar4;
                    /* WARNING: Could not recover jumptable at 0x1004a760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar5 + 0x1040014 +
              CONCAT31(CONCAT21((short)((uint)_DAT_a3071004 >> 0x10),
                                (char)((uint)_DAT_a3071004 >> 8) + (char)piVar4[-0x173b7bff] +
                                (0xef < (byte)_DAT_a3071004)),(byte)_DAT_a3071004 + 0x20)))();
  return;
}

/* ===== pass=ptrtargets address=0x1004a714 name=switchD_1004a259::switchdataD_1004a714 attributed_new_bytes=60 ===== */
// rea decompile_all
// name: switchD_1004a259::switchdataD_1004a714
// address: 0x1004a714
// body: available
// range: 0x1004a714-0x1004a74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall switchD_1004a259::switchdataD_1004a714(int param_1,char *param_2)

{
  int in_EAX;
  int *unaff_EBX;
  undefined4 auStack_7ffffffc [536870911];
  
  *(char *)(param_1 + in_EAX) = *(char *)(param_1 + in_EAX) + (char)in_EAX;
  _DAT_a3071004 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + *param_2 + 'h') + *unaff_EBX;
                    /* WARNING: Could not recover jumptable at 0x1004a760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)register0x00000010 +
              CONCAT31(CONCAT21((short)((uint)_DAT_a3071004 >> 0x10),
                                (char)((uint)_DAT_a3071004 >> 8) + (char)unaff_EBX[-0x173b7bff] +
                                (0xef < (byte)_DAT_a3071004)),(byte)_DAT_a3071004 + 0x20) +
              0x1040014))();
  return;
}

/* ===== pass=ptrtargets address=0x1004a750 name=switchD_1004a300::switchdataD_1004a750 attributed_new_bytes=16 ===== */
// rea decompile_all
// name: switchD_1004a300::switchdataD_1004a750
// address: 0x1004a750
// body: available
// range: 0x1004a750-0x1004a75f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void switchD_1004a300::switchdataD_1004a750(void)

{
  undefined4 in_EAX;
  int unaff_EBX;
  undefined4 auStack_7ffffffc [536870911];
  
                    /* WARNING: Could not recover jumptable at 0x1004a760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _DAT_a3071004 = in_EAX;
  (**(code **)((int)register0x00000010 +
              CONCAT31(CONCAT21((short)((uint)in_EAX >> 0x10),
                                (char)((uint)in_EAX >> 8) + *(char *)(unaff_EBX + -0x5cedeffc) +
                                (0xef < (byte)in_EAX)),(byte)in_EAX + 0x20) + 0x1040014))();
  return;
}

/* ===== pass=ptrtargets address=0x1004a764 name=switchD_1004a300::switchdataD_1004a764 attributed_new_bytes=60 ===== */
// rea decompile_all
// name: switchD_1004a300::switchdataD_1004a764
// address: 0x1004a764
// body: available
// range: 0x1004a764-0x1004a79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a79f with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_1004a300::switchdataD_1004a764(int param_1)

{
  code *pcVar1;
  int in_EAX;
  
  *(char *)(param_1 + in_EAX) = *(char *)(param_1 + in_EAX) + (char)in_EAX;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

