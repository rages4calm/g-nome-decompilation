// rea decompile_all
// name: StopProjectileObject
// address: 0x10023f7f
// body: available
// range: 0x10023f7f-0x1002421d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl
StopProjectileObject(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int local_2c;
  float local_28 [3];
  int local_1c;
  float local_18;
  float local_14 [3];
  int local_8;
  
                    /* 0x23f7f  217  StopProjectileObject */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  local_1c = *piVar1;
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  local_8 = *piVar1;
  if (param_4 == 0) {
    local_18 = *(float *)(local_8 + 0x58);
    local_14[0] = *(float *)(local_1c + 0x24) - *(float *)(local_8 + 0xc);
    local_14[2] = *(float *)(local_1c + 0x2c) - *(float *)(local_8 + 0x14);
    local_14[1] = 0.0;
    (*DAT_10041690)(local_14);
    *(float *)(local_1c + 0xc) = *(float *)(local_8 + 0xc) + local_14[0] * local_18;
    *(float *)(local_1c + 0x14) = *(float *)(local_8 + 0x14) + local_14[2] * local_18;
  }
  else if (*(int *)(DAT_10037bf8 + 0x18 + (param_4 + -1) * 0x44) == 0x10) {
    local_18 = *(float *)(local_8 + 0x58);
    local_14[0] = *(float *)(local_1c + 0x24) - *(float *)(local_8 + 0xc);
    local_14[2] = *(float *)(local_1c + 0x2c) - *(float *)(local_8 + 0x14);
    local_14[1] = 0.0;
    (*DAT_10041690)(local_14);
    *(float *)(local_1c + 0xc) = *(float *)(local_8 + 0xc) + local_14[0] * local_18;
    *(float *)(local_1c + 0x14) = *(float *)(local_8 + 0x14) + local_14[2] * local_18;
  }
  else {
    local_2c = FUN_1001e3b9(*(int *)(DAT_10037bf8 + 0x2c + (param_4 + -1) * 0x44),
                            *(int *)(DAT_10037bf8 + 0x34 + (param_4 + -1) * 0x44),
                            *(float *)(local_1c + 0xc),*(float *)(local_1c + 0x14),
                            *(float *)(local_1c + 0x24),*(float *)(local_1c + 0x2c),local_28);
    if (local_2c == 0) {
      local_28[0] = *(float *)(local_1c + 0x24);
      local_28[1] = 0.0;
      local_28[2] = *(float *)(local_1c + 0x2c);
      local_2c = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_4 + -1) * 0x44),
                              *(int *)(DAT_10037bf8 + 0x34 + (param_4 + -1) * 0x44),
                              (float *)(local_1c + 0xc));
    }
    if (local_2c != 0) {
      *(float *)(local_1c + 0xc) = local_28[0];
      *(float *)(local_1c + 0x14) = local_28[2];
    }
  }
  return;
}

