// rea decompile_all
// name: FUN_10018740
// address: 0x10018740
// body: available
// range: 0x10018740-0x100187c4 inclusive
// range: 0x100187ca-0x100187e1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10018740(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float10 fVar10;
  float10 fVar11;
  
  fVar1 = param_4 - param_2;
  fVar2 = param_1 - param_3;
  fVar3 = param_3 * param_2 - param_4 * param_1;
  fVar4 = param_6 * fVar2 + param_5 * fVar1 + fVar3;
  fVar5 = param_7 * fVar1 + param_8 * fVar2 + fVar3;
  fVar6 = fVar4;
  if (fVar4 <= 0.0) {
    fVar6 = -fVar4;
  }
  if (0.01 < fVar6) {
    fVar6 = fVar5;
    if (fVar5 <= 0.0) {
      fVar6 = -fVar5;
    }
    if (0.01 < fVar6) {
      fVar10 = (float10)FUN_10018f95(fVar5);
      fVar11 = (float10)FUN_10018f95(fVar4);
      if (fVar11 == (float10)(float)fVar10) {
        FUN_10018a6d();
        return;
      }
    }
  }
  fVar4 = param_8 - param_6;
  fVar5 = param_5 - param_7;
  fVar6 = param_7 * param_6 - param_8 * param_5;
  fVar7 = param_1 * fVar4 + fVar5 * param_2 + fVar6;
  fVar8 = param_4 * fVar5 + fVar6 + param_3 * fVar4;
  fVar9 = fVar7;
  if (fVar7 <= 0.0) {
    fVar9 = -fVar7;
  }
  if (0.01 < fVar9) {
    fVar9 = fVar8;
    if (fVar8 <= 0.0) {
      fVar9 = -fVar8;
    }
    if (0.01 < fVar9) {
      fVar10 = (float10)FUN_10018f95(fVar8);
      fVar11 = (float10)FUN_10018f95(fVar7);
      if (fVar11 == (float10)(float)fVar10) {
        FUN_10018a6d();
        return;
      }
    }
  }
  fVar7 = fVar5 * fVar1 - fVar4 * fVar2;
  fVar8 = fVar7;
  if (fVar7 <= 0.0) {
    fVar8 = -fVar7;
  }
  if (0.01 <= fVar8) {
    *param_9 = (fVar6 * fVar2 - fVar3 * fVar5) / fVar7;
    *param_10 = (fVar3 * fVar4 - fVar6 * fVar1) / fVar7;
    FUN_10018a6d();
    return;
  }
  FUN_10018a6d();
  return;
}

