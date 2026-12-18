// rea decompile_all
// name: FUN_10014bb7
// address: 0x10014bb7
// body: available
// range: 0x10014bb7-0x10014c8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint __cdecl FUN_10014bb7(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_1c;
  uint local_10;
  int local_c;
  
  local_c = 1000;
  local_10 = 0xff;
  for (local_1c = 10; local_1c < 0xf6; local_1c = local_1c + 1) {
    uVar5 = (uint)*(byte *)(*(int *)(DAT_1003d618 + 0xec) + 1 + local_1c * 4) -
            (param_1 >> 8 & 0xff);
    uVar2 = (int)uVar5 >> 0x1f;
    uVar6 = (uint)*(byte *)(*(int *)(DAT_1003d618 + 0xec) + 2 + local_1c * 4) -
            (param_1 >> 0x10 & 0xff);
    uVar3 = (int)uVar6 >> 0x1f;
    uVar7 = (uint)*(byte *)(*(int *)(DAT_1003d618 + 0xec) + local_1c * 4) - (param_1 & 0xff);
    uVar4 = (int)uVar7 >> 0x1f;
    iVar1 = (((((uVar5 ^ uVar2) - uVar2) - uVar3) + (uVar6 ^ uVar3)) - uVar4) + (uVar7 ^ uVar4);
    if (iVar1 < local_c) {
      local_10 = local_1c;
      local_c = iVar1;
    }
  }
  return local_10;
}

