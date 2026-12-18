// rea decompile_all
// name: StepTwist
// address: 0x100177a4
// body: available
// range: 0x100177a4-0x100179ba inclusive
// range: 0x100179c0-0x100179dd inclusive
// range: 0x100179f2-0x10017a24 inclusive
// range: 0x10017a2a-0x10017a47 inclusive
// range: 0x10017a5c-0x10017a88 inclusive
// range: 0x10017a8e-0x10017aa8 inclusive
// range: 0x10017abd-0x10017b05 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


longlong __cdecl
StepTwist(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  float10 fVar5;
  longlong lVar6;
  float local_8;
  
                    /* 0x177a4  216  StepTwist */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar4 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar2 = *piVar4;
  if (*(float *)(iVar2 + 0x70) == 0.0) goto LAB_10017aee;
  fVar1 = (float)*(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + iVar2 + 0xec + param_4 * 4) / 100.0;
  fVar3 = (float)*(int *)(*(int *)(iVar2 + 0xe4) * 0x10 + iVar2 + 0xec + param_5 * 4) / 100.0;
  fVar5 = FUN_1001c460(*(float *)(iVar2 + 0x70),1,*(float *)(iVar2 + 200),(float *)(iVar2 + 0x6c),
                       (float)param_3 / 1000.0,*(float *)(iVar2 + 0xd4));
  local_8 = (float)fVar5;
  if (fVar3 < 180.0) {
    if ((fVar1 <= 0.0) || (fVar1 + local_8 <= fVar3)) {
      if ((fVar1 < 0.0) && (fVar3 < -fVar1 - local_8)) {
        local_8 = -(fVar3 + fVar1);
        *(undefined4 *)(iVar2 + 0x6c) = 0;
      }
    }
    else {
      local_8 = fVar3 - fVar1;
      *(undefined4 *)(iVar2 + 0x6c) = 0;
    }
  }
  *(float *)(iVar2 + 0x70) = *(float *)(iVar2 + 0x70) - local_8;
  if ((local_8 == 0.0) && (*(float *)(iVar2 + 0x6c) == 0.0)) {
    if (*(float *)(iVar2 + 0x70) <= 0.0) {
      fVar1 = -*(float *)(iVar2 + 0x70);
    }
    else {
      fVar1 = *(float *)(iVar2 + 0x70);
    }
    if (10.0 <= fVar1) goto LAB_100179f2;
  }
  else {
LAB_100179f2:
    if (*(float *)(iVar2 + 0x70) <= 0.0) {
      fVar1 = -*(float *)(iVar2 + 0x70);
    }
    else {
      fVar1 = *(float *)(iVar2 + 0x70);
    }
    if (1.0 <= fVar1) goto LAB_10017aee;
    if (local_8 <= 0.0) {
      local_8 = -local_8;
    }
    if (0.5 < local_8) goto LAB_10017aee;
  }
  *(undefined4 *)(iVar2 + 0x6c) = 0;
  *(undefined4 *)(iVar2 + 0x70) = 0;
LAB_10017aee:
  lVar6 = __ftol();
  return lVar6;
}

