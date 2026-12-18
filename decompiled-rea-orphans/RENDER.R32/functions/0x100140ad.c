// rea decompile_all
// name: ObjectPlayWave
// address: 0x100140ad
// body: available
// range: 0x100140ad-0x10014271 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl
ObjectPlayWave(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
              undefined4 param_5,int param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  longlong lVar3;
  undefined1 local_24 [12];
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
                    /* 0x140ad  139  ObjectPlayWave */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar2 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar1 = *piVar2;
  *(undefined4 *)(iVar1 + 0xdc) = 0;
  FUN_1002a7fa(extraout_ECX);
  lVar3 = __ftol();
  local_18 = 10000 - (int)lVar3;
  if (0 < local_18) {
    if (param_6 == 10) {
      if (local_18 < 8000) {
        param_6 = 9;
      }
      if (local_18 < 7000) {
        param_6 = param_6 + -1;
      }
      if (local_18 < 4000) {
        param_6 = param_6 + -1;
      }
      if (local_18 < 1000) {
        param_6 = param_6 + -1;
      }
    }
    local_14 = *(float *)(iVar1 + 0xc) - (float)DAT_1003d618[0x25];
    local_10 = *(float *)(iVar1 + 0x10) - (float)DAT_1003d618[0x26];
    local_c = *(float *)(iVar1 + 0x14) - (float)DAT_1003d618[0x27];
    (*DAT_10041690)(&local_14);
    (*DAT_10041428)(DAT_1003d618[8],local_24);
    (*DAT_10041690)(local_24);
    lVar3 = __ftol();
    local_8 = (undefined4)lVar3;
    DSPlayWave(param_1,param_3,local_18,local_8,param_4,param_5,param_6);
    if (param_7 != 0) {
      *(int *)(iVar1 + 0xdc) = param_3;
    }
  }
  return;
}

