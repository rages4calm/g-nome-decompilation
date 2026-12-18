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

