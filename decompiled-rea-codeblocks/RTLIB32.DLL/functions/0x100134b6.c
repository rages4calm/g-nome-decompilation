// rea decompile_all
// name: FUN_100134b6
// address: 0x100134b6
// body: available
// range: 0x100134b6-0x10013684 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl FUN_100134b6(undefined4 param_1)

{
  int iVar1;
  int local_10;
  int local_c;
  undefined1 local_8;
  
  local_10 = (int)(short)param_1;
  local_c = (int)(short)((uint)param_1 >> 0x10);
  FUN_1000ad90(&local_10);
  *(int *)(DAT_10054788 + 0x8c63) = local_10;
  *(int *)(DAT_10054788 + 0x8c67) = local_c;
  iVar1 = local_10;
  if (((*(int *)(DAT_10054788 + 0x1772) <= local_10) && (local_10 < *(int *)(DAT_10054788 + 0x177a))
      ) && (iVar1 = local_c, *(int *)(DAT_10054788 + 0x1776) <= local_c)) {
    if (local_c < *(int *)(DAT_10054788 + 0x177e)) {
      local_8 = 0;
      iVar1 = DAT_10054788;
      goto LAB_10013678;
    }
  }
  iVar1 = GetAngle(iVar1);
  if (((local_10 < *(int *)(DAT_10054788 + 0x1782)) || (*(int *)(DAT_10054788 + 0x178a) <= local_10)
      ) || ((local_c < *(int *)(DAT_10054788 + 0x1786) ||
            (*(int *)(DAT_10054788 + 0x178e) <= local_c)))) {
    FUN_10012cf0(iVar1,0,0,*(int *)(DAT_10054788 + 0x1782) + 2,*(int *)(DAT_10054788 + 0x1786) + 2,
                 *(int *)(DAT_10054788 + 0x178a) + -2,*(int *)(DAT_10054788 + 0x178e) + -2,&local_10
                );
    *(int *)(DAT_10054788 + 0x8c63) = local_10;
    *(int *)(DAT_10054788 + 0x8c67) = local_c;
    SetCursorPos(*(int *)(DAT_10054788 + 0x8c63) + *(int *)(DAT_10054788 + 0x35c7),
                 *(int *)(DAT_10054788 + 0x35cb) + *(int *)(DAT_10054788 + 0x8c67));
  }
  iVar1 = GetQuadrant((iVar1 + 0x1c2) % 0xe10);
  local_8 = (&DAT_1004e178)[iVar1 * 4];
  iVar1 = CONCAT31((int3)((uint)iVar1 >> 8),local_8);
LAB_10013678:
  return CONCAT31((int3)((uint)iVar1 >> 8),local_8);
}

