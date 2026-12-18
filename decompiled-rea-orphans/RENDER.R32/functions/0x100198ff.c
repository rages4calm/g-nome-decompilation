// rea decompile_all
// name: FUN_100198ff
// address: 0x100198ff
// body: available
// range: 0x100198ff-0x10019d11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * __cdecl FUN_100198ff(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *local_5c;
  float local_58;
  float local_54;
  float local_50;
  int local_4c;
  undefined4 *local_48;
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  float local_34;
  int local_30;
  float local_2c;
  int local_28;
  int local_24;
  float local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  local_1c = *param_1;
  local_4c = param_1[1];
  local_c = param_1[2];
  local_48 = (undefined4 *)winmalloc(local_4c * local_1c * 4 + 0x28,0);
  local_48[8] = local_1c;
  local_48[9] = local_4c;
  local_48[4] = (float)(int)local_48[8] * (float)-local_c;
  local_48[5] = (float)(int)local_48[8] * (float)local_c;
  local_48[6] = (float)(int)local_48[9] * (float)-local_c;
  local_48[7] = (float)(int)local_48[9] * (float)local_c;
  piVar6 = param_1 + 3;
  if (param_1[3] == 0x3d) {
    local_8 = param_1[4];
    FUN_100039cf((char *)(param_1 + 6),param_1[5]);
    piVar6 = (int *)((int)(param_1 + 5) + ((local_8 & 0xfffffffc) - 4));
  }
  param_1 = piVar6;
  if (*param_1 == 0x2e) {
    local_8 = param_1[1];
    uVar4 = 0xffffffff;
    piVar6 = param_1 + 2;
    do {
      piVar7 = piVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      piVar7 = (int *)((int)piVar6 + 1);
      iVar1 = *piVar6;
      piVar6 = piVar7;
    } while ((char)iVar1 != '\0');
    uVar4 = ~uVar4;
    puVar3 = (undefined4 *)((int)piVar7 - uVar4);
    puVar8 = local_48;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    param_1 = param_1 + 2 + local_8;
  }
  FUN_10018f08(&local_18,local_48[4],0,local_48[6]);
  FUN_10018f08(&local_44,(float)(local_c * 2),0,0);
  FUN_10018f08(&local_58,0,0,(float)(local_c * 2));
  for (local_28 = 0; local_28 < (int)local_48[8]; local_28 = local_28 + 1) {
    for (local_30 = 0; local_30 < (int)local_48[9]; local_30 = local_30 + 1) {
      uVar2 = winmalloc(0xc,0);
      local_48[local_48[9] * local_28 + local_30 + 10] = uVar2;
      local_24 = *param_1;
      local_5c = (float *)(param_1 + 1);
      *(int *)local_48[local_48[9] * local_28 + local_30 + 10] = local_24;
      uVar2 = winmalloc(local_24 * 0xc,0);
      *(undefined4 *)(local_48[local_48[9] * local_28 + local_30 + 10] + 4) = uVar2;
      for (local_38 = 0; local_38 < local_24; local_38 = local_38 + 1) {
        local_20 = *local_5c;
        local_2c = local_5c[1];
        local_34 = local_5c[2];
        local_5c = local_5c + 3;
        *(float *)(*(int *)(local_48[local_48[9] * local_28 + local_30 + 10] + 4) + local_38 * 0xc)
             = (float)(local_c / 2) + local_18 + local_20;
        *(float *)(*(int *)(local_48[local_48[9] * local_28 + local_30 + 10] + 4) + 4 +
                  local_38 * 0xc) = local_2c;
        *(float *)(*(int *)(local_48[local_48[9] * local_28 + local_30 + 10] + 4) + 8 +
                  local_38 * 0xc) = (float)(local_c / 2) + local_10 + local_34;
      }
      if (*local_5c == 4.90454e-44) {
        local_5c = local_5c + 1;
        puVar3 = FUN_10019542(&local_5c,local_48[local_48[9] * local_28 + local_30 + 10]);
        *(undefined4 **)(local_48[local_48[9] * local_28 + local_30 + 10] + 8) = puVar3;
      }
      else {
        *(undefined4 *)(local_48[local_48[9] * local_28 + local_30 + 10] + 8) = 0;
        local_5c = local_5c + 1;
      }
      local_18 = local_18 + local_58;
      local_14 = local_14 + local_54;
      local_10 = local_10 + local_50;
    }
    local_18 = local_18 + local_44;
    local_14 = local_14 + local_40;
    local_10 = (float)local_48[6] + local_3c;
  }
  return local_48;
}

