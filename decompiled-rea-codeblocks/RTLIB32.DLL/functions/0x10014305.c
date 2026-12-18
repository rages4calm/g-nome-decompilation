// rea decompile_all
// name: FUN_10014305
// address: 0x10014305
// body: available
// range: 0x10014305-0x100143f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_10014305(int param_1,undefined4 *param_2)

{
  int iVar1;
  DWORD DVar2;
  undefined2 local_1c;
  undefined2 uStack_1a;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  local_1c = (undefined2)*param_2;
  uStack_1a = (undefined2)((uint)*param_2 >> 0x10);
  local_18 = (undefined2)param_2[1];
  uStack_16 = (undefined2)((uint)param_2[1] >> 0x10);
  local_14 = param_2[2];
  local_10 = param_2[3];
  FUN_10014e64((int)&local_1c);
  iVar1 = FUN_1001182d(CONCAT22(local_18,uStack_1a));
  local_c = *(int **)(iVar1 + 8);
  if (local_c == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    *(int *)((int)param_2 + 6) = local_c[0x12];
    local_8 = SpriteGetId(param_1);
    if ((local_c[0x14] == 0) || (local_c[0x14] == local_8)) {
      local_c[0x14] = local_8;
      if ((local_c[0x1c] != 0) && (iVar1 = FUN_10014b6c(local_c,1), iVar1 == 0)) {
        iVar1 = FUN_10013fad((int)local_c);
        return iVar1;
      }
      FUN_100143f8(local_c,0);
      DVar2 = timeGetTime();
      local_c[6] = DVar2;
      local_c[0x1c] = 1;
      iVar1 = local_c[0x1c];
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}

