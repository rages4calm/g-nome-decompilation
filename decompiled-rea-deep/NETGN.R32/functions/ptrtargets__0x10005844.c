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

