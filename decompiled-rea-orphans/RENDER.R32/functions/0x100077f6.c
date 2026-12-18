// rea decompile_all
// name: Init3D
// address: 0x100077f6
// body: available
// range: 0x100077f6-0x10007ccc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl
Init3D(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  tagRECT local_94;
  int local_84;
  int local_80;
  int local_7c;
  undefined4 local_78 [4];
  undefined4 local_68;
  undefined4 local_54;
  int local_c;
  int local_8;
  
                    /* 0x77f6  100  Init3D */
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003a7ec = 0;
  RtSetScreenRes(DAT_1003d3e0,param_4,param_5,8);
  iVar1 = (*DAT_10041698)(s_MSWindows_10037964,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    DAT_1003d618[0x2d] = 0x42c80000;
    DAT_1003d618[6] = param_6;
    if (DAT_1003a7ec == 0) {
      local_7c = SpriteSetComposeFlags(DAT_1003d618[0x127],1,1,0);
      DAT_1003d618[0x128] = local_7c;
      local_84 = *(int *)(DAT_1003d618[0x128] + 8);
      local_80 = *(int *)(DAT_1003d618[0x128] + 0xc);
      DAT_1003d618[0x39] = (uint)(local_84 - param_4) >> 1;
      DAT_1003d618[0x3a] = (uint)(local_80 - param_5) >> 1;
      local_94.left = DAT_1003d618[0x39];
      local_94.top = DAT_1003d618[0x3a];
      local_94.right = DAT_1003d618[0x39] + param_4 + -1;
      local_94.bottom = DAT_1003d618[0x3a] + param_5 + -1;
      OffsetRect(&local_94,-((*(int *)(DAT_1003d618[0x128] + 8) + -1) / 2),
                 -((*(int *)(DAT_1003d618[0x128] + 0xc) + -1) / 2));
      SpriteSetClipBox(DAT_1003d618[0x127],&local_94);
      DAT_1003fd44 = (*DAT_100412d8)(param_4,param_5,local_84,*(undefined4 *)(local_7c + 0x20));
      local_c = (*DAT_100412a4)(param_4,param_5,DAT_1003fd44);
    }
    else {
      FUN_1000aaa7();
      uVar2 = winmalloc(0x24,0);
      DAT_1003d618[0x128] = uVar2;
      *(undefined4 *)DAT_1003d618[0x128] = 0x24;
      *(int *)(DAT_1003d618[0x128] + 4) = param_4;
      *(int *)(DAT_1003d618[0x128] + 0xc) = param_5;
      *(undefined4 *)(DAT_1003d618[0x128] + 0x10) = 0;
      *(undefined4 *)(DAT_1003d618[0x128] + 0x14) = 0;
      *(undefined4 *)(DAT_1003d618[0x128] + 0x18) = 0;
      *(undefined4 *)(DAT_1003d618[0x128] + 0x1c) = 0;
      puVar4 = local_78;
      for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      local_78[0] = 0x6c;
      iVar1 = (**(code **)(*(int *)DAT_1003d618[0x129] + 100))(DAT_1003d618[0x129],0,local_78,1,0);
      if (iVar1 != 0) {
        return 1;
      }
      DAT_1003fd44 = (*DAT_100412d8)(param_4,param_5,local_68,local_54);
      *(undefined4 *)(DAT_1003d618[0x128] + 0x20) = local_54;
      *(undefined4 *)(DAT_1003d618[0x128] + 8) = local_68;
      (**(code **)(*(int *)DAT_1003d618[0x129] + 0x80))(DAT_1003d618[0x129],0);
      local_c = (*DAT_100412a4)(param_4,param_5,DAT_1003fd44);
    }
    if (local_c == 0) {
      (*DAT_1004127c)();
      uVar2 = 0;
    }
    else {
      (*DAT_100417b0)(local_c,0,0,0);
      DAT_1003d618[0x18] = 0x3f1c28f6;
      DAT_1003d618[0x19] = 0x3ee9fbe7;
      FUN_10001ec2(param_4,param_5,local_c);
      FUN_10001d4c(local_c);
      DAT_1003d618[8] = local_c;
      local_8 = FUN_10001d00();
      if (local_8 == 0) {
        (*DAT_100412f4)(local_c);
        local_c = 0;
        (*DAT_1004127c)();
        uVar2 = 0;
      }
      else {
        DAT_1003d618[9] = local_8;
        iVar1 = FUN_10001d00();
        DAT_1003d618[10] = iVar1;
        iVar1 = FUN_10001d00();
        DAT_1003d618[0xb] = iVar1;
        DAT_1003d618[0x10] = param_2;
        DAT_1003d618[0x11] = param_3;
        DAT_1003d618[0x12] = param_4 + param_2 + -1;
        DAT_1003d618[0x13] = param_5 + param_3 + -1;
        DAT_1003d618[0xc] = 0;
        DAT_1003d618[0xd] = 0;
        DAT_1003d618[0xe] = DAT_1003d618[0x12] - DAT_1003d618[0x10];
        DAT_1003d618[0xf] = DAT_1003d618[0x13] - DAT_1003d618[0x11];
        *(undefined2 *)(DAT_1003d618 + 2) = 1;
        if (DAT_1003d618[0x3b] != 0) {
          FUN_1000167c(param_1,DAT_1003d618[0x3b]);
        }
        DVar3 = timeGetTime();
        DAT_1003d618[0x24] = DVar3;
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}

