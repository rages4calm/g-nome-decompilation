// rea decompile_all
// name: FUN_10005df2
// address: 0x10005df2
// body: available
// range: 0x10005df2-0x10005f48 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * __cdecl FUN_10005df2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  DAT_1003d618 = &DAT_1003cf38;
  local_8 = 0;
  puVar1 = (undefined4 *)winmalloc(0x20,0);
  puVar1[5] = param_1;
  puVar1[7] = param_3;
  puVar1[6] = param_2;
  (*DAT_10041684)();
  (*DAT_1004128c)();
  (*DAT_1004128c)();
  (*DAT_10041a14)(0xc3000000,0,0x43000000);
  (*DAT_10041a14)(0x43000000,0,0x43000000);
  (*DAT_10041a14)(0x43000000,0,0xc3000000);
  (*DAT_10041a14)(0xc3000000,0,0xc3000000);
  (*DAT_10041914)(0x3f666666,0,0);
  (*DAT_10041404)(DAT_1003d618[8],&local_14);
  (*DAT_1004191c)(local_14,local_10,local_c);
  (*DAT_10041924)(1);
  (*DAT_100416e8)(1,2,3,4);
  (*DAT_10041294)(&local_18);
  (*DAT_10041294)(&local_18);
  (*DAT_10041688)();
  *puVar1 = local_18;
  puVar1[1] = (int)(local_8 + (local_8 >> 0x1f & 3U)) >> 2;
  uVar2 = winmalloc(puVar1[1] << 3,0);
  puVar1[2] = uVar2;
  uVar2 = winmalloc(puVar1[1] * 0x18,0);
  puVar1[3] = uVar2;
  return puVar1;
}

