// rea decompile_all
// name: FUN_1003d772
// address: 0x1003d772
// body: available
// range: 0x1003d772-0x1003d955 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1003d772(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  int *local_8;
  
  local_20 = param_1[0xb];
  local_1c = param_1[0xc];
  local_18 = param_1[0xd];
  local_14 = param_1[0xe];
  if ((((uint)param_1[0x21] >> 0x12 & 1) != 0) && (((uint)param_1[0x21] >> 0xf & 1) != 0)) {
    FUN_10036f00(param_1);
  }
  if (((uint)param_1[0x21] >> 0xf & 1) == 0) {
    local_8 = (int *)param_1[7];
  }
  else {
    local_8 = param_1 + 9;
  }
  if (param_4 != 0) {
    param_2 = param_2 + *local_8;
    param_3 = param_3 + local_8[1];
  }
  iVar2 = param_2 - *local_8;
  local_c = param_3 - local_8[1];
  *local_8 = param_2;
  local_8[1] = param_3;
  if (((uint)param_1[0x21] >> 0xf & 1) != 0) {
    param_1[0xb] = param_1[0xb] + iVar2;
    param_1[0xc] = param_1[0xc] + local_c;
    param_1[0xd] = param_1[0xd] + iVar2;
    param_1[0xe] = param_1[0xe] + local_c;
    param_1[0x21] = param_1[0x21] & 0xfffff7ff;
    uVar3 = FUN_10042590(&local_20,&local_20,param_1 + 0xb);
    param_1[0x21] = param_1[0x21] & 0xfffffdffU | (uVar3 & 1) << 9;
    for (local_10 = 0; local_10 < (uint)param_1[0x1e]; local_10 = local_10 + 1) {
      piVar1 = (int *)(param_1[2] + 4 + local_10 * 0x14);
      *piVar1 = *piVar1 + iVar2;
      piVar1 = (int *)(param_1[2] + 8 + local_10 * 0x14);
      *piVar1 = *piVar1 + local_c;
      piVar1 = (int *)(param_1[2] + 0xc + local_10 * 0x14);
      *piVar1 = *piVar1 + iVar2;
      piVar1 = (int *)(param_1[2] + 0x10 + local_10 * 0x14);
      *piVar1 = *piVar1 + local_c;
    }
    if (param_5 != 0) {
      FUN_1003c9b1(param_1);
    }
  }
  return;
}

