// rea decompile_all
// name: FUN_1001e13e
// address: 0x1001e13e
// body: available
// range: 0x1001e13e-0x1001e3b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl FUN_1001e13e(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  undefined4 local_80;
  float local_78 [2];
  float local_70;
  float local_6c [2];
  float local_64;
  int local_60;
  int local_5c;
  undefined1 local_58 [12];
  undefined1 local_4c [12];
  float local_40 [3];
  undefined1 local_34 [12];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c [2];
  float local_14;
  float local_10 [3];
  
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  local_88 = *piVar1;
  local_28 = *(undefined4 *)(local_88 + 0x24);
  local_24 = *(undefined4 *)(local_88 + 0x28);
  local_20 = *(undefined4 *)(local_88 + 0x2c);
  local_40[1] = 0.0;
  local_80 = 0;
  local_94 = 0;
  local_8c = 0;
  local_90 = 0x3f800000;
  local_5c = 0;
  local_60 = param_2 + -1;
  while( true ) {
    if (param_2 <= local_5c) {
      return 0;
    }
    local_10[0] = *(float *)(param_1 + local_5c * 0xc) - *(float *)(param_1 + local_60 * 0xc);
    local_10[2] = *(float *)(param_1 + 8 + local_5c * 0xc) -
                  *(float *)(param_1 + 8 + local_60 * 0xc);
    local_10[1] = 0.0;
    (*DAT_100412dc)(&local_94,local_10,local_58);
    (*DAT_10041690)(local_10);
    (*DAT_10041690)(local_58);
    (*DAT_100417a0)(local_10,*(undefined4 *)(local_88 + 0x58),local_34);
    (*DAT_100417a0)(local_58,*(undefined4 *)(local_88 + 0x58),local_4c);
    (*DAT_100419b8)(local_60 * 0xc + param_1,local_34,local_6c);
    (*DAT_10041254)(local_5c * 0xc + param_1,local_34,local_78);
    local_40[0] = 0.0;
    local_40[1] = 0.0;
    local_40[2] = 0.0;
    (*DAT_10041254)(local_88 + 0xc,local_4c,local_1c);
    iVar2 = FUN_10018a72(local_1c[0],local_14,*(float *)(local_88 + 0xc),*(float *)(local_88 + 0x14)
                         ,local_6c[0],local_64,local_78[0],local_70,local_40,local_40 + 2);
    if (iVar2 == 1) break;
    (*DAT_100419b8)(local_88 + 0xc,local_4c,local_1c);
    iVar2 = FUN_10018a72(local_1c[0],local_14,*(float *)(local_88 + 0xc),*(float *)(local_88 + 0x14)
                         ,local_6c[0],local_64,local_78[0],local_70,local_40,local_40 + 2);
    if (iVar2 == 1) {
      return 1;
    }
    local_60 = local_5c;
    local_5c = local_5c + 1;
  }
  return 1;
}

