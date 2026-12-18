// rea decompile_all
// name: FUN_100043f0
// address: 0x100043f0
// body: available
// range: 0x100043f0-0x10004774 inclusive
// range: 0x1000477a-0x10004790 inclusive
// range: 0x100047b1-0x100047ee inclusive
// range: 0x100047f4-0x1000486b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint * FUN_100043f0(uint *param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint local_2c;
  uint local_20;
  uint *local_1c;
  uint local_14;
  
  uVar1 = *param_1;
  if (uVar1 < 0x444e5248) {
    if (uVar1 != 0x444e5247) {
      if (uVar1 != 0x4433424f) {
        return (uint *)0x0;
      }
      uVar1 = param_1[1];
      local_1c = param_1 + 2;
      puVar4 = (uint *)winmalloc((uVar1 - 1) * 0x10 + 0xfc,1);
      FUN_1001a850(puVar4);
      *puVar4 = 0x4433424f;
      puVar4[1] = param_3;
      puVar4[0x39] = uVar1;
      for (local_20 = 0; local_20 < uVar1; local_20 = local_20 + 1) {
        puVar2 = local_1c + 1;
        switch(*local_1c) {
        case 1:
          puVar4[local_20 * 4 + 0x3e] = 0;
          puVar4[local_20 * 4 + 0x3b] = 1;
          puVar4[local_20 * 4 + 0x3d] = *puVar2;
          puVar4[local_20 * 4 + 0x3c] = local_1c[2];
          puVar2 = local_1c + 3;
          break;
        case 2:
          puVar4[local_20 * 4 + 0x3d] = *puVar2;
          puVar4[local_20 * 4 + 0x3e] = local_1c[2];
          if (local_1c[3] == 7) {
            puVar4[local_20 * 4 + 0x3b] = 4;
          }
          else {
            puVar4[local_20 * 4 + 0x3b] = 5;
          }
          puVar4[local_20 * 4 + 0x3c] = local_1c[4];
          puVar2 = local_1c + 5;
          break;
        case 6:
          puVar4[local_20 * 4 + 0x3e] = 0;
          puVar4[local_20 * 4 + 0x3b] = 6;
          puVar4[local_20 * 4 + 0x3d] = *puVar2;
          puVar4[local_20 * 4 + 0x3c] = local_1c[2];
          puVar2 = local_1c + 3;
          break;
        case 7:
          puVar4[0x3a] = *puVar2;
          puVar4[0x39] = local_20;
          uVar3 = local_1c[2];
          local_1c = local_1c + 3;
          for (local_2c = 0; local_2c < uVar3; local_2c = local_2c + 1) {
            puVar4[puVar4[0x39] * 4 + local_2c + 0x3b] = *local_1c;
            local_1c = local_1c + 1;
          }
          local_20 = uVar1;
          puVar2 = local_1c;
          break;
        case 8:
          puVar4[local_20 * 4 + 0x3d] = 0;
          puVar4[local_20 * 4 + 0x3e] = 0x7cf08021;
          puVar4[local_20 * 4 + 0x3b] = 8;
          puVar4[local_20 * 4 + 0x3c] = *puVar2;
          puVar2 = local_1c + 2;
        }
        local_1c = puVar2;
      }
      if (param_4 == 0) {
        winfree(param_1);
        return puVar4;
      }
      return puVar4;
    }
  }
  else if (uVar1 < 0x4c444f4e) {
    if (uVar1 == 0x4c444f4d) {
      uVar1 = param_1[1];
      puVar4 = (uint *)winmalloc(uVar1 * 4 + 0x14,0);
      *puVar4 = 0x4c444f4d;
      puVar4[2] = param_3;
      puVar4[1] = uVar1;
      uVar3 = FUN_10003988((int)(param_1 + 2),param_2 + -8,puVar4);
      puVar4[4] = uVar3;
      for (local_14 = 0; local_14 < uVar1; local_14 = local_14 + 1) {
        uVar3 = (*DAT_10041384)(puVar4[4],local_14 + 1);
        puVar4[local_14 + 5] = uVar3;
      }
      if (param_4 == 0) {
        winfree(param_1);
        return puVar4;
      }
      return puVar4;
    }
    if (uVar1 != 0x454d5246) {
      return (uint *)0x0;
    }
  }
  else {
    if (uVar1 == 0x5452504d) {
      FUN_10003f0b();
      return param_1;
    }
    if (uVar1 != 0x5452504f) {
      return (uint *)0x0;
    }
  }
  return param_1;
}

