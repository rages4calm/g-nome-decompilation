/* SMACKER.R32 - REA deep-recovery pseudocode (patched Ghidra 12.2 decompiler)
 * 3 functions/blocks from ptrtargets/coderuns/tailcleanup/fragments passes;
 * only functions contributing previously uncovered executable bytes are included.
 * Alternative boundaries: these are NOT merged into the 7,552 primary confirmed functions.
 * See analysis/rea-deep/README.md. Do not link without checking overlapping boundaries.
 */

/* ===== pass=tailcleanup address=0x10001db4 name=TAIL_10001db4 attributed_new_bytes=4 ===== */
// rea decompile_all
// name: TAIL_10001db4
// address: 0x10001db4
// body: available
// range: 0x10001db4-0x10001db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e44dc9537257a1958d5f726ee65489ff15d52f5579d6ccdbe05c768187b568c7
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\SMACKER.R32.tsv (sha256 e9bbd99ee51b97aefe8ef2be91de0d7bce717f0f431d3f74e2787ac7e61b8745: 1 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 1 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void TAIL_10001db4(void)

{
  return;
}

/* ===== pass=ptrtargets address=0x100029c8 name=switchD_100029a6::switchdataD_100029c8 attributed_new_bytes=15 ===== */
// rea decompile_all
// name: switchD_100029a6::switchdataD_100029c8
// address: 0x100029c8
// body: available
// range: 0x100029c8-0x100029d6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed7990af79f3ffffebeeef6b5249447765fc8e3f6e8a4bbe4ff636c108ce0ab4
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\SMACKER.R32.tsv (sha256 819720730d5fb9eef61c19df80a99604247baede26cd5eabbec81e793f3776b8: 2 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 2 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: This function may have set the stack pointer */

void __fastcall switchD_100029a6::switchdataD_100029c8(undefined4 param_1,char param_2)

{
  int *piVar1;
  code *pcVar2;
  undefined4 in_EAX;
  int *piVar3;
  int unaff_EBP;
  
  piVar3 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),0x29);
  *(char *)piVar3 = (char)*piVar3 + param_2;
  *(char *)piVar3 = (char)*piVar3 + param_2;
  piVar1 = (int *)*piVar3;
  *piVar3 = *piVar3 - (int)piVar3;
  *(char *)(unaff_EBP + 0x100029) =
       *(char *)(unaff_EBP + 0x100029) + (char)((uint)param_1 >> 8) + (piVar1 < piVar3);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ===== pass=ptrtargets address=0x100029dc name=switchD_100029a6::switchdataD_100029dc attributed_new_bytes=20 ===== */
// rea decompile_all
// name: switchD_100029a6::switchdataD_100029dc
// address: 0x100029dc
// body: available
// range: 0x100029dc-0x100029ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed7990af79f3ffffebeeef6b5249447765fc8e3f6e8a4bbe4ff636c108ce0ab4
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100029ef with no resolved callee; its no-return basis is unknown.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\SMACKER.R32.tsv (sha256 819720730d5fb9eef61c19df80a99604247baede26cd5eabbec81e793f3776b8: 2 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 2 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void switchD_100029a6::switchdataD_100029dc(void)

{
  code *pcVar1;
  int in_EAX;
  
  *(char *)((int)register0x00000010 + in_EAX) =
       *(char *)((int)register0x00000010 + in_EAX) + (char)in_EAX;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

