// rea decompile_all
// name: FastmovingHotspotCollide
// address: 0x1002447f
// body: available
// range: 0x1002447f-0x1002477a inclusive
// range: 0x10024780-0x10024797 inclusive
// range: 0x100247a9-0x1002485e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __cdecl
FastmovingHotspotCollide(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int *piVar11;
  float10 fVar12;
  int local_20;
  
                    /* 0x2447f  49  FastmovingHotspotCollide */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar11 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar11;
  piVar11 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  iVar2 = *piVar11;
  if ((DAT_10037bfc < param_4) ||
     ((*(byte *)(DAT_10037bf8 + 0x14 + (param_4 + -1) * 0x44) & 1) == 0)) {
    local_20 = 0;
  }
  else if ((*(float *)(DAT_10037bf8 + 0x10 + (param_4 + -1) * 0x44) == 0.0) ||
          ((*(float *)(iVar1 + 0x10) <= *(float *)(DAT_10037bf8 + 0x10 + (param_4 + -1) * 0x44) &&
           (0.0 <= *(float *)(iVar1 + 0x10))))) {
    fVar3 = *(float *)(iVar1 + 0xc);
    fVar4 = *(float *)(iVar1 + 0x14);
    fVar5 = *(float *)(iVar1 + 0x24);
    fVar6 = *(float *)(iVar1 + 0x2c);
    fVar7 = *(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 0x58);
    fVar8 = *(float *)(iVar2 + 0xc) + *(float *)(iVar2 + 0x58);
    fVar9 = *(float *)(iVar2 + 0x14) - *(float *)(iVar2 + 0x58);
    fVar10 = *(float *)(iVar2 + 0x14) + *(float *)(iVar2 + 0x58);
    if (((fVar3 < fVar7) && (fVar5 < fVar7)) ||
       ((((fVar4 < fVar9 && (fVar6 < fVar9)) || ((fVar8 < fVar3 && (fVar8 < fVar5)))) ||
        ((fVar10 < fVar4 && (fVar10 < fVar6)))))) {
      local_20 = 0;
    }
    else if (*(int *)(DAT_10037bf8 + 0x18 + (param_4 + -1) * 0x44) == 0x10) {
      fVar3 = *(float *)(DAT_10037bf8 + 4 + (param_4 + -1) * 0x44);
      fVar4 = *(float *)(DAT_10037bf8 + 0xc + (param_4 + -1) * 0x44);
      fVar12 = (float10)FUN_10019095(DAT_10037bf8);
      fVar3 = ((fVar4 - *(float *)(iVar1 + 0x2c)) *
               (*(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 0x24)) -
              (fVar3 - *(float *)(iVar1 + 0x24)) *
              (*(float *)(iVar1 + 0x14) - *(float *)(iVar1 + 0x2c))) / (float)fVar12;
      if (fVar3 <= 0.0) {
        fVar3 = -fVar3;
      }
      if (fVar3 < (float)*(int *)(DAT_10037bf8 + (param_4 + -1) * 0x44) /
                  *(float *)(DAT_1003d618 + 0xb4)) {
        local_20 = 1;
      }
      else {
        local_20 = 0;
      }
    }
    else {
      local_20 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_4 + -1) * 0x44),
                              *(int *)(DAT_10037bf8 + 0x34 + (param_4 + -1) * 0x44),
                              (float *)(iVar1 + 0xc));
      if (local_20 == 0) {
        local_20 = FUN_1001e3b9(*(int *)(DAT_10037bf8 + 0x2c + (param_4 + -1) * 0x44),
                                *(int *)(DAT_10037bf8 + 0x34 + (param_4 + -1) * 0x44),fVar3,fVar4,
                                fVar5,fVar6,(float *)0x0);
      }
    }
  }
  else {
    local_20 = 0;
  }
  return local_20;
}

