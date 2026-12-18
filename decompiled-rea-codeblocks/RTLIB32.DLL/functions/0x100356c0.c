// rea decompile_all
// name: FUN_100356c0
// address: 0x100356c0
// body: available
// range: 0x100356c0-0x10035889 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint __fastcall FUN_100356c0(undefined4 param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  char cVar6;
  byte bVar5;
  short sVar7;
  int iVar8;
  uint uVar9;
  int *unaff_EBX;
  undefined1 *unaff_ESI;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *unaff_EDI;
  undefined4 *puVar12;
  undefined1 *puVar13;
  
  puVar12 = (undefined4 *)unaff_EBX[2];
  for (iVar8 = CONCAT22((short)((uint)param_1 >> 0x10),(ushort)((short)unaff_EBX[5] + 3U) >> 2);
      iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  *(undefined2 *)(unaff_EBX + 7) = 0x100;
  *(undefined2 *)(unaff_EBX + 3) = 0;
  *(undefined2 *)((int)unaff_EBX + 0x1e) = 0;
  *(undefined1 *)(unaff_EBX + 0xc) = 0;
  uVar4 = *(undefined2 *)(*(ushort *)((int)unaff_EBX + 0x1e) + 0x20 + (int)unaff_EBX);
  *(ushort *)((int)unaff_EBX + 0x1e) = *(ushort *)((int)unaff_EBX + 0x1e) + 2 & 0xe;
  uVar1 = CONCAT11(*(byte *)(unaff_EBX + 0xc) & (byte)((ushort)uVar4 >> 8),*unaff_ESI);
  uVar2 = (uint)uVar1;
  puVar10 = unaff_ESI + 1;
  sVar7 = (short)unaff_EBX[3] + 8;
  if (sVar7 < *(short *)((int)unaff_EBX + 0x12)) {
    uVar2 = (uint)CONCAT21(uVar1,*puVar10);
    puVar10 = unaff_ESI + 2;
    sVar7 = (short)unaff_EBX[3] + 0x10;
  }
  sVar7 = sVar7 - *(short *)((int)unaff_EBX + 0x12);
  *(char *)(unaff_EBX + 0xc) = (char)uVar2;
  uVar2 = uVar2 >> ((byte)sVar7 & 0x1f);
  *(short *)(unaff_EBX + 3) = sVar7;
  *(short *)((int)unaff_EBX + 0x1a) = (short)uVar2;
  *(short *)((int)unaff_EBX + 0x16) = (short)uVar2;
  *unaff_EDI = (char)uVar2;
  puVar13 = unaff_EDI + 1;
  if (DAT_10053600 < puVar13) {
LAB_1003587f:
    return uVar2 & 0xffff0000;
  }
  do {
    uVar1 = *(ushort *)(*(ushort *)((int)unaff_EBX + 0x1e) + 0x20 + (int)unaff_EBX);
    *(ushort *)((int)unaff_EBX + 0x1e) = *(ushort *)((int)unaff_EBX + 0x1e) + 2 & 0xe;
    uVar4 = (undefined2)(uVar2 >> 0x10);
    uVar2 = CONCAT31((int3)(CONCAT22(uVar4,(short)CONCAT21(uVar4,(char)unaff_EBX[0xc]) << 8 & uVar1)
                           >> 8),*puVar10);
    puVar11 = puVar10 + 1;
    sVar7 = (short)unaff_EBX[3] + 8;
    if (sVar7 < *(short *)((int)unaff_EBX + 0x12)) {
      uVar2 = CONCAT31((int3)uVar2,*puVar11);
      puVar11 = puVar10 + 2;
      sVar7 = (short)unaff_EBX[3] + 0x10;
    }
    sVar7 = sVar7 - *(short *)((int)unaff_EBX + 0x12);
    *(char *)(unaff_EBX + 0xc) = (char)uVar2;
    uVar2 = uVar2 >> ((byte)sVar7 & 0x1f);
    *(short *)(unaff_EBX + 3) = sVar7;
    sVar7 = (short)uVar2;
    uVar4 = (undefined2)(uVar2 >> 0x10);
    if (sVar7 == *(short *)((int)unaff_EBX + 0xe)) {
      return CONCAT22(uVar4,1);
    }
    *(short *)(unaff_EBX + 6) = sVar7;
    if (sVar7 < (short)unaff_EBX[7]) {
      sVar7 = (short)unaff_EBX[6];
      uVar2 = CONCAT22(uVar4,sVar7);
      if (sVar7 < 0x100) {
        *puVar13 = (char)unaff_EBX[6];
        puVar13 = puVar13 + 1;
      }
      else {
        uVar9 = (uint)*(byte *)(unaff_EBX[2] + uVar2);
        puVar13 = puVar13 + uVar9;
        puVar10 = puVar13;
        do {
          *puVar10 = *(undefined1 *)(unaff_EBX[1] + uVar2);
          puVar10 = puVar10 + -1;
          uVar3 = (undefined2)(uVar2 >> 0x10);
          uVar4 = *(undefined2 *)(*unaff_EBX + CONCAT22(uVar3,(short)uVar2 * 2));
          uVar2 = CONCAT22(uVar3,uVar4);
          cVar6 = (char)uVar9;
          bVar5 = cVar6 - 1;
          uVar9 = (uint)bVar5;
        } while (bVar5 != 0 && '\0' < cVar6);
        *puVar10 = (char)uVar4;
        puVar13 = puVar13 + 1;
      }
    }
    else {
      sVar7 = *(short *)((int)unaff_EBX + 0x1a);
      uVar2 = CONCAT22(uVar4,sVar7);
      if (sVar7 < 0x100) {
        *puVar13 = (char)sVar7;
      }
      else {
        uVar9 = (uint)*(byte *)(unaff_EBX[2] + uVar2);
        puVar13 = puVar13 + uVar9;
        puVar10 = puVar13;
        do {
          *puVar10 = *(undefined1 *)(unaff_EBX[1] + uVar2);
          puVar10 = puVar10 + -1;
          uVar3 = (undefined2)(uVar2 >> 0x10);
          uVar4 = *(undefined2 *)(*unaff_EBX + CONCAT22(uVar3,(short)uVar2 * 2));
          uVar2 = CONCAT22(uVar3,uVar4);
          cVar6 = (char)uVar9;
          bVar5 = cVar6 - 1;
          uVar9 = (uint)bVar5;
        } while (bVar5 != 0 && '\0' < cVar6);
        *puVar10 = (char)uVar4;
      }
      puVar13[1] = (char)*(undefined2 *)((int)unaff_EBX + 0x16);
      puVar13 = puVar13 + 2;
      if (DAT_10053600 < puVar13) goto LAB_1003587f;
    }
    *(short *)((int)unaff_EBX + 0x16) = (short)uVar2;
    sVar7 = (short)unaff_EBX[7];
    uVar4 = (undefined2)(uVar2 >> 0x10);
    iVar8 = CONCAT22(uVar4,sVar7);
    if (sVar7 <= (short)unaff_EBX[4]) {
      *(char *)(unaff_EBX[1] + iVar8) = (char)*(undefined2 *)((int)unaff_EBX + 0x16);
      *(char *)(unaff_EBX[2] + iVar8) =
           *(char *)(unaff_EBX[2] + (uint)*(ushort *)((int)unaff_EBX + 0x1a)) + '\x01';
      iVar8 = CONCAT22(uVar4,sVar7 * 2);
      *(undefined2 *)(*unaff_EBX + iVar8) = *(undefined2 *)((int)unaff_EBX + 0x1a);
      *(short *)(unaff_EBX + 7) = (short)unaff_EBX[7] + 1;
    }
    uVar2 = CONCAT22((short)((uint)iVar8 >> 0x10),(short)unaff_EBX[6]);
    *(short *)((int)unaff_EBX + 0x1a) = (short)unaff_EBX[6];
    puVar10 = puVar11;
  } while( true );
}

