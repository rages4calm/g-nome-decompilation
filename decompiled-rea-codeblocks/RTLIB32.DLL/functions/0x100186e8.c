// rea decompile_all
// name: FUN_100186e8
// address: 0x100186e8
// body: available
// range: 0x100186e8-0x100188b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_100186e8(int param_1)

{
  int iVar1;
  char *local_4c;
  int local_48 [12];
  LPSTR local_18;
  int local_14;
  uint local_10;
  LPCSTR local_c;
  LPSTR local_8;
  
  if ((*(byte *)(param_1 + 3) & 0x80) == 0) {
    local_8 = (LPSTR)FUN_100227ee(*(uint *)(param_1 + 2));
    local_c = (LPCSTR)FUN_100227ee(*(uint *)(param_1 + 6));
    if ((local_8 != (LPSTR)0x0) && (local_c != (LPCSTR)0x0)) {
      if (*(int *)(param_1 + 10) == 0) {
        if (((*(byte *)(param_1 + 7) & 0x80) == 0) || (iVar1 = FUN_100188b4(local_c), iVar1 == 0)) {
          lstrcpynA(local_8,local_c,0xff);
        }
        else {
          FUN_10022b9e(0x73,0);
        }
      }
      else {
        local_18 = winmalloc(0x400,0);
        if (local_18 != (LPSTR)0x0) {
          local_14 = 0;
          if (((*(byte *)(param_1 + 7) & 0x80) == 0) ||
             ((iVar1 = FUN_100188b4(local_c), *(int *)(param_1 + 10) == iVar1 && (iVar1 != -1)))) {
            for (local_10 = 0; local_10 < *(uint *)(param_1 + 10); local_10 = local_10 + 1) {
              if (*(char *)(param_1 + 0x12 + local_10 * 6) == '\0') {
                local_4c = (char *)FUN_100227ee(*(uint *)(param_1 + 0xe + local_10 * 6));
                if (local_4c == (char *)0x0) {
                  local_4c = s_<NULL>_1004e1a4;
                }
                local_48[local_14] = (int)local_4c;
              }
              else {
                local_48[local_14] = *(int *)(param_1 + 0xe + local_10 * 6);
              }
              local_14 = local_14 + 1;
            }
            wvsprintfA(local_18,local_c,(va_list)local_48);
            lstrcpynA(local_8,local_18,0xff);
            winfree(local_18);
          }
          else {
            FUN_10022b9e(0x73,0);
          }
        }
      }
    }
  }
  return;
}

