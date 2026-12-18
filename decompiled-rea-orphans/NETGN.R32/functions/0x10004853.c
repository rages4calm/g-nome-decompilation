// rea decompile_all
// name: FUN_10004853
// address: 0x10004853
// body: available
// range: 0x10004853-0x10004a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl FUN_10004853(int param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  iVar1 = FUN_10001d11(param_2);
  iVar1 = iVar1 + -1;
  local_c = 0;
  while( true ) {
    if (0x3f < local_c) {
      return;
    }
    if (*(int *)(&DAT_10014500 + local_c * 0x194) == param_1) break;
    local_c = local_c + 1;
  }
  if (*(int *)(&DAT_10014504 + local_c * 0x194) != 0) {
    if (*(int *)(&DAT_10014504 + local_c * 0x194) != param_2) {
      return;
    }
    DVar2 = timeGetTime();
    local_18 = DVar2 - *(int *)(&DAT_10014508 + local_c * 0x194);
    if (local_18 < 100) {
      local_18 = 100;
    }
    if (1000 < local_18) {
      local_18 = 1000;
    }
    *(uint *)(*(int *)(DAT_1001e01c + 0x44) + 0x19 + iVar1 * 0x21) = local_18;
    *(undefined4 *)(&DAT_10014500 + local_c * 0x194) = 0;
    return;
  }
  if (*(int *)(&DAT_10014530 + iVar1 * 4 + local_c * 0x194) == 0) {
    DVar2 = timeGetTime();
    local_14 = DVar2 - *(int *)(&DAT_10014508 + local_c * 0x194);
    if (local_14 < 100) {
      local_14 = 100;
    }
    if (1000 < local_14) {
      local_14 = 1000;
    }
    *(uint *)(*(int *)(DAT_1001e01c + 0x44) + 0x19 + iVar1 * 0x21) = local_14;
  }
  *(undefined4 *)(&DAT_10014530 + iVar1 * 4 + local_c * 0x194) = 1;
  for (local_10 = 0;
      (local_10 < 2 &&
      ((*(int *)(&DAT_10014530 + local_10 * 4 + local_c * 0x194) == 1 ||
       (*(int *)(*(int *)(DAT_1001e01c + 0x44) + local_10 * 0x21) == 0)))); local_10 = local_10 + 1)
  {
  }
  if (local_10 == 2) {
    *(undefined4 *)(&DAT_10014500 + local_c * 0x194) = 0;
    return;
  }
  return;
}

