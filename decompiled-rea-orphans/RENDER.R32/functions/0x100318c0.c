// rea decompile_all
// name: FUN_100318c0
// address: 0x100318c0
// body: available
// range: 0x100318c0-0x1003192b inclusive
// range: 0x10031d75-0x10031ee9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x10031d75) */
/* WARNING: Removing unreachable block (ram,0x10031d7e) */
/* WARNING: Removing unreachable block (ram,0x10031d8f) */
/* WARNING: Removing unreachable block (ram,0x10031d96) */
/* WARNING: Removing unreachable block (ram,0x10031d9d) */
/* WARNING: Removing unreachable block (ram,0x10031da1) */
/* WARNING: Removing unreachable block (ram,0x10031dae) */
/* WARNING: Removing unreachable block (ram,0x10031e54) */
/* WARNING: Removing unreachable block (ram,0x10031db9) */
/* WARNING: Removing unreachable block (ram,0x10031dc0) */
/* WARNING: Removing unreachable block (ram,0x10031dcf) */
/* WARNING: Removing unreachable block (ram,0x10031ded) */
/* WARNING: Removing unreachable block (ram,0x10031def) */
/* WARNING: Removing unreachable block (ram,0x10031dfa) */
/* WARNING: Removing unreachable block (ram,0x10031dfe) */
/* WARNING: Removing unreachable block (ram,0x10031e05) */
/* WARNING: Removing unreachable block (ram,0x10031e09) */
/* WARNING: Removing unreachable block (ram,0x10031e1b) */
/* WARNING: Removing unreachable block (ram,0x10031e2d) */
/* WARNING: Removing unreachable block (ram,0x10031e23) */
/* WARNING: Removing unreachable block (ram,0x10031e11) */
/* WARNING: Removing unreachable block (ram,0x10031e60) */
/* WARNING: Removing unreachable block (ram,0x10031e72) */
/* WARNING: Removing unreachable block (ram,0x10031e8d) */
/* WARNING: Removing unreachable block (ram,0x10031eac) */
/* WARNING: Removing unreachable block (ram,0x10031eb3) */
/* WARNING: Removing unreachable block (ram,0x10031e94) */
/* WARNING: Removing unreachable block (ram,0x10031e79) */
/* WARNING: Removing unreachable block (ram,0x10031ec5) */

undefined4 __cdecl
FUN_100318c0(undefined2 *param_1,undefined4 *param_2,char *param_3,int param_4,int param_5,
            int param_6)

{
  char cVar1;
  undefined4 uVar2;
  
  for (; (((cVar1 = *param_3, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\n')) ||
         (cVar1 == '\r')); param_3 = param_3 + 1) {
  }
                    /* WARNING: Could not recover jumptable at 0x10031925. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*FUN_10031eea)();
  return uVar2;
}

