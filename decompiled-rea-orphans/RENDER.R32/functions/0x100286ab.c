// rea decompile_all
// name: Decrement_Recharge_Timers
// address: 0x100286ab
// body: available
// range: 0x100286ab-0x100289cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl
Decrement_Recharge_Timers(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_38 [9];
  undefined1 local_2f;
  undefined4 local_2e;
  int local_2a;
  int local_26;
  int local_22;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
                    /* 0x286ab  40  Decrement_Recharge_Timers */
  DAT_1003d618 = &DAT_1003cf38;
  local_10 = 0;
  RtLoad(DAT_1003d3e0,param_2);
  piVar1 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar4 = *piVar1;
  local_8 = *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x2c4 + iVar4);
  if (local_8 != 0) {
    local_8 = local_8 - param_3;
    if (local_8 < 0) {
      local_8 = 0;
    }
    *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x2c4 + iVar4) = local_8;
  }
  local_14 = *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 500 + iVar4);
  if (local_14 != 0) {
    local_8 = *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x274 + iVar4);
    local_c = 0;
    for (; local_10 < *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x1f8 + iVar4);
        local_10 = local_10 + 1) {
      puVar5 = (undefined4 *)local_38;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = 0;
      local_38._0_2_ = 1;
      local_38._2_4_ = *(undefined4 *)(param_4 + 0xc);
      local_2e = param_2;
      local_2a = local_10;
      local_26 = param_3;
      local_22 = local_8 / 2;
      local_2f = 4;
      uVar2 = RtRunMsg(DAT_1003d618[0x12a],local_38);
      local_c = local_c | uVar2;
    }
    if (99 < *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0xec + iVar4)) {
      if (local_c != 0) {
        local_8 = local_8 / 2;
        local_38._0_2_ = 1;
        local_38._2_4_ = *(undefined4 *)(param_4 + 0x10);
        local_2e = param_2;
        local_2a = -local_8;
        local_2f = 2;
        RtRunMsg(DAT_1003d618[0x12a],local_38);
      }
      if (*(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x270 + iVar4) <
          *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x264 + iVar4)) {
        iVar3 = *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x2ac + iVar4) - (param_3 * local_8) / 1000
        ;
        if (iVar3 < 0) {
          puVar5 = (undefined4 *)local_38;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          *(undefined2 *)puVar5 = 0;
          local_38._0_2_ = 1;
          local_38._2_4_ = *(undefined4 *)(param_4 + 0x14);
          local_2e = param_2;
          local_2a = 1;
          local_2f = 2;
          RtRunMsg(DAT_1003d618[0x12a],local_38);
          *(undefined4 *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x2ac + iVar4) = 2000;
        }
        else {
          *(int *)(*(int *)(iVar4 + 0xe4) * 0x10 + 0x2ac + iVar4) = iVar3;
        }
        local_8 = local_8 / 2;
        puVar5 = (undefined4 *)local_38;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        *(undefined2 *)puVar5 = 0;
        local_38._0_2_ = 1;
        local_38._2_4_ = *(undefined4 *)(param_4 + 0x10);
        local_2e = param_2;
        local_2a = -local_8;
        local_2f = 2;
        RtRunMsg(DAT_1003d618[0x12a],local_38);
      }
    }
  }
  return;
}

