// rea decompile_all
// name: FUN_10001793
// address: 0x10001793
// body: available
// range: 0x10001793-0x10001934 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e5c801bb92b6abdc307260f5ab806595ac00f679dc5623f44e848ca70ce2194d
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\SMACKER.R32.tsv (sha256 17f886626fba0e5b6760f0aec05e02e85e542bbf54daf496ec1bedbfb2b35bc2: 1 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 1 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10001793(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = Ordinal_4(*DAT_10007174);
  if (sVar1 != 0) {
    if (*(int *)(DAT_10007174[1] + 0x68) != 0) {
      Ordinal_5(*DAT_10007174,DAT_10007174[1] + 0x6c,*(undefined4 *)(DAT_10007174[1] + 0x370));
      Ordinal_25(DAT_10007174[1],*DAT_10007174 + 0x3c,*(undefined4 *)(*DAT_10007174 + 0x2c),
                 *(undefined2 *)(*DAT_10007174 + 0x43c));
    }
    Ordinal_19(DAT_10007174[1]);
    do {
      iVar2 = Ordinal_28(DAT_10007174[1],*(undefined4 *)(*DAT_10007174 + 4));
      if (iVar2 == 0) break;
      sVar1 = Ordinal_3(*DAT_10007174,DAT_10007174[3],
                        -(int)(short)(*(uint *)(*DAT_10007174 + 0x20) >> 1),
                        -(int)(short)(*(uint *)(*DAT_10007174 + 0x24) >> 1),
                        *(undefined4 *)(DAT_10007174[1] + 0x380),
                        *(undefined4 *)(DAT_10007174[1] + 900),
                        *(undefined4 *)(DAT_10007174[1] + 0x388),
                        *(undefined4 *)(DAT_10007174[1] + 0x38c));
    } while (sVar1 == 0);
    if ((*(int *)(DAT_10007174[1] + 0xc) + -1 == *(int *)(DAT_10007174[1] + 0x374)) &&
       (DAT_10007174[0x10] == 0)) {
      FUN_10001935();
    }
    else {
      Ordinal_21(DAT_10007174[1]);
    }
  }
  return;
}

