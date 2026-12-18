// rea decompile_all
// name: FUN_10001935
// address: 0x10001935
// body: available
// range: 0x10001935-0x10001a06 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e5c801bb92b6abdc307260f5ab806595ac00f679dc5623f44e848ca70ce2194d
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\SMACKER.R32.tsv (sha256 17f886626fba0e5b6760f0aec05e02e85e542bbf54daf496ec1bedbfb2b35bc2: 1 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 1 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10001935(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_28 [9];
  undefined1 local_1f;
  int local_1e;
  
  DebugStr(s_LastSmackerFrame_10006084);
  if (*DAT_10007174 != 0) {
    Ordinal_6(*DAT_10007174);
  }
  *DAT_10007174 = 0;
  Ordinal_18(DAT_10007174[1]);
  DAT_10007174[1] = 0;
  DAT_10007174[6] = 0;
  if (DAT_10007174[8] != 0) {
    puVar2 = (undefined4 *)local_28;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = 0;
    local_28._2_4_ = DAT_10007174[8];
    local_1e = DAT_10007174[9];
    local_1f = 1;
    DAT_10007174[8] = 0;
    DAT_10007174[9] = 0;
    RtRunMsg(DAT_10007174[2],local_28);
  }
  return;
}

