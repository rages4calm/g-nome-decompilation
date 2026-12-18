// rea decompile_all
// name: SetModelDimensions
// address: 0x100087ab
// body: available
// range: 0x100087ab-0x100089c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl
SetModelDimensions(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                  int param_6,int param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  float local_30 [3];
  int local_24;
  int local_20;
  int local_1c;
  float local_18 [3];
  undefined4 local_c;
  int local_8;
  
                    /* 0x87ab  191  SetModelDimensions */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  local_8 = *piVar1;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_4);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_4);
  local_24 = *piVar1;
  (*DAT_100416e4)();
  uVar2 = (*DAT_100417a4)();
  (*DAT_10041480)(*(undefined4 *)(local_8 + 0x10),uVar2);
  if (param_3 != 0) {
    RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
    piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
    FUN_10006085(local_8,*piVar1,0);
    (*DAT_100416e4)();
    uVar2 = (*DAT_100417a4)();
    (*DAT_10041648)(uVar2);
    uVar2 = (*DAT_100417a4)(1);
    (*DAT_100419dc)(*(undefined4 *)(local_8 + 0x10),uVar2);
    (*DAT_100416cc)();
  }
  FUN_1000871e(local_8,local_18,local_30);
  lVar4 = __ftol();
  local_20 = (int)lVar4;
  lVar4 = __ftol();
  local_c = (undefined4)lVar4;
  lVar4 = __ftol();
  local_1c = (int)lVar4;
  *(int *)(*(int *)(local_24 + 0xe4) * 0x10 + local_24 + 0xec + param_5 * 4) = local_20;
  *(undefined4 *)(*(int *)(local_24 + 0xe4) * 0x10 + local_24 + 0xec + param_6 * 4) = local_c;
  *(int *)(*(int *)(local_24 + 0xe4) * 0x10 + local_24 + 0xec + param_7 * 4) = local_1c;
  uVar2 = (*DAT_100417a4)(1);
  (*DAT_100419dc)(*(undefined4 *)(local_8 + 0x10),uVar2);
  iVar3 = local_1c / 2;
  if (local_1c / 2 <= local_20 / 2) {
    iVar3 = local_20 / 2;
  }
  *(float *)(local_24 + 0x58) = (float)iVar3 / 1000.0;
  (*DAT_100416cc)();
  return;
}

