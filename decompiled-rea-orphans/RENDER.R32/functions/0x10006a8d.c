// rea decompile_all
// name: FUN_10006a8d
// address: 0x10006a8d
// body: available
// range: 0x10006a8d-0x10006c75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Type propagation algorithm not settling */

void FUN_10006a8d(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_354;
  float afStack_350 [199];
  int local_34;
  int local_30;
  float local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  int local_8;
  
  local_8 = *(int *)(*(int *)(param_1 + 0x98) + 4);
  for (local_28 = 0; local_28 < local_8; local_28 = local_28 + 1) {
    *(undefined4 *)((int)afStack_350 + (local_28 * 2 + -1) * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x14 + local_28 * 4);
    if (*(int *)((int)afStack_350 + (local_28 * 2 + -1) * 4) == 0) {
      *(undefined4 *)((int)afStack_350 + local_28 * 8) = 0;
    }
    else {
      (*DAT_10041494)(*(undefined4 *)((int)afStack_350 + (local_28 * 2 + -1) * 4),&local_24);
      local_c = local_24 - *(float *)(DAT_1003d618 + 0x94);
      local_18 = local_20 - *(float *)(DAT_1003d618 + 0x98);
      local_2c = local_1c - *(float *)(DAT_1003d618 + 0x9c);
      *(float *)((int)afStack_350 + local_28 * 8) =
           local_c * local_c + local_18 * local_18 + local_2c * local_2c;
    }
  }
  for (local_28 = 1; local_28 < local_8; local_28 = local_28 + 1) {
    local_34 = local_28;
    for (local_30 = local_28 + -1;
        (-1 < local_30 &&
        ((*(int *)((int)afStack_350 + (local_30 * 2 + -1) * 4) == 0 ||
         (*(float *)((int)afStack_350 + local_30 * 8) < *(float *)((int)afStack_350 + local_34 * 8))
         ))); local_30 = local_30 + -1) {
      if (*(int *)((int)afStack_350 + (local_30 * 2 + -1) * 4) != 0) {
        local_14 = *(undefined4 *)((int)afStack_350 + (local_34 * 2 + -1) * 4);
        local_10 = *(undefined4 *)((int)afStack_350 + local_34 * 8);
        uVar1 = *(undefined4 *)((int)afStack_350 + local_30 * 8);
        *(undefined4 *)((int)afStack_350 + (local_34 * 2 + -1) * 4) =
             *(undefined4 *)((int)afStack_350 + (local_30 * 2 + -1) * 4);
        *(undefined4 *)((int)afStack_350 + local_34 * 8) = uVar1;
        uVar1 = local_10;
        iVar2 = local_30;
        *(undefined4 *)((int)afStack_350 + (local_30 * 2 + -1) * 4) = local_14;
        *(undefined4 *)((int)afStack_350 + iVar2 * 8) = uVar1;
        local_34 = local_30;
      }
    }
  }
  for (local_28 = 0; local_28 < local_8; local_28 = local_28 + 1) {
    (*DAT_1004175c)(*(undefined4 *)((int)afStack_350 + (local_28 * 2 + -1) * 4));
  }
  return;
}

