// rea decompile_all
// name: ApproachTargetSpeed
// address: 0x1000ba71
// body: available
// range: 0x1000ba71-0x1000bc18 inclusive
// range: 0x1000bc1e-0x1000bc3b inclusive
// range: 0x1000bc50-0x1000bd12 inclusive
// range: 0x1000bd18-0x1000bee0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __cdecl ApproachTargetSpeed(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  uint uVar8;
  longlong lVar9;
  uint local_24;
  int local_18;
  float local_c;
  uint local_8;
  
                    /* 0xba71  11  ApproachTargetSpeed */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar7 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar7;
  fVar2 = *(float *)(iVar1 + 0x80);
  local_18 = 0;
  fVar5 = (*(float *)(iVar1 + 0xc0) * (float)param_3) / 1000.0;
  local_24 = *(uint *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x11c + iVar1);
  if ((((int)((local_24 ^ (int)local_24 >> 0x1f) - ((int)local_24 >> 0x1f)) <
        *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x170 + iVar1)) && (0 < *(int *)(iVar1 + 0xa4))) &&
     (fVar2 != 0.0)) {
    if (((int)local_24 < 0) || ((local_24 == 0 && (fVar2 < 0.0)))) {
      local_24 = -*(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x170 + iVar1);
    }
    else {
      local_24 = *(uint *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x170 + iVar1);
    }
  }
  local_c = (float)(int)local_24 / *(float *)(DAT_1003d618 + 0xb4);
  iVar3 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x178 + iVar1);
  uVar8 = (int)local_24 >> 0x1f;
  if (local_c - fVar2 <= 0.0) {
    fVar6 = -(local_c - fVar2);
  }
  else {
    fVar6 = local_c - fVar2;
  }
  if (0.0001 <= fVar6) {
    if (local_c <= fVar2) {
      if (fVar5 <= fVar2 - local_c) {
        local_c = fVar2 - fVar5;
        lVar9 = __ftol();
        local_8 = (uint)lVar9;
      }
      else {
        local_8 = local_24;
      }
    }
    else if (fVar5 <= local_c - fVar2) {
      local_c = fVar5 + fVar2;
      lVar9 = __ftol();
      local_8 = (uint)lVar9;
    }
    else {
      local_8 = local_24;
    }
    *(uint *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x174 + iVar1) = local_8;
    iVar4 = *(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0xec + iVar1);
    if ((iVar4 == 0xb5) || (iVar4 == 0xb6)) {
      FUN_1001a6c5(iVar1,local_c);
      *(float *)(iVar1 + 0x80) = local_c;
      *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) & 0xffffffef;
    }
    else {
      FUN_1001a702(iVar1,local_c);
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(float *)(iVar1 + 0x80) = local_c;
      *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 0x10;
    }
    if (*(float *)(iVar1 + 0xb8) != 0.0) {
      *(float *)(iVar1 + 0xb4) = *(float *)(iVar1 + 0x80) / *(float *)(iVar1 + 0xb8);
    }
    if (iVar3 != 0) {
      local_18 = (int)(*(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x268 + iVar1) *
                       ((local_24 ^ uVar8) - uVar8) * 7) / (iVar3 * 10);
    }
  }
  else {
    *(uint *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x174 + iVar1) = local_24;
    FUN_1001a6c5(iVar1,local_c);
    *(float *)(iVar1 + 0x80) = local_c;
    *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) & 0xffffffef;
    if (*(float *)(iVar1 + 0xb8) != 0.0) {
      *(float *)(iVar1 + 0xb4) = *(float *)(iVar1 + 0x80) / *(float *)(iVar1 + 0xb8);
    }
    if (iVar3 != 0) {
      local_18 = (int)(*(int *)(*(int *)(iVar1 + 0xe4) * 0x10 + 0x268 + iVar1) *
                       ((local_24 ^ uVar8) - uVar8) * 5) / (iVar3 * 10);
    }
  }
  return -local_18;
}

