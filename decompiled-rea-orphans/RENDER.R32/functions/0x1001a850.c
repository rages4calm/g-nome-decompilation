// rea decompile_all
// name: FUN_1001a850
// address: 0x1001a850
// body: available
// range: 0x1001a850-0x1001aa4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl FUN_1001a850(undefined4 *param_1)

{
  *param_1 = 0x4433424f;
  FUN_10018f08(param_1 + 3,0,0,0);
  FUN_10018f08(param_1 + 6,0,0,0);
  FUN_10018f08(param_1 + 0xc,0,0,0x3f800000);
  FUN_10018f08(param_1 + 0x12,0,0x3f800000,0);
  FUN_10018f08(param_1 + 0xf,0x3f800000,0,0);
  param_1[0x1b] = 0;
  FUN_10018f08(param_1 + 0x18,0,0,0);
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  FUN_10018f08(param_1 + 0x31,0x40e00000,0x42200000,0x40e00000);
  FUN_10018f08(param_1 + 0x34,0x40e00000,0x42b40000,0x40e00000);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x21] = 0;
  param_1[0x16] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x2f] = 0;
  param_1[0x15] = 0;
  param_1[0x38] = 0;
  param_1[1] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x2c] = 0;
  param_1[2] = 0;
  param_1[0x30] = 0x3e4ccccd;
  return;
}

