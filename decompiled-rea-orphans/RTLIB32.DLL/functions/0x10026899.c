// rea decompile_all
// name: FUN_10026899
// address: 0x10026899
// body: available
// range: 0x10026899-0x10026959 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10026959 with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Instruction at (ram,0x1002690c) overlaps instruction at (ram,0x1002690b)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10026912) */

uint __fastcall
FUN_10026899(int param_1,undefined4 param_2,int param_3,uint param_4,undefined1 *param_5,
            uint param_6)

{
  int *piVar1;
  code *pcVar2;
  byte bVar3;
  byte *in_EAX;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  char *pcVar8;
  char cVar9;
  char cVar10;
  byte bVar11;
  undefined3 uVar13;
  undefined4 uVar12;
  uint *puVar14;
  short sVar15;
  int iVar16;
  byte *unaff_EDI;
  undefined2 in_SS;
  uint unaff_retaddr;
  undefined1 uStack00000028;
  
  uVar13 = (undefined3)((uint)param_2 >> 8);
  cVar9 = (char)param_2 + *in_EAX;
  bVar7 = (byte)param_1;
  if (SCARRY1((char)param_2,*in_EAX) == cVar9 < '\0') {
    bVar11 = *in_EAX;
    bVar3 = (char)in_EAX + 0xa2;
    in_EAX = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),bVar3);
    cVar9 = cVar9 + bVar11 + *in_EAX;
    cVar10 = cVar9 + *in_EAX;
    if (SCARRY1(cVar9,*in_EAX) != cVar10 < '\0') {
      *unaff_EDI = *unaff_EDI | bVar3;
      param_6 = param_4;
      goto code_r0x1002690e;
    }
    bVar11 = cVar10 + *in_EAX + *in_EAX;
    out(*param_5,(short)CONCAT31(uVar13,bVar11));
    if ((CARRY1(bVar11,*in_EAX)) || (cVar9 = bVar11 + *in_EAX + *in_EAX, cVar9 < '\0')) {
      sVar15 = (short)&uStack00000028;
      segment(in_SS,sVar15);
      segment(in_SS,sVar15 + 4);
      segment(in_SS,sVar15 + 8);
      segment(in_SS,sVar15 + 0xc);
      segment(in_SS,sVar15 + 0x10);
      segment(in_SS,sVar15 + 0x14);
      piVar1 = (int *)segment(in_SS,sVar15 + 0x18);
      segment(in_SS,sVar15 + 0x1c);
      iVar16 = CONCAT22((short)((uint)&uStack00000028 >> 0x10),sVar15 + 0x20);
      *(byte *)(*piVar1 + 2) = *(byte *)(*piVar1 + 2) & 0x10;
      out(**(undefined4 **)(iVar16 + 100),
          (short)CONCAT31((int3)((uint)*(undefined4 *)(iVar16 + 0x74) >> 8),
                          (char)*(undefined4 *)(iVar16 + 0x74) + **(char **)(iVar16 + 0x7c)));
      puVar14 = *(uint **)(iVar16 + 0x90);
      uVar12 = *(undefined4 *)(iVar16 + 0x94);
      pcVar8 = *(char **)(iVar16 + 0x98);
      pbVar4 = *(byte **)(iVar16 + 0x9c);
      bVar3 = (byte)uVar12;
      bVar7 = *pbVar4;
      cVar9 = (char)pbVar4;
      pcVar8[0x5f] = pcVar8[0x5f] + cVar9 + CARRY1(bVar3,*pbVar4);
      bVar11 = *pbVar4;
      *pcVar8 = *pcVar8 + cVar9;
      uVar5 = CONCAT31((int3)((uint)pbVar4 >> 8),
                       cVar9 + *(char *)CONCAT31((int3)((uint)uVar12 >> 8),bVar3 + bVar7 + bVar11));
      *puVar14 = *puVar14 |
                 CONCAT31((int3)((uint)pcVar8 >> 8),(char)pcVar8 + (char)*puVar14) + *puVar14 |
                 *puVar14 | *(uint *)(uVar5 | *(uint *)(uVar5 + 0x70b0b06)) | *puVar14;
      pcVar2 = (code *)swi(3);
      uVar5 = (*pcVar2)();
      return uVar5;
    }
  }
  else {
    *in_EAX = *in_EAX | bVar7;
    param_6 = unaff_retaddr;
  }
  pbVar4 = (byte *)CONCAT31(uVar13,cVar9 + *in_EAX);
  *in_EAX = *in_EAX + bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *(int *)in_EAX = *(int *)in_EAX + param_1;
  *pbVar4 = *pbVar4 | (byte)in_EAX;
  *in_EAX = *in_EAX | bVar7;
  bVar7 = bVar7 + (char)*(undefined4 *)in_EAX;
  pbVar4 = (byte *)CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX + 8);
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  pbVar4 = pbVar4 + 0x6080808;
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
  *pbVar4 = *pbVar4 | bVar7;
code_r0x1002690e:
  iVar6 = __isctype(param_3,param_4);
  if (iVar6 == 0) {
    return (param_6 & 0xffffffdf) - 7;
  }
  return param_6;
}

