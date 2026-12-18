// rea decompile_all
// name: Projectile_Update
// address: 0x10028170
// body: available
// range: 0x10028170-0x100286aa inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl
Projectile_Update(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                 int param_7,undefined4 *param_8)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uVar7;
  int local_54;
  int local_50;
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
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  local_50 = *piVar2;
  local_18 = *(int *)(*(int *)(local_50 + 0xe4) * 0x10 + 0x19c + local_50);
  local_c = *(int *)(*(int *)(local_50 + 0xe4) * 0x10 + 0xec + local_50);
  iVar1 = *(int *)(*(int *)(local_50 + 0xe4) * 0x10 + 0x1a0 + local_50);
  local_14 = *(int *)(*(int *)(local_50 + 0xe4) * 0x10 + 0x194 + local_50);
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
    piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_4);
    iVar3 = *piVar2;
    SetTargetAxis(param_1,param_4,*(int *)(*(int *)(iVar3 + 0xe4) * 0x10 + 0x180 + iVar3));
    SetTargetAxis(param_1,param_4,*(int *)(*(int *)(iVar3 + 0xe4) * 0x10 + 0x184 + iVar3));
  }
  local_8 = UpdateCollideCheck(param_1,param_2,param_6,param_3 * 2,local_14);
  if (local_8 != 0) {
    puVar4 = (undefined4 *)local_48;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = 0;
    local_48._0_2_ = 1;
    local_48._2_4_ = *param_8;
    local_3e = param_2;
    local_3a = local_8;
    local_32 = param_3;
    local_3f = 4;
    iVar3 = RtRunMsg(DAT_1003d618[0x12a],local_48);
    if (iVar3 != 0) {
      return;
    }
  }
  UpdatePosOrient(param_1,param_2,param_3);
  local_1c = Process_Sector_Collisions(param_1,param_2,&local_10,&local_20,1,(int)param_8);
  if (local_1c != 0) {
    if (local_8 != 0) {
      lVar5 = ObjectDistance(param_1,param_2,local_20);
      lVar6 = ObjectDistance(param_1,param_2,local_8);
      if ((int)lVar6 < (int)lVar5) {
        local_10 = 0;
        goto LAB_1002849b;
      }
    }
    local_8 = local_20;
    uVar7 = DAT_1003d618[0x12a];
    RtLoad(uVar7,local_20);
    piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],uVar7);
    iVar3 = GetNumClumps(param_1,*(undefined4 *)(*(int *)(*piVar2 + 0xe4) * 0x10 + 0x188 + *piVar2))
    ;
    if (0 < iVar3) {
      local_10 = 0;
    }
  }
LAB_1002849b:
  if (local_8 != 0) {
    puVar4 = (undefined4 *)local_48;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = 0;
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
    iVar3 = UpdateGroundCheck(param_1,param_2);
    if (iVar3 == 0) {
      RtRun(DAT_1003d618[0x12a],param_8[1],param_2,0xffffffff);
    }
    else {
      if (local_c == 0x130) {
        UpdateAnimTexCycle(param_1,param_2);
      }
      *(int *)(*(int *)(local_50 + 0xe4) * 0x10 + 0x19c + local_50) = local_18 - param_3;
      if (iVar1 != 0) {
        iVar3 = *(int *)(*(int *)(local_50 + 0xe4) * 0x10 + 0x194 + local_50);
        if (param_7 == iVar3) {
          puVar4 = (undefined4 *)local_48;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          *(undefined2 *)puVar4 = 0;
          local_48._0_2_ = 1;
          local_48._2_4_ = param_8[2];
          local_3e = param_2;
          local_3f = 1;
          iVar3 = DAT_1003d618[0x12a];
          local_24 = RtRunMsg(iVar3,local_48);
        }
        if ((param_7 != iVar3) || (local_24 != 7)) {
          lVar5 = MoveToPursue(param_1,param_2,iVar1);
          piVar2 = (int *)(*(int *)(local_50 + 0xe4) * 0x10 + 0x158 + local_50);
          *piVar2 = *piVar2 + (int)lVar5;
          local_50 = param_3;
          MoveToPursue(param_1,param_2,iVar1);
        }
      }
      FUN_1001a6c5(local_50,*(float *)(local_50 + 0x80));
      *(uint *)(local_50 + 0x54) = *(uint *)(local_50 + 0x54) & 0xffffffef;
    }
  }
  return;
}

