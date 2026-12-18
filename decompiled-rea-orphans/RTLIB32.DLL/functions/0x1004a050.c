// rea decompile_all
// name: FUN_1004a050
// address: 0x1004a050
// body: available
// range: 0x1004a050-0x1004a0bb inclusive
// range: 0x1004a505-0x1004a64c inclusive
// range: 0x1004a655-0x1004a679 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Removing unreachable block (ram,0x1004a505) */
/* WARNING: Removing unreachable block (ram,0x1004a50e) */
/* WARNING: Removing unreachable block (ram,0x1004a51f) */
/* WARNING: Removing unreachable block (ram,0x1004a526) */
/* WARNING: Removing unreachable block (ram,0x1004a52d) */
/* WARNING: Removing unreachable block (ram,0x1004a531) */
/* WARNING: Removing unreachable block (ram,0x1004a53e) */
/* WARNING: Removing unreachable block (ram,0x1004a5e4) */
/* WARNING: Removing unreachable block (ram,0x1004a549) */
/* WARNING: Removing unreachable block (ram,0x1004a550) */
/* WARNING: Removing unreachable block (ram,0x1004a55f) */
/* WARNING: Removing unreachable block (ram,0x1004a57d) */
/* WARNING: Removing unreachable block (ram,0x1004a57f) */
/* WARNING: Removing unreachable block (ram,0x1004a58a) */
/* WARNING: Removing unreachable block (ram,0x1004a58e) */
/* WARNING: Removing unreachable block (ram,0x1004a595) */
/* WARNING: Removing unreachable block (ram,0x1004a599) */
/* WARNING: Removing unreachable block (ram,0x1004a5ab) */
/* WARNING: Removing unreachable block (ram,0x1004a5bd) */
/* WARNING: Removing unreachable block (ram,0x1004a5b3) */
/* WARNING: Removing unreachable block (ram,0x1004a5a1) */
/* WARNING: Removing unreachable block (ram,0x1004a5f0) */
/* WARNING: Removing unreachable block (ram,0x1004a602) */
/* WARNING: Removing unreachable block (ram,0x1004a61d) */
/* WARNING: Removing unreachable block (ram,0x1004a63c) */
/* WARNING: Removing unreachable block (ram,0x1004a643) */
/* WARNING: Removing unreachable block (ram,0x1004a624) */
/* WARNING: Removing unreachable block (ram,0x1004a609) */
/* WARNING: Removing unreachable block (ram,0x1004a655) */

undefined4 __cdecl
FUN_1004a050(undefined2 *param_1,undefined4 *param_2,char *param_3,int param_4,int param_5,
            int param_6)

{
  char cVar1;
  undefined4 uVar2;
  
  for (; (((cVar1 = *param_3, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\n')) ||
         (cVar1 == '\r')); param_3 = param_3 + 1) {
  }
                    /* WARNING: Could not recover jumptable at 0x1004a0b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*FUN_1004a67a)();
  return uVar2;
}

