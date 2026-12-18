// rea decompile_all
// name: SetCamera
// address: 0x10009a8e
// body: available
// range: 0x10009a8e-0x10009c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl
SetCamera(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
         )

{
  undefined4 uVar1;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined1 local_10 [12];
  
                    /* 0x9a8e  172  SetCamera */
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003cf68 = 0;
  DAT_1003cf6c = 0;
  DAT_1003cf70 = DAT_1003cf80 - DAT_1003cf78;
  DAT_1003cf74 = DAT_1003cf84 - DAT_1003cf7c;
  (*DAT_100416e4)();
  DAT_1003d618[3] = 1;
  local_14 = (float)param_3 / (float)DAT_1003d618[0x2d];
  local_24 = (float)param_4 / (float)DAT_1003d618[0x2d];
  local_30 = (float)param_5 / (float)DAT_1003d618[0x2d];
  local_2c = (float)param_6 / (float)DAT_1003d618[0x2d];
  local_28 = (float)param_7 / (float)DAT_1003d618[0x2d];
  uVar1 = (*DAT_100417a4)((float)param_2 / (float)DAT_1003d618[0x2d],local_14,local_24,3);
  (*DAT_10041a00)(uVar1);
  uVar1 = (*DAT_100417a4)(1);
  (*DAT_100419d4)(DAT_1003d618[8],uVar1);
  (*DAT_10041428)(DAT_1003d618[8],local_10);
  (*DAT_100412dc)(local_10,&local_30,&local_20);
  (*DAT_100417d0)(DAT_1003d618[8],local_20,local_1c,local_18);
  (*DAT_100417cc)(DAT_1003d618[8],local_30,local_2c,local_28);
  (*DAT_100416cc)();
  if (DAT_1003d618[0x1b] != 0) {
    DAT_1003d618[0x1b] = 0;
    DAT_1003d618[0x1e] = 0;
  }
  (*DAT_10041434)(DAT_1003d618[8],DAT_1003d618 + 0x25);
  return;
}

