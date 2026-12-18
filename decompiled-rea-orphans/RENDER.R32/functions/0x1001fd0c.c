// rea decompile_all
// name: DSPlayWave
// address: 0x1001fd0c
// body: available
// range: 0x1001fd0c-0x10020693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001fd40 to 0x10020741 FUN_10020741 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001fd60 to 0x10020741 FUN_10020741 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001fddf to 0x10020741 FUN_10020741 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10020684 to 0x10020737 FUN_10020737 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002068f to 0x100206f3 FUN_100206f3 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void DSPlayWave(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,int param_7)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iStack00000020;
  undefined4 local_24;
  undefined2 local_20;
  undefined2 uStack_1e;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  
                    /* 0x1fd0c  33  DSPlayWave */
  DAT_1003d618 = &DAT_1003cf38;
  iStack00000020 = 1;
  iVar2 = DSLoadWave(param_1,param_2);
  if (iVar2 == 0) {
    FUN_10020741();
    return;
  }
  local_1c = FUN_1001efbe(param_2);
  if (local_1c < 0) {
    FUN_10020741();
    return;
  }
  if (param_7 == 0) {
    uVar1 = *(undefined2 *)(DAT_1003d618[0x12e] + 0x28 + local_1c * 0x50);
  }
  else {
    uVar1 = (undefined2)param_7;
  }
  _local_20 = CONCAT22(uStack_1e,uVar1);
  local_14 = FUN_1001f165(param_2);
  if ((local_14 < 0) || (iStack00000020 == 0)) {
    local_14 = FUN_1001ed30(local_1c,0xf0,(short)_local_20);
    if (local_14 < 0) {
      FUN_10020741();
      return;
    }
  }
  else {
    (**(code **)(**(int **)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x48))
              (*(undefined4 *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618));
    (**(code **)(**(int **)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x34))
              (*(undefined4 *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618),0);
  }
  *(int *)(local_14 * 0x6a + 0x4c0 + (int)DAT_1003d618) = param_2;
  *(undefined4 *)(local_14 * 0x6a + 0x4c4 + (int)DAT_1003d618) =
       *(undefined4 *)(DAT_1003d618[0x12e] + 0x1c + local_1c * 0x50);
  *(undefined4 *)(local_14 * 0x6a + 0x4c8 + (int)DAT_1003d618) =
       *(undefined4 *)(DAT_1003d618[0x12e] + 0x36 + local_1c * 0x50);
  *(undefined4 *)(local_14 * 0x6a + 0x4cc + (int)DAT_1003d618) = 0;
  *(undefined4 *)(local_14 * 0x6a + 0x4d0 + (int)DAT_1003d618) = 0;
  *(undefined4 *)(local_14 * 0x6a + 0x4d4 + (int)DAT_1003d618) =
       *(undefined4 *)(DAT_1003d618[0x12e] + 0x32 + local_1c * 0x50);
  *(undefined4 *)(local_14 * 0x6a + 0x4d8 + (int)DAT_1003d618) =
       *(undefined4 *)(DAT_1003d618[0x12e] + 0x24 + local_1c * 0x50);
  *(undefined4 *)(local_14 * 0x6a + 0x4dc + (int)DAT_1003d618) =
       *(undefined4 *)(DAT_1003d618[0x12e] + 0x20 + local_1c * 0x50);
  *(undefined4 *)(local_14 * 0x6a + 0x4e6 + (int)DAT_1003d618) = param_5;
  *(undefined4 *)(local_14 * 0x6a + 0x4ea + (int)DAT_1003d618) = 0;
  *(undefined4 *)(local_14 * 0x6a + 0x4ee + (int)DAT_1003d618) = param_6;
  *(int *)(local_14 * 0x6a + 0x516 + (int)DAT_1003d618) = local_1c;
  *(undefined2 *)(local_14 * 0x6a + 0x4e0 + (int)DAT_1003d618) = local_20;
  if (*(int *)(local_14 * 0x6a + 0x4d8 + (int)DAT_1003d618) != 0) {
    if (*(short *)(DAT_1003d618[0x12e] + 0x3c + local_1c * 0x50) == 2) {
      *(undefined4 *)(local_14 * 0x6a + 0x4f6 + (int)DAT_1003d618) = 1;
    }
    else {
      *(undefined4 *)(local_14 * 0x6a + 0x4f6 + (int)DAT_1003d618) = 0;
    }
    if (*(short *)(DAT_1003d618[0x12e] + 0x48 + local_1c * 0x50) == 0x10) {
      *(undefined4 *)(local_14 * 0x6a + 0x4f2 + (int)DAT_1003d618) = 2;
    }
    else {
      *(undefined4 *)(local_14 * 0x6a + 0x4f2 + (int)DAT_1003d618) = 1;
    }
    if (*(int *)(local_14 * 0x6a + 0x50e + (int)DAT_1003d618) == 0) {
      uVar3 = winmalloc(0x1000,0);
      *(undefined4 *)(local_14 * 0x6a + 0x50e + (int)DAT_1003d618) = uVar3;
    }
    *(uint *)(local_14 * 0x6a + 0x506 + (int)DAT_1003d618) =
         *(uint *)(DAT_1003d618[0x12e] + 0x1c + local_1c * 0x50) >>
         (*(byte *)(local_14 * 0x6a + 0x4f2 + (int)DAT_1003d618) & 0x1f);
    *(undefined4 *)(local_14 * 0x6a + 0x50a + (int)DAT_1003d618) =
         *(undefined4 *)(DAT_1003d618[0x12e] + 0x32 + local_1c * 0x50);
    *(int *)(local_14 * 0x6a + 0x4d4 + (int)DAT_1003d618) =
         *(int *)(DAT_1003d618[0x12e] + 0x32 + local_1c * 0x50) <<
         (*(byte *)(local_14 * 0x6a + 0x4f2 + (int)DAT_1003d618) & 0x1f);
    puVar6 = DAT_1003d618;
    *(undefined4 *)((int)DAT_1003d618 + local_14 * 0x6a + 0x4fa) = 0;
    *(undefined4 *)((int)puVar6 + local_14 * 0x6a + 0x4fe) = 0;
    *(undefined4 *)((int)puVar6 + local_14 * 0x6a + 0x502) = 0;
  }
  DSSetVolume(param_1,*(int *)(local_14 * 0x6a + 0x4c0 + (int)DAT_1003d618),param_3);
  DSSetPan(param_1,*(int *)(local_14 * 0x6a + 0x4c0 + (int)DAT_1003d618),param_4);
  local_c = (**(code **)(**(int **)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x2c))
                      (*(undefined4 *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618),0,
                       *(undefined4 *)(local_14 * 0x6a + 0x4c8 + (int)DAT_1003d618),&local_8,
                       &local_10,&local_24,&local_18,0);
  if (local_c != 0) {
    FUN_100206f3();
    return;
  }
  if (*(int *)(local_14 * 0x6a + 0x4d8 + (int)DAT_1003d618) == 0) {
    uVar5 = *(uint *)(local_14 * 0x6a + 0x4c8 + (int)DAT_1003d618);
    puVar6 = *(undefined4 **)(DAT_1003d618[0x12e] + 0x2e + local_1c * 0x50);
    puVar7 = local_8;
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
  }
  else {
    ima2pcm((int)DAT_1003d618 + local_14 * 0x6a + 0x4fa,local_8,
            *(undefined4 *)(DAT_1003d618[0x12e] + 0x2e + local_1c * 0x50),
            *(uint *)(local_14 * 0x6a + 0x4c8 + (int)DAT_1003d618) >>
            (*(byte *)(local_14 * 0x6a + 0x4f2 + (int)DAT_1003d618) & 0x1f),
            *(undefined4 *)(local_14 * 0x6a + 0x4f6 + (int)DAT_1003d618));
  }
  (**(code **)(**(int **)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x4c))
            (*(undefined4 *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618),local_8,local_10,local_24,
             local_18);
  if ((*(uint *)(local_14 * 0x6a + 0x4d4 + (int)DAT_1003d618) <
       *(uint *)(local_14 * 0x6a + 0x4c4 + (int)DAT_1003d618)) ||
     (*(int *)(local_14 * 0x6a + 0x4e6 + (int)DAT_1003d618) != 0)) {
    (**(code **)(**(int **)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x30))
              (*(undefined4 *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618),0,0,1);
    *(undefined4 *)(local_14 * 0x6a + 0x526 + (int)DAT_1003d618) = 1;
  }
  else {
    (**(code **)(**(int **)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618) + 0x30))
              (*(undefined4 *)(local_14 * 0x6a + 0x512 + (int)DAT_1003d618),0,0,0);
    *(undefined4 *)(local_14 * 0x6a + 0x526 + (int)DAT_1003d618) = 0;
  }
  *(undefined4 *)(local_14 * 0x6a + 0x4e2 + (int)DAT_1003d618) = 1;
  *(undefined4 *)(local_14 * 0x6a + 0x522 + (int)DAT_1003d618) = 0;
  DAT_1003d618[0x12f] = DAT_1003d618[0x12f] + 1;
  FUN_10020737();
  return;
}

