// rea decompile_all
// name: ReplaceClump
// address: 0x10009091
// body: available
// range: 0x10009091-0x100091c6 inclusive
// range: 0x100091cc-0x1000946d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl ReplaceClump(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_200;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  int aiStack_1e4 [60];
  int aiStack_f4 [60];
  
                    /* 0x9091  159  ReplaceClump */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar5 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar5;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar5 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  if (param_4 == 0) {
    uVar8 = *(undefined4 *)(iVar1 + 0x10);
    uVar6 = (*DAT_10041338)(*(undefined4 *)(*piVar5 + 0x10));
    (*DAT_100416e4)();
    uVar7 = (*DAT_100417a4)();
    (*DAT_10041480)(uVar8,uVar7);
    uVar7 = (*DAT_100417a4)(1);
    (*DAT_100419dc)(uVar6,uVar7);
    uVar7 = (*DAT_100417a4)();
    (*DAT_10041470)(uVar8,uVar7);
    uVar7 = (*DAT_100417a4)(1);
    (*DAT_100419e0)(uVar6,uVar7);
    (*DAT_100416cc)();
    *(undefined4 *)(iVar1 + 0x10) = uVar6;
    (*DAT_100412f8)(uVar8);
  }
  else if (*(int *)(iVar1 + 0x10 + param_4 * 4) != 0) {
    iVar2 = *(int *)(iVar1 + 0x10 + param_4 * 4);
    uVar8 = (*DAT_10041338)(*(undefined4 *)(*piVar5 + 0x10 + param_4 * 4));
    (*DAT_100416e4)();
    uVar6 = (*DAT_100417a4)();
    (*DAT_10041480)(iVar2,uVar6);
    uVar6 = (*DAT_100417a4)(1);
    (*DAT_100419dc)(uVar8,uVar6);
    uVar6 = (*DAT_100417a4)();
    (*DAT_10041470)(iVar2,uVar6);
    uVar6 = (*DAT_100417a4)(1);
    (*DAT_100419e0)(uVar8,uVar6);
    (*DAT_100416cc)();
    uVar6 = (*DAT_1004149c)(iVar2);
    (*DAT_1004172c)(iVar2);
    local_1e8 = (*DAT_100414e0)(iVar2);
    local_1f0 = (*DAT_100414e0)(uVar8);
    local_1ec = 0;
    while ((local_1e8 != 0 || (local_1f0 != 0))) {
      aiStack_1e4[local_1ec] = local_1e8;
      aiStack_f4[local_1ec] = local_1f0;
      local_1ec = local_1ec + 1;
      if (local_1e8 != 0) {
        local_1e8 = (*DAT_1004154c)(local_1e8);
      }
      if (local_1f0 != 0) {
        local_1f0 = (*DAT_1004154c)(local_1f0);
      }
    }
    for (local_200 = 0; local_200 < local_1ec; local_200 = local_200 + 1) {
      iVar3 = aiStack_1e4[local_200];
      iVar4 = aiStack_f4[local_200];
      if (iVar3 != 0) {
        (*DAT_1004172c)(iVar3);
      }
      if (iVar4 != 0) {
        (*DAT_1004172c)(iVar4);
        (*DAT_10041218)(iVar2,iVar4);
      }
      if (iVar3 != 0) {
        (*DAT_10041218)(uVar8,iVar3);
      }
    }
    (*DAT_10041218)(uVar6,uVar8);
    *(undefined4 *)(iVar1 + 0x10 + param_4 * 4) = uVar8;
    if (*(int *)(DAT_1003d618 + 0x6c) == iVar2) {
      *(undefined4 *)(DAT_1003d618 + 0x6c) = uVar8;
    }
    (*DAT_100412f8)(iVar2);
  }
  return;
}

