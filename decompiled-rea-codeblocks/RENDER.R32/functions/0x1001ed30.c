// rea decompile_all
// name: FUN_1001ed30
// address: 0x1001ed30
// body: available
// range: 0x1001ed30-0x1001efa9 inclusive
// range: 0x1001efaf-0x1001efbd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint __cdecl FUN_1001ed30(int param_1,undefined4 param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  short local_8;
  
  local_8 = param_3;
  local_20 = 5;
  local_24 = 0;
  while ((local_24 < 5 && (*(int *)(local_24 * 0x6a + 0x512 + DAT_1003d618) != 0))) {
    if (*(short *)(local_24 * 0x6a + 0x4e0 + DAT_1003d618) <= local_8) {
      local_8 = *(short *)(local_24 * 0x6a + 0x4e0 + DAT_1003d618);
      local_20 = local_24;
    }
    local_24 = local_24 + 1;
  }
  if (local_24 == 5) {
    local_24 = local_20;
  }
  if (local_24 == 5) {
    local_24 = 0xffffffff;
  }
  else {
    local_1c = 0x14;
    local_18 = param_2;
    local_14 = *(undefined4 *)(*(int *)(DAT_1003d618 + 0x4b8) + 0x36 + param_1 * 0x50);
    local_10 = 0;
    local_c = *(int *)(DAT_1003d618 + 0x4b8) + param_1 * 0x50 + 0x3a;
    if (*(int *)(local_24 * 0x6a + 0x512 + DAT_1003d618) != 0) {
      (**(code **)(**(int **)(local_24 * 0x6a + 0x512 + DAT_1003d618) + 0x48))
                (*(undefined4 *)(local_24 * 0x6a + 0x512 + DAT_1003d618));
      (**(code **)(**(int **)(local_24 * 0x6a + 0x512 + DAT_1003d618) + 8))
                (*(undefined4 *)(local_24 * 0x6a + 0x512 + DAT_1003d618));
      uVar1 = *(undefined4 *)(local_24 * 0x6a + 0x50e + DAT_1003d618);
      puVar3 = (undefined4 *)(local_24 * 0x6a + 0x4c0 + DAT_1003d618);
      for (iVar2 = 0x1a; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *(undefined2 *)puVar3 = 0;
      *(undefined4 *)(local_24 * 0x6a + 0x50e + DAT_1003d618) = uVar1;
    }
    iVar2 = (**(code **)(**(int **)(DAT_1003d618 + 0x4ac) + 0xc))
                      (*(undefined4 *)(DAT_1003d618 + 0x4ac),&local_1c,
                       local_24 * 0x6a + DAT_1003d618 + 0x512,0);
    if (iVar2 != 0) {
      local_24 = 0xffffffff;
    }
  }
  return local_24;
}

