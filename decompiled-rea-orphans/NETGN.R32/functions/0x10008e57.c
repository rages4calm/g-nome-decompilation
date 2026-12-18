// rea decompile_all
// name: FUN_10008e57
// address: 0x10008e57
// body: available
// range: 0x10008e57-0x10008f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10008f63 with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_10008e57(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  int *piVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  byte *in_EAX;
  undefined4 *puVar7;
  undefined3 uVar14;
  char *pcVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  byte bVar15;
  byte bVar17;
  byte bVar18;
  byte *pbVar16;
  byte bVar20;
  byte *pbVar19;
  byte bVar21;
  undefined4 *unaff_EBX;
  byte *pbVar22;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 in_ES;
  byte in_CF;
  bool bVar23;
  bool bVar24;
  byte in_AF;
  char acStack_7743effc [2000941052];
  
  LOCK();
  pbVar19 = (byte *)*unaff_EBX;
  *unaff_EBX = unaff_EBX;
  UNLOCK();
  pbVar10 = (byte *)(unaff_ESI + (int)pbVar19 * 4);
  bVar15 = (byte)param_1;
  bVar23 = CARRY1(*pbVar10,bVar15) || CARRY1(*pbVar10 + bVar15,in_CF);
  *pbVar10 = *pbVar10 + bVar15 + in_CF;
  pbVar10 = (byte *)(unaff_ESI + (int)pbVar19 * 4);
  bVar20 = (byte)((uint)in_EAX >> 8);
  bVar24 = CARRY1(*pbVar10,bVar20) || CARRY1(*pbVar10 + bVar20,bVar23);
  *pbVar10 = *pbVar10 + bVar20 + bVar23;
  bVar3 = (byte)pbVar19;
  bVar18 = (byte)((uint)param_1 >> 8);
  bVar17 = bVar18 + bVar3;
  bVar23 = CARRY1(bVar18,bVar3) || CARRY1(bVar17,bVar24);
  bVar17 = bVar17 + bVar24;
  pbVar16 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar17,bVar15));
  LOCK();
  bVar18 = *pbVar19;
  *pbVar19 = bVar3;
  puVar7 = (undefined4 *)CONCAT31((int3)((uint)pbVar19 >> 8),bVar18);
  UNLOCK();
  bVar24 = CARRY1(*in_EAX,bVar15) || CARRY1(*in_EAX + bVar15,bVar23);
  *in_EAX = *in_EAX + bVar15 + bVar23;
  LOCK();
  puVar9 = (undefined4 *)*puVar7;
  *puVar7 = puVar7;
  UNLOCK();
  bVar18 = *param_2;
  bVar6 = (byte)param_2;
  bVar3 = *param_2;
  *param_2 = bVar3 + bVar6 + bVar24;
  LOCK();
  pbVar10 = (byte *)*puVar9;
  *puVar9 = puVar9;
  UNLOCK();
  in_EAX[-0x79] = in_EAX[-0x79] + bVar15 + (CARRY1(bVar18,bVar6) || CARRY1(bVar3 + bVar6,bVar24));
  bVar18 = *pbVar10;
  *pbVar10 = *pbVar10 + bVar6;
  bVar3 = (byte)pbVar10;
  uVar14 = (undefined3)((uint)pbVar10 >> 8);
  bVar23 = 0x99 < bVar3 || CARRY1(bVar18,bVar6);
  cVar4 = bVar3 + (9 < (bVar3 & 0xf) | in_AF) * '\x06' + bVar23 * '`';
  pcVar8 = (char *)CONCAT31(uVar14,cVar4);
  *pcVar8 = cVar4;
  pbVar10 = param_2 + -0x5defff7a;
  bVar21 = (byte)in_EAX;
  bVar24 = CARRY1(*pbVar10,bVar21) || CARRY1(*pbVar10 + bVar21,bVar23);
  *pbVar10 = *pbVar10 + bVar21 + bVar23;
  LOCK();
  cVar5 = *pcVar8;
  *pcVar8 = cVar4;
  pcVar8 = (char *)CONCAT31(uVar14,cVar5);
  UNLOCK();
  pbVar10 = (byte *)(unaff_EBP + -0x4aefff7a);
  bVar23 = CARRY1(*pbVar10,bVar17) || CARRY1(*pbVar10 + bVar17,bVar24);
  *pbVar10 = *pbVar10 + bVar17 + bVar24;
  LOCK();
  cVar4 = *pcVar8;
  *pcVar8 = cVar5;
  puVar9 = (undefined4 *)CONCAT31(uVar14,cVar4);
  UNLOCK();
  pbVar10 = (byte *)(unaff_EBP + -0x11efff7a);
  bVar18 = *pbVar10;
  bVar3 = *pbVar10;
  *pbVar10 = bVar3 + bVar20 + bVar23;
  LOCK();
  pcVar8 = (char *)*puVar9;
  *puVar9 = puVar9;
  UNLOCK();
  *pcVar8 = *pcVar8 + (char)pcVar8 + (CARRY1(bVar18,bVar20) || CARRY1(bVar3 + bVar20,bVar23));
  pbVar10 = (byte *)(*(int *)(unaff_EDI + -0x77eaf000) * -0x77e5f000);
  bVar18 = *pbVar10;
  *pbVar10 = *pbVar10 + bVar6;
  *pbVar10 = 0;
  bVar20 = (byte)((uint)param_2 >> 8);
  bVar3 = bVar20 + bVar17;
  uVar12 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(bVar3 + CARRY1(bVar18,bVar6),bVar6));
  LOCK();
  pcVar8 = *(char **)pbVar10;
  *(byte **)pbVar10 = pbVar10;
  UNLOCK();
  cVar5 = (char)pcVar8;
  *pcVar8 = *pcVar8 + cVar5 + (CARRY1(bVar20,bVar17) || CARRY1(bVar3,CARRY1(bVar18,bVar6)));
  uVar14 = (undefined3)((uint)pcVar8 >> 8);
  iVar11 = CONCAT31(uVar14,cVar5 + '<');
  piVar1 = (int *)((int)&param_3 + iVar11);
  *piVar1 = *piVar1 + iVar11;
  iVar11 = CONCAT31(uVar14,cVar5 + 'R');
  puVar13 = (uint *)(iVar11 + 0x10008845);
  pbVar19 = (byte *)(uVar12 + *puVar13);
  bVar6 = (byte)&param_3;
  param_3 = CONCAT31(param_3._1_3_,bVar6);
  bVar3 = (byte)pbVar19;
  acStack_7743effc[(int)pbVar16 * 4] =
       acStack_7743effc[(int)pbVar16 * 4] + bVar3 + CARRY4(uVar12,*puVar13);
  bVar18 = *pbVar19;
  bVar20 = (byte)((uint)pbVar19 >> 8);
  *pbVar19 = *pbVar19 + bVar20;
  in_EAX[-0x78] = in_EAX[-0x78] + bVar3 + CARRY1(bVar18,bVar20);
  bVar23 = ((uint)&param_3 & 0x100) != 0;
  pbVar10 = (byte *)(unaff_EDI + -0x61efff78);
  bVar24 = CARRY1(*pbVar10,bVar21) || CARRY1(*pbVar10 + bVar21,bVar23);
  *pbVar10 = *pbVar10 + bVar21 + bVar23;
  pbVar10 = in_EAX + -0x24efff77;
  bVar23 = CARRY1(*pbVar10,bVar17) || CARRY1(*pbVar10 + bVar17,bVar24);
  *pbVar10 = *pbVar10 + bVar17 + bVar24;
  bVar24 = CARRY1(bVar21,bVar20) || CARRY1(bVar21 + bVar20,bVar23);
  pbVar22 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar21 + bVar20 + bVar23);
  bVar23 = CARRY1(bVar3,bVar15) || CARRY1(bVar3 + bVar15,bVar24);
  bVar17 = bVar3 + bVar15 + bVar24;
  pbVar19 = (byte *)CONCAT31((int3)((uint)pbVar19 >> 8),bVar17);
  pbVar10 = pbVar19 + (int)pbVar16 * 4;
  bVar18 = *pbVar10;
  bVar3 = *pbVar10;
  *pbVar10 = bVar3 + bVar15 + bVar23;
  *(char *)(unaff_ESI + -0x76) =
       *(char *)(unaff_ESI + -0x76) + bVar17 +
       (CARRY1(bVar18,bVar15) || CARRY1(bVar3 + bVar15,bVar23));
  param_3._0_1_ = (byte)in_ES;
  bVar23 = CARRY1((byte)param_3,bVar6) || CARRY1((byte)param_3 + bVar6,CARRY1(bVar6,bVar17));
  bVar18 = (byte)param_3 + bVar6 + CARRY1(bVar6,bVar17);
  bVar24 = CARRY1(*pbVar16,bVar6) || CARRY1(*pbVar16 + bVar6,bVar23);
  *pbVar16 = *pbVar16 + bVar6 + bVar23;
  bVar23 = CARRY1(*pbVar19,bVar6) || CARRY1(*pbVar19 + bVar6,bVar24);
  *pbVar19 = *pbVar19 + bVar6 + bVar24;
  bVar3 = bVar18 + bVar17;
  bVar24 = CARRY1(bVar18,bVar17) || CARRY1(bVar3,bVar23);
  bVar3 = bVar3 + bVar23;
  bVar18 = bVar3 + bVar17;
  bVar23 = CARRY1(bVar3,bVar17) || CARRY1(bVar18,bVar24);
  bVar18 = bVar18 + bVar24;
  bVar3 = bVar18 + bVar17;
  bVar24 = CARRY1(bVar18,bVar17) || CARRY1(bVar3,bVar23);
  bVar3 = bVar3 + bVar23;
  bVar18 = bVar3 + bVar17;
  bVar23 = CARRY1(bVar3,bVar17) || CARRY1(bVar18,bVar24);
  bVar18 = bVar18 + bVar24;
  bVar3 = bVar18 + bVar17;
  bVar24 = CARRY1(bVar18,bVar17) || CARRY1(bVar3,bVar23);
  bVar3 = bVar3 + bVar23;
  bVar23 = CARRY1(*pbVar22,bVar6) || CARRY1(*pbVar22 + bVar6,bVar24);
  *pbVar22 = *pbVar22 + bVar6 + bVar24;
  bVar18 = bVar3 + bVar17;
  param_3 = CONCAT31((int3)(CONCAT22((short)((uint)&param_3 >> 0x10),in_ES) >> 8),
                     bVar18 + bVar23 + bVar17 + (CARRY1(bVar3,bVar17) || CARRY1(bVar18,bVar23)));
  uVar12 = CONCAT31((int3)((uint)&param_3 >> 8),bVar6 + 0x10);
  puVar13 = (uint *)(uVar12 + 0x10101010);
  bVar18 = *(byte *)puVar13;
  bVar3 = *(byte *)puVar13;
  *(byte *)puVar13 = bVar3 + bVar17 + (0xefefefef < uVar12);
  *(byte *)puVar13 =
       *(byte *)puVar13 + bVar17 +
       (CARRY1(bVar18,bVar17) || CARRY1(bVar3 + bVar17,0xefefefef < uVar12));
  *(undefined2 *)(iVar11 + -4) = in_ES;
  *(byte *)puVar13 = *(byte *)puVar13 | bVar15;
  *(byte *)puVar13 = *(byte *)puVar13 | bVar17;
  *puVar13 = *puVar13 | (uint)pbVar19;
  bVar18 = *(byte *)puVar13;
  *(byte *)puVar13 = *(byte *)puVar13 + bVar17;
  *pbVar19 = *pbVar19 + bVar15 + CARRY1(bVar18,bVar17);
  DAT_10100e10 = DAT_10100e10 + (bVar15 | (byte)*(undefined4 *)((int)puVar13 + (int)pbVar19));
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

