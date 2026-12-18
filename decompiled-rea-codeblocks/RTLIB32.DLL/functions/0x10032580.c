// rea decompile_all
// name: FUN_10032580
// address: 0x10032580
// body: available
// range: 0x10032580-0x10032623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10032580(void)

{
  char cVar1;
  int unaff_EBX;
  undefined2 *unaff_EDI;
  
  DAT_10052988 = DAT_1005297c - DAT_10052978 >> (*(byte *)(unaff_EBX + 7) & 0x1f);
  DAT_1005298c = DAT_10052984 - DAT_10052980 >> (*(byte *)(unaff_EBX + 7) & 0x1f);
  cVar1 = *(char *)(unaff_EBX + 5);
  do {
    if (*(char *)(unaff_EBX + 1) == '\0') {
      *(char *)unaff_EDI = (char)((uint)(DAT_10052978 + 0x8000) >> 8);
      unaff_EDI = (undefined2 *)((int)unaff_EDI + 1);
      DAT_10052970 = DAT_10052970 + -1;
    }
    else {
      *unaff_EDI = (short)DAT_10052978;
      unaff_EDI = unaff_EDI + 1;
      DAT_10052970 = DAT_10052970 + -2;
    }
    if (*(char *)(unaff_EBX + 3) != '\0') {
      if (*(char *)(unaff_EBX + 1) == '\0') {
        *(char *)unaff_EDI = (char)((uint)(DAT_10052980 + 0x8000) >> 8);
        unaff_EDI = (undefined2 *)((int)unaff_EDI + 1);
        DAT_10052970 = DAT_10052970 + -1;
      }
      else {
        *unaff_EDI = (short)DAT_10052980;
        unaff_EDI = unaff_EDI + 1;
        DAT_10052970 = DAT_10052970 + -2;
      }
    }
    DAT_10052978 = DAT_10052978 + DAT_10052988;
    DAT_10052980 = DAT_10052980 + DAT_1005298c;
  } while ((DAT_10052970 != 0) && (cVar1 = cVar1 + -1, cVar1 != '\0'));
  return;
}

