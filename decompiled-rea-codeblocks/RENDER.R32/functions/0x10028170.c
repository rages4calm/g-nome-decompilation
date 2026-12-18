// rea decompile_all
// name: Projectile_Update
// address: 0x10028170
// body: available
// range: 0x10028170-0x100286aa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl
Projectile_Update(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                 int param_7,undefined4 *param_8)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  undefined3 extraout_var;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  int local_54;
  undefined1 local_48 [9];
  undefined1 local_3f;
  int local_3e;
  int local_3a;
  int local_36;
  int local_32;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
                    /* 0x28170  152  Projectile_Update */
  local_10 = 0;
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar4 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar4;
  local_18 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x19c + iVar1);
  local_c = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0xec + iVar1);
  iVar2 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x1a0 + iVar1);
  local_14 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x194 + iVar1);
  if (local_18 < 1) {
    RtRun(DAT_1003d618[0x12a],param_8[1],param_2,0);
    return;
  }
  if (param_4 == param_2) {
    if ((*param_5 != 0) && (param_5[-1] == 0)) {
      RtSetSync(DAT_1003d618[0x12a],0);
      RtFadeIn(DAT_1003d618[0x12a],2);
    }
    RtLoad(DAT_1003d618[0x12a],param_4);
    piVar4 = (int *)RtGetResource(DAT_1003d618[0x12a],param_4);
    iVar5 = *piVar4;
    SetTargetAxis(param_1,param_4,*(int *)(*(int *)(iVar5 + 0xe4) * 0x10 + 0x180 + iVar5),2,param_3)
    ;
    SetTargetAxis(param_1,param_4,*(int *)(*(int *)(iVar5 + 0xe4) * 0x10 + 0x184 + iVar5),1,param_3)
    ;
  }
  local_8 = UpdateCollideCheck(param_1,param_2,param_6,param_3 * 2,local_14);
  if (local_8 != 0) {
    puVar7 = (undefined4 *)local_48;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    *(undefined2 *)puVar7 = 0;
    local_48._0_2_ = 1;
    local_48._2_4_ = *param_8;
    local_3e = param_2;
    local_3a = local_8;
    local_32 = param_3;
    local_3f = 4;
    iVar5 = RtRunMsg(DAT_1003d618[0x12a],local_48);
    if (iVar5 != 0) {
      return;
    }
  }
  UpdatePosOrient(param_1,param_2,param_3);
  local_1c = Process_Sector_Collisions(param_1,param_2,&local_10,&local_20,1,(int)param_8);
  if (local_1c != 0) {
    if (local_8 != 0) {
      lVar8 = ObjectDistance(param_1,param_2,local_20);
      lVar9 = ObjectDistance(param_1,param_2,local_8);
      if ((int)lVar9 < (int)lVar8) {
        local_10 = 0;
        goto LAB_1002849b;
      }
    }
    local_8 = local_20;
    RtLoad(DAT_1003d618[0x12a],local_20);
    piVar4 = (int *)RtGetResource(DAT_1003d618[0x12a],local_20);
    iVar5 = GetNumClumps(param_1,*(undefined4 *)(*(int *)(*piVar4 + 0xe4) * 0x10 + 0x188 + *piVar4))
    ;
    if (0 < iVar5) {
      local_10 = 0;
    }
  }
LAB_1002849b:
  if (local_8 != 0) {
    puVar7 = (undefined4 *)local_48;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    *(undefined2 *)puVar7 = 0;
    local_48._0_2_ = 1;
    local_48._2_4_ = *param_8;
    local_3e = param_2;
    local_3a = local_8;
    local_36 = local_10;
    local_32 = param_3;
    local_3f = 4;
    local_54 = RtRunMsg(DAT_1003d618[0x12a],local_48);
  }
  if ((local_8 == 0) || (local_54 == 0)) {
    bVar3 = UpdateGroundCheck(param_1,param_2);
    if (CONCAT31(extraout_var,bVar3) == 0) {
      RtRun(DAT_1003d618[0x12a],param_8[1],param_2,0xffffffff);
    }
    else {
      if (local_c == 0x130) {
        UpdateAnimTexCycle(param_1,param_2);
      }
      *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x19c + iVar1) = local_18 - param_3;
      if (iVar2 != 0) {
        iVar5 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x194 + iVar1);
        if (param_7 == iVar5) {
          puVar7 = (undefined4 *)local_48;
          for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          *(undefined2 *)puVar7 = 0;
          local_48._0_2_ = 1;
          local_48._2_4_ = param_8[2];
          local_3e = param_2;
          local_3f = 1;
          local_24 = RtRunMsg(DAT_1003d618[0x12a],local_48);
        }
        if ((param_7 != iVar5) || (local_24 != 7)) {
          lVar8 = MoveToPursue(param_1,param_2,iVar2,1,0x38,param_3);
          piVar4 = (int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x158 + iVar1);
          *piVar4 = *piVar4 + (int)lVar8;
          MoveToPursue(param_1,param_2,iVar2,2,0x38,param_3);
        }
      }
      FUN_1001a6c5(iVar1,*(float *)(iVar1 + 0x80));
      *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) & 0xffffffef;
    }
  }
  return;
}

