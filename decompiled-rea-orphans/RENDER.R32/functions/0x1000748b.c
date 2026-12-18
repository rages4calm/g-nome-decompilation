// rea decompile_all
// name: AttachCamera
// address: 0x1000748b
// body: available
// range: 0x1000748b-0x1000772d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl
AttachCamera(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_14;
  
                    /* 0x748b  12  AttachCamera */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  piVar5 = (int *)RtGetResource(DAT_1003d618[0x12a],param_2);
  iVar4 = *piVar5;
  fVar1 = (float)DAT_1003d618[0x2d];
  iVar6 = (DAT_1003d618[0x12] - DAT_1003d618[0x10]) + 1;
  iVar7 = (DAT_1003d618[0x13] - DAT_1003d618[0x11]) + 1;
  fVar2 = (float)DAT_1003d618[0x2d];
  fVar3 = (float)DAT_1003d618[0x2d];
  DAT_1003d618[0x1f] = (float)param_4 / fVar1;
  DAT_1003d618[0x20] = (float)param_5 / fVar2;
  DAT_1003d618[0x21] = (float)param_6 / fVar3;
  if (param_3 == 0) {
    local_14 = *(undefined4 *)(*(int *)(iVar4 + 0x98) + 0x10);
  }
  else {
    local_14 = *(undefined4 *)(*(int *)(iVar4 + 0x98) + 0x10 + param_3 * 4);
  }
  (*DAT_100416e4)();
  uVar8 = (*DAT_100417a4)();
  (*DAT_10041474)(local_14,uVar8);
  uVar8 = (*DAT_100417a4)((float)param_4 / fVar1,(float)param_5 / fVar2,(float)param_6 / fVar3,2);
  (*DAT_10041a00)(uVar8);
  uVar8 = (*DAT_100417a4)(((float)(int)DAT_1003d618[0x14] * (float)DAT_1003d618[0x18]) /
                          (float)iVar6 -
                          ((float)(int)DAT_1003d618[0x16] * (float)DAT_1003d618[0x18]) /
                          (float)iVar6,
                          ((float)(int)DAT_1003d618[0x17] * (float)DAT_1003d618[0x19]) /
                          (float)iVar7 -
                          ((float)(int)DAT_1003d618[0x15] * (float)DAT_1003d618[0x19]) /
                          (float)iVar7,0,3);
  (*DAT_10041a00)(uVar8);
  uVar8 = (*DAT_100417a4)(1);
  (*DAT_100419d4)(DAT_1003d618[8],uVar8);
  (*DAT_100419c8)(DAT_1003d618[8],DAT_1003d618[0x2b]);
  (*DAT_100416b0)(DAT_1003d618[8],DAT_1003d618[0x2c]);
  DAT_1003d618[3] = 1;
  (*DAT_100416cc)();
  DAT_1003d618[0x1b] = local_14;
  DAT_1003d618[0x1e] = iVar4;
  (*DAT_10041434)(DAT_1003d618[8],DAT_1003d618 + 0x25);
  *(uint *)(iVar4 + 0x54) = *(uint *)(iVar4 + 0x54) | 8;
  return;
}

