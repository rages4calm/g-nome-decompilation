/* NETGN.R32 - REA deep-recovery pseudocode (patched Ghidra 12.2 decompiler)
 * 21 functions/blocks from ptrtargets/coderuns/tailcleanup/fragments passes;
 * only functions contributing previously uncovered executable bytes are included.
 * Alternative boundaries: these are NOT merged into the 7,552 primary confirmed functions.
 * See analysis/rea-deep/README.md. Do not link without checking overlapping boundaries.
 */

/* ===== pass=ptrtargets address=0x10003c16 name=switchD_10003c0f::switchdataD_10003c16 attributed_new_bytes=15 ===== */
// rea decompile_all
// name: switchD_10003c0f::switchdataD_10003c16
// address: 0x10003c16
// body: available
// range: 0x10003c16-0x10003c24 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __fastcall switchD_10003c0f::switchdataD_10003c16(int param_1,undefined4 param_2)

{
  char *in_EAX;
  uint *puVar1;
  char cVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  cVar2 = (char)param_2;
  *in_EAX = *in_EAX + cVar2;
  if (param_1 == 1 || *in_EAX != '\0') {
    *in_EAX = *in_EAX + cVar2;
    out(0x3b,(char)in_EAX);
    *in_EAX = *in_EAX + cVar2;
    puVar1 = (uint *)CONCAT31((int3)((uint)in_EAX >> 8),
                              *(undefined1 *)(unaff_EBX + ((uint)in_EAX & 0xff)));
    *(char *)(unaff_EDI + 0x10003c) =
         *(char *)(unaff_EDI + 0x10003c) + (char)((uint)param_2 >> 8) + (puVar1 < (uint *)*puVar1);
  }
  return 0;
}

/* ===== pass=ptrtargets address=0x10003c2a name=switchD_10003c0f::switchdataD_10003c2a attributed_new_bytes=55 ===== */
// rea decompile_all
// name: switchD_10003c0f::switchdataD_10003c2a
// address: 0x10003c2a
// body: available
// range: 0x10003c2a-0x10003c60 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 switchD_10003c0f::switchdataD_10003c2a(void)

{
  int in_EAX;
  
  *(char *)((int)register0x00000010 + in_EAX) =
       *(char *)((int)register0x00000010 + in_EAX) + (char)in_EAX;
  return 0;
}

/* ===== pass=ptrtargets address=0x10003fea name=switchD_10003fe3::switchdataD_10003fea attributed_new_bytes=20 ===== */
// rea decompile_all
// name: switchD_10003fe3::switchdataD_10003fea
// address: 0x10003fea
// body: available
// range: 0x10003fea-0x10003ffd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall switchD_10003fe3::switchdataD_10003fea(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  char cVar6;
  char cVar9;
  undefined4 in_EAX;
  char *pcVar8;
  uint uVar7;
  char cVar10;
  undefined2 uVar11;
  undefined1 unaff_BH;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  byte in_AF;
  
  lVar3 = CONCAT44(param_2,in_EAX) / (longlong)_DAT_3f121000;
  lVar4 = CONCAT44(param_2,in_EAX) % (longlong)_DAT_3f121000;
  cVar10 = (char)lVar4;
  *(char *)lVar3 = *(char *)lVar3 + cVar10;
  uVar11 = (undefined2)lVar4;
  uVar1 = in(uVar11);
  *unaff_EDI = uVar1;
  bVar2 = 9 < ((byte)lVar3 & 0xf) | in_AF;
  uVar7 = CONCAT31((int3)((ulonglong)lVar3 >> 8),(byte)lVar3 + bVar2 * -6) & 0xffffff0f;
  bVar5 = (byte)uVar7;
  cVar9 = (char)((ulonglong)lVar3 >> 8) - bVar2;
  pcVar8 = (char *)CONCAT22((short)(uVar7 >> 0x10),CONCAT11(cVar9,bVar5));
  *pcVar8 = *pcVar8 + cVar10;
  uVar1 = in(uVar11);
  unaff_EDI[1] = uVar1;
  bVar2 = 9 < bVar5 | bVar2;
  uVar7 = CONCAT31((int3)((uint)pcVar8 >> 8),bVar5 + bVar2 * -6) & 0xffffff0f;
  cVar6 = (char)uVar7;
  pcVar8 = (char *)CONCAT22((short)(uVar7 >> 0x10),CONCAT11(cVar9 - bVar2,cVar6));
  *pcVar8 = *pcVar8 + cVar10;
  LOCK();
  *(undefined1 *)(unaff_EDI + 2) = unaff_BH;
  UNLOCK();
  *pcVar8 = *pcVar8 + cVar10;
  pcVar8[param_1] = pcVar8[param_1] + cVar6;
  **(undefined4 **)(unaff_EBP + 0xc) = 1;
  FUN_100043c7();
  return;
}

/* ===== pass=ptrtargets address=0x10003ffe name=switchD_10003fe3::switchdataD_10003ffe attributed_new_bytes=37 ===== */
// rea decompile_all
// name: switchD_10003fe3::switchdataD_10003ffe
// address: 0x10003ffe
// body: available
// range: 0x10003ffe-0x10004022 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_10003fe3::switchdataD_10003ffe(int param_1)

{
  int in_EAX;
  int unaff_EBP;
  
  *(char *)(param_1 + in_EAX) = *(char *)(param_1 + in_EAX) + (char)in_EAX;
  **(undefined4 **)(unaff_EBP + 0xc) = 1;
  FUN_100043c7();
  return;
}

/* ===== pass=ptrtargets address=0x10005844 name=switchD_1000583d::switchdataD_10005844 attributed_new_bytes=104 ===== */
// rea decompile_all
// name: switchD_1000583d::switchdataD_10005844
// address: 0x10005844
// body: available
// range: 0x10005844-0x100058b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall switchD_1000583d::switchdataD_10005844(char param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  float fVar3;
  byte *pbVar4;
  float *pfVar5;
  char cVar6;
  byte *in_EAX;
  byte *pbVar7;
  char *pcVar8;
  char *extraout_ECX;
  byte bVar9;
  byte bVar10;
  char *pcVar11;
  char *pcVar12;
  int unaff_EBX;
  undefined1 *puVar13;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *unaff_EDI;
  undefined2 in_CS;
  char cVar14;
  char in_AF;
  float10 extraout_ST0;
  undefined8 uVar15;
  
  *in_EAX = *in_EAX + param_2;
  bVar9 = (byte)(*(int *)unaff_ESI * 0x10) ^ *unaff_EDI;
  pcVar12 = (char *)(CONCAT31((int3)((uint)(*(int *)unaff_ESI * 0x10) >> 8),bVar9) + 0x57);
  *pcVar12 = *pcVar12 + param_1;
  *in_EAX = *in_EAX + bVar9;
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + bVar9;
  bVar2 = *unaff_EDI;
  bVar10 = *unaff_EDI;
  *unaff_EDI = bVar10 + 0x10 + CARRY1(bVar1,bVar9);
  pbVar7 = (byte *)CONCAT22((short)((uint)in_EAX >> 0x10),
                            CONCAT11(((char)*unaff_EDI < '\0') << 7 | (*unaff_EDI == 0) << 6 |
                                     in_AF << 4 | ((POPCOUNT(*unaff_EDI) & 1U) == 0) << 2 | 2U |
                                     (0xef < bVar2 || CARRY1(bVar10 + 0x10,CARRY1(bVar1,bVar9))),
                                     (char)in_EAX));
  *pbVar7 = *pbVar7 + bVar9;
  pfVar5 = (float *)(unaff_EDI + 1);
  pbVar4 = unaff_ESI + 1;
  *unaff_EDI = *unaff_ESI;
  *pbVar7 = *pbVar7 + bVar9;
  cVar14 = CARRY1(*pbVar7,bVar9);
  _DAT_f2100053 = pfVar5;
  *pbVar7 = *pbVar7 + bVar9;
  puVar13 = &DAT_f210004b;
  _DAT_f210004b = 0x10005873;
  _DAT_f210004f = in_CS;
  uVar15 = func_0x22100057();
  pcVar11 = (char *)((ulonglong)uVar15 >> 0x20);
  pbVar7 = (byte *)uVar15;
  cVar6 = (char)uVar15;
  *(char *)(unaff_EBX + -0x7cefffaa) = *(char *)(unaff_EBX + -0x7cefffaa) + cVar6 + cVar14;
  *(byte **)(puVar13 + -4) = pbVar4;
  bVar10 = (byte)((ulonglong)uVar15 >> 0x20);
  *pbVar7 = *pbVar7 + bVar10;
  fVar3 = *pfVar5;
  *pfVar5 = (float)(pcVar11 + (int)*pfVar5);
  *extraout_ECX = *extraout_ECX + cVar6 + CARRY4((uint)fVar3,(uint)pcVar11);
  *(float **)(puVar13 + -8) = pfVar5;
  bVar1 = *pbVar7;
  *pbVar7 = *pbVar7 + bVar10;
  bVar2 = *pbVar4;
  *pbVar4 = bVar2 << 1 | CARRY1(bVar1,bVar10);
  pbVar7 = (byte *)CONCAT31((int3)((ulonglong)uVar15 >> 8),cVar6 + bVar10 + ((bVar2 & 0x80) != 0));
  *(byte **)(puVar13 + -0xc) = pbVar4;
  bVar1 = *pbVar7;
  *pbVar7 = *pbVar7 + bVar10;
  *pfVar5 = (float)extraout_ST0;
  *pcVar11 = *pcVar11 + (char)((ulonglong)uVar15 >> 8) + CARRY1(bVar1,bVar10);
  pcVar12 = *(char **)(puVar13 + -0xc);
  *pcVar12 = *pcVar12 + bVar10;
  pcVar8 = (char *)CONCAT22((short)((uint)pcVar12 >> 0x10),CONCAT11(0x56,(char)pcVar12));
  *pcVar8 = *pcVar8 + bVar10;
  fVar3 = *pfVar5;
  *pfVar5 = (float)(pcVar11 + (int)*pfVar5);
  *(char *)(unaff_EBX + 0x32100056) =
       *(char *)(unaff_EBX + 0x32100056) + (char)pcVar12 + CARRY4((uint)fVar3,(uint)pcVar11);
  *(float **)(puVar13 + -0xc) = pfVar5;
  *pcVar8 = *pcVar8 + bVar10;
  bVar1 = *(byte *)pfVar5;
  pcVar12 = (char *)CONCAT31((int3)((ulonglong)uVar15 >> 0x28),bVar10 ^ bVar1);
  *pcVar12 = *pcVar12 + (char)((ulonglong)uVar15 >> 0x28);
  *(float **)(puVar13 + -0x10) = pfVar5;
  *pcVar8 = *pcVar8 + (bVar10 ^ bVar1);
  return *(undefined4 *)(unaff_EBP + -8);
}

/* ===== pass=ptrtargets address=0x10007ab0 name=switchD_10007aa9::switchdataD_10007ab0 attributed_new_bytes=16 ===== */
// rea decompile_all
// name: switchD_10007aa9::switchdataD_10007ab0
// address: 0x10007ab0
// body: available
// range: 0x10007ab0-0x10007ad5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __fastcall switchD_10007aa9::switchdataD_10007ab0(undefined4 param_1,undefined2 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 in_EAX;
  byte unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  byte in_CF;
  bool bVar4;
  
  bVar1 = (byte)in_EAX;
  out(param_2,bVar1);
  bVar3 = (byte)((uint)param_1 >> 8);
  bVar2 = bVar1 + bVar3;
  bVar4 = CARRY1(bVar1,bVar3) || CARRY1(bVar2,in_CF);
  bVar2 = bVar2 + in_CF;
  bVar1 = bVar2 + unaff_BL;
  bVar3 = bVar1 + bVar4;
  *(char *)(unaff_ESI + -0x75) =
       *(char *)(unaff_ESI + -0x75) + (char)((uint)in_EAX >> 8) +
       (CARRY1(bVar3,bVar3) || CARRY1(bVar3 * '\x02',CARRY1(bVar2,unaff_BL) || CARRY1(bVar1,bVar4)))
  ;
  return *(undefined4 *)(unaff_EBP + 8);
}

/* ===== pass=tailcleanup address=0x10007e94 name=TAIL_10007e94 attributed_new_bytes=4 ===== */
// rea decompile_all
// name: TAIL_10007e94
// address: 0x10007e94
// body: available
// range: 0x10007e94-0x10007e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f17a33c70d7d1cff6c7b5b4e771761986931436493dea06576f28a6b9ca468f9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\NETGN.R32.tsv (sha256 aeacd9b72a4812ae84a4cda36e5e35d95a067e7d9772b9fe6f46bb1ead2e86f7: 3 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 3 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void TAIL_10007e94(void)

{
  return;
}

/* ===== pass=ptrtargets address=0x10007f40 name=__forcdecpt attributed_new_bytes=101 ===== */
// rea decompile_all
// name: __forcdecpt
// address: 0x10007f40
// body: available
// range: 0x10007f40-0x10007fa4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
      if (DAT_10012464 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_10012470 + *_Buf * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*_Buf,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *_Buf;
  *_Buf = DAT_10012468;
  do {
    _Buf = _Buf + 1;
    cVar1 = *_Buf;
    *_Buf = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}

/* ===== pass=ptrtargets address=0x10008010 name=FUN_10008010 attributed_new_bytes=23 ===== */
// rea decompile_all
// name: FUN_10008010
// address: 0x10008010
// body: available
// range: 0x10008010-0x10008026 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool __cdecl FUN_10008010(double *param_1)

{
  return 0.0 <= *param_1;
}

/* ===== pass=ptrtargets address=0x10009c88 name=switchD_10009c66::switchdataD_10009c88 attributed_new_bytes=20 ===== */
// rea decompile_all
// name: switchD_10009c66::switchdataD_10009c88
// address: 0x10009c88
// body: available
// range: 0x10009c88-0x10009c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_10009c66::switchdataD_10009c88(undefined4 param_1,byte param_2)

{
  char *pcVar1;
  byte bVar2;
  code *pcVar3;
  byte *in_EAX;
  bool in_ZF;
  bool in_OF;
  
  if (in_OF) {
    if (!in_ZF) {
      if (in_EAX == (byte *)0xfffffffc) {
        DAT_100122cc = 1;
      }
      return;
    }
    DAT_100122cc = 1;
  }
  else {
    bVar2 = *in_EAX;
    *in_EAX = *in_EAX + param_2;
    if (CARRY1(bVar2,param_2) || *in_EAX == 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    bVar2 = *in_EAX;
    *in_EAX = *in_EAX + param_2;
    if (SCARRY1(bVar2,param_2) == (char)*in_EAX < '\0') {
      bVar2 = *in_EAX;
      *in_EAX = *in_EAX + param_2;
      pcVar1 = (char *)((int)in_EAX * 2 + 0x9c6d10);
      *pcVar1 = (*pcVar1 + -0x10) - CARRY1(bVar2,param_2);
      *(byte *)((int)register0x00000010 + (int)in_EAX) =
           *(byte *)((int)register0x00000010 + (int)in_EAX) + (char)in_EAX;
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    *(byte **)in_EAX = in_EAX + *(int *)in_EAX;
    *in_EAX = *in_EAX + (char)in_EAX;
  }
                    /* WARNING: Could not recover jumptable at 0x10009c32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetACP();
  return;
}

/* ===== pass=ptrtargets address=0x10009c9c name=switchD_10009c66::switchdataD_10009c9c attributed_new_bytes=20 ===== */
// rea decompile_all
// name: switchD_10009c66::switchdataD_10009c9c
// address: 0x10009c9c
// body: available
// range: 0x10009c9c-0x10009caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10009caf with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void switchD_10009c66::switchdataD_10009c9c(void)

{
  code *pcVar1;
  int in_EAX;
  
  *(char *)((int)register0x00000010 + in_EAX) =
       *(char *)((int)register0x00000010 + in_EAX) + (char)in_EAX;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ===== pass=ptrtargets address=0x1000cc1c name=FUN_1000cc1c attributed_new_bytes=4 ===== */
// rea decompile_all
// name: FUN_1000cc1c
// address: 0x1000cc1c
// body: available
// range: 0x1000cc1c-0x1000cc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Control flow encountered bad instruction data */

void FUN_1000cc1c(void)

{
  undefined1 *in_EAX;
  
  *in_EAX = 0x10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* ===== pass=ptrtargets address=0x1000cc4c name=FUN_1000cc4c attributed_new_bytes=19 ===== */
// rea decompile_all
// name: FUN_1000cc4c
// address: 0x1000cc4c
// body: available
// range: 0x1000cc4c-0x1000cc5e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000cc4c(char param_1,byte param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte *in_EAX;
  byte *pbVar4;
  undefined3 uVar6;
  char *pcVar5;
  char unaff_BL;
  int unaff_EDI;
  byte in_CF;
  
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  bVar2 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  pbVar4 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),((char)in_EAX + '9') - CARRY1(bVar2,param_2));
  bVar2 = *pbVar4;
  *pbVar4 = *pbVar4 + param_2;
  pbVar4[0] = 0x10;
  pbVar4[1] = 0x26;
  pbVar4[2] = 199;
  pbVar4[3] = 0;
  pcVar5 = (char *)(unaff_EDI + (int)in_EAX * 2 + (uint)in_CF + (uint)CARRY1(bVar1,param_2) +
                   0x1000ca);
  *pcVar5 = *pcVar5 + unaff_BL + CARRY1(bVar2,param_2);
  uVar6 = (undefined3)((uint)(pbVar4 + _DAT_05050505 + 0x2d32322e) >> 8);
  cVar3 = (char)(pbVar4 + _DAT_05050505 + 0x2d32322e) + '\x04' + param_1;
  pcVar5 = (char *)CONCAT31(uVar6,cVar3);
  *pcVar5 = *pcVar5 + param_2;
  pcVar5 = (char *)CONCAT31(uVar6,cVar3 + param_1);
  *pcVar5 = *pcVar5 + param_2;
  *pcVar5 = *pcVar5 + param_2;
  *pcVar5 = *pcVar5 + param_2;
  return;
}

/* ===== pass=ptrtargets address=0x1000cc64 name=FUN_1000cc64 attributed_new_bytes=60 ===== */
// rea decompile_all
// name: FUN_1000cc64
// address: 0x1000cc64
// body: available
// range: 0x1000cc64-0x1000cc9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000cc64(char param_1,char param_2)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined3 uVar4;
  char *pcVar3;
  
  DAT_02050501 = DAT_02050501 + (char)in_EAX;
  iVar2 = in_EAX + _DAT_05050505 + 0x2b2d2d2d;
  uVar4 = (undefined3)((uint)iVar2 >> 8);
  cVar1 = (char)iVar2 + '\x04' + param_1;
  pcVar3 = (char *)CONCAT31(uVar4,cVar1);
  *pcVar3 = *pcVar3 + param_2;
  pcVar3 = (char *)CONCAT31(uVar4,cVar1 + param_1);
  *pcVar3 = *pcVar3 + param_2;
  *pcVar3 = *pcVar3 + param_2;
  *pcVar3 = *pcVar3 + param_2;
  return;
}

/* ===== pass=ptrtargets address=0x1000cca0 name=FUN_1000cca0 attributed_new_bytes=20 ===== */
// rea decompile_all
// name: FUN_1000cca0
// address: 0x1000cca0
// body: available
// range: 0x1000cca0-0x1000ccb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall FUN_1000cca0(char param_1,char param_2)

{
  char cVar1;
  undefined4 in_EAX;
  undefined3 uVar3;
  char *pcVar2;
  
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  cVar1 = (char)in_EAX + param_1;
  pcVar2 = (char *)CONCAT31(uVar3,cVar1);
  *pcVar2 = *pcVar2 + param_2;
  pcVar2 = (char *)CONCAT31(uVar3,cVar1 + param_1);
  *pcVar2 = *pcVar2 + param_2;
  *pcVar2 = *pcVar2 + param_2;
  *pcVar2 = *pcVar2 + param_2;
  return;
}

/* ===== pass=ptrtargets address=0x1000ccb4 name=FUN_1000ccb4 attributed_new_bytes=60 ===== */
// rea decompile_all
// name: FUN_1000ccb4
// address: 0x1000ccb4
// body: available
// range: 0x1000ccb4-0x1000ccef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __fastcall FUN_1000ccb4(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int in_EAX;
  int *unaff_EBX;
  undefined4 *puVar5;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 *unaff_EBP;
  undefined4 auStack_30c0 [1043];
  undefined4 auStack_2074 [1043];
  undefined4 auStack_1028 [1032];
  undefined4 uStack_8;
  
  *(char *)(param_1 + in_EAX) = *(char *)(param_1 + in_EAX) + (char)in_EAX;
  cVar1 = *param_2;
  iVar2 = *unaff_EBX;
  puVar4 = auStack_1028 + 0x409;
  puVar5 = auStack_1028 + 0x409;
  cVar3 = '\x06';
  do {
    unaff_EBP = unaff_EBP + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *unaff_EBP;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  puVar4 = auStack_1028 + 1;
  puVar6 = auStack_1028 + 1;
  cVar3 = '\x11';
  do {
    puVar5 = puVar5 + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *puVar5;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  puVar4 = auStack_2074 + 1;
  puVar5 = auStack_2074 + 1;
  cVar3 = '\x11';
  do {
    puVar6 = puVar6 + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *puVar6;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  puVar4 = auStack_30c0 + 1;
  cVar3 = '\x1e';
  do {
    puVar5 = puVar5 + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *puVar5;
    cVar3 = cVar3 + -1;
  } while ('\0' < cVar3);
  return CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + cVar1 + 'h') + iVar2;
}

/* ===== pass=ptrtargets address=0x1000ccf0 name=FUN_1000ccf0 attributed_new_bytes=20 ===== */
// rea decompile_all
// name: FUN_1000ccf0
// address: 0x1000ccf0
// body: available
// range: 0x1000ccf0-0x1000cd03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1000ccf0(void)

{
  char cVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *unaff_EBP;
  undefined4 auStack_30c0 [1043];
  undefined4 auStack_2074 [1043];
  undefined4 auStack_1028 [1032];
  undefined4 uStack_8;
  
  puVar2 = auStack_1028 + 0x409;
  puVar3 = auStack_1028 + 0x409;
  cVar1 = '\x06';
  do {
    unaff_EBP = unaff_EBP + -1;
    puVar2 = puVar2 + -1;
    *puVar2 = *unaff_EBP;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  puVar2 = auStack_1028 + 1;
  puVar4 = auStack_1028 + 1;
  cVar1 = '\x11';
  do {
    puVar3 = puVar3 + -1;
    puVar2 = puVar2 + -1;
    *puVar2 = *puVar3;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  puVar2 = auStack_2074 + 1;
  puVar3 = auStack_2074 + 1;
  cVar1 = '\x11';
  do {
    puVar4 = puVar4 + -1;
    puVar2 = puVar2 + -1;
    *puVar2 = *puVar4;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  puVar2 = auStack_30c0 + 1;
  cVar1 = '\x1e';
  do {
    puVar3 = puVar3 + -1;
    puVar2 = puVar2 + -1;
    *puVar2 = *puVar3;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  return;
}

/* ===== pass=ptrtargets address=0x1000cd04 name=FUN_1000cd04 attributed_new_bytes=60 ===== */
// rea decompile_all
// name: FUN_1000cd04
// address: 0x1000cd04
// body: available
// range: 0x1000cd04-0x1000cd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000cd3f with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall FUN_1000cd04(int param_1)

{
  code *pcVar1;
  int in_EAX;
  
  *(char *)(param_1 + in_EAX) = *(char *)(param_1 + in_EAX) + (char)in_EAX;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ===== pass=fragments address=0x1000f120 name=FRAG_1000f120 attributed_new_bytes=14 ===== */
// rea decompile_all
// name: FRAG_1000f120
// address: 0x1000f120
// body: available
// range: 0x1000f110-0x1000f114 inclusive
// range: 0x1000f120-0x1000f1db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cc7b5e45969a6529fbe005bd55580621b96aa10426cac9c84936f3fcfc8f3c08
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\frag-seeds\NETGN.R32.tsv (sha256 b8b23a2dcd3c9dfa07058a36e223d656ee9c54b541c77373a27e6192242605c7: 1 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 1 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint * __cdecl FRAG_1000f120(uint *param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)param_1 & 3) != 0) {
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == param_2) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == param_2) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}

/* ===== pass=tailcleanup address=0x1000f126 name=TAIL_1000f126 attributed_new_bytes=138 ===== */
// rea decompile_all
// name: TAIL_1000f126
// address: 0x1000f126
// body: available
// range: 0x1000f110-0x1000f114 inclusive
// range: 0x1000f126-0x1000f1aa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f17a33c70d7d1cff6c7b5b4e771761986931436493dea06576f28a6b9ca468f9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\NETGN.R32.tsv (sha256 aeacd9b72a4812ae84a4cda36e5e35d95a067e7d9772b9fe6f46bb1ead2e86f7: 3 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 3 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint * __cdecl TAIL_1000f126(uint *param_1)

{
  uint uVar1;
  char cVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  char cVar6;
  uint uVar7;
  
  cVar6 = (char)in_EAX;
  while (((uint)param_1 & 3) != 0) {
    uVar7 = *param_1;
    if ((char)uVar7 == cVar6) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((char)uVar7 == '\0') {
      return (uint *)0x0;
    }
  }
  uVar7 = in_EAX | in_EAX << 8;
  while( true ) {
    while( true ) {
      uVar1 = *param_1;
      uVar4 = uVar1 ^ (uVar7 << 0x10 | uVar7);
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = param_1 + 1;
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      param_1 = puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar1 = *param_1;
    if ((char)uVar1 == cVar6) {
      return param_1;
    }
    if ((char)uVar1 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == cVar6) {
      return (uint *)((int)param_1 + 1);
    }
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == cVar6) {
      return (uint *)((int)param_1 + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == cVar6) {
      return (uint *)((int)param_1 + 3);
    }
    param_1 = puVar5;
    if (cVar2 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}

/* ===== pass=tailcleanup address=0x1000f1ac name=TAIL_1000f1ac attributed_new_bytes=41 ===== */
// rea decompile_all
// name: TAIL_1000f1ac
// address: 0x1000f1ac
// body: available
// range: 0x1000f1ac-0x1000f1c6 inclusive
// range: 0x1000f1ce-0x1000f1db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f17a33c70d7d1cff6c7b5b4e771761986931436493dea06576f28a6b9ca468f9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\NETGN.R32.tsv (sha256 aeacd9b72a4812ae84a4cda36e5e35d95a067e7d9772b9fe6f46bb1ead2e86f7: 3 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 3 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Instruction at (ram,0x1000f1ae) overlaps instruction at (ram,0x1000f1ac)
    */

uint * TAIL_1000f1ac(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  char cVar6;
  uint unaff_EBX;
  byte in_CF;
  undefined8 uVar7;
  
  uVar7 = func_0x84d929c1();
  puVar5 = (uint *)((ulonglong)uVar7 >> 0x20);
  uVar3 = (int)uVar7 + -0x238b3f7c + (uint)in_CF;
  while( true ) {
    cVar1 = (char)(uVar3 >> 8);
    cVar6 = (char)unaff_EBX;
    if (cVar1 == cVar6) {
      return (uint *)((int)puVar5 + -1);
    }
    puVar4 = puVar5;
    if (cVar1 == '\0') {
      return (uint *)0x0;
    }
    while( true ) {
      uVar3 = *puVar4;
      uVar2 = uVar3 ^ 0xffffffff ^ uVar3 + 0x7efefeff;
      puVar5 = puVar4 + 1;
      if (((uVar3 ^ unaff_EBX ^ 0xffffffff ^ (uVar3 ^ unaff_EBX) + 0x7efefeff) & 0x81010100) != 0)
      break;
      puVar4 = puVar5;
      if ((uVar2 & 0x81010100) != 0) {
        if ((uVar2 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar3 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar2 = *puVar4;
    if ((char)uVar2 == cVar6) {
      return puVar4;
    }
    if ((char)uVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar1 = (char)(uVar2 >> 8);
    if (cVar1 == cVar6) {
      return (uint *)((int)puVar4 + 1);
    }
    if (cVar1 == '\0') break;
    uVar3 = uVar2 >> 0x10;
    cVar1 = (char)(uVar2 >> 0x10);
    if (cVar1 == cVar6) {
      return (uint *)((int)puVar4 + 2);
    }
    if (cVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}

