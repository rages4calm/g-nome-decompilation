// rea decompile_all
// name: FUN_10022030
// address: 0x10022030
// body: available
// range: 0x10022030-0x1002223b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10022030(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < DAT_10037c00; local_8 = local_8 + 1) {
    *(undefined4 *)(DAT_10037bf8 + 0xc + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 8 + local_8 * 0x44) =
         *(undefined4 *)(DAT_10037bf8 + 0xc + local_8 * 0x44);
    *(undefined4 *)(DAT_10037bf8 + 4 + local_8 * 0x44) =
         *(undefined4 *)(DAT_10037bf8 + 8 + local_8 * 0x44);
    *(undefined4 *)(DAT_10037bf8 + 0x28 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x24 + local_8 * 0x44) =
         *(undefined4 *)(DAT_10037bf8 + 0x28 + local_8 * 0x44);
    *(undefined4 *)(DAT_10037bf8 + 0x20 + local_8 * 0x44) =
         *(undefined4 *)(DAT_10037bf8 + 0x24 + local_8 * 0x44);
    *(undefined4 *)(DAT_10037bf8 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x10 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x18 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x1c + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x2c + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x34 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x14 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x30 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x38 + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x3c + local_8 * 0x44) = 0;
    *(undefined4 *)(DAT_10037bf8 + 0x40 + local_8 * 0x44) = 0;
  }
  return;
}

