// rea decompile_all
// name: FUN_10018a72
// address: 0x10018a72
// body: available
// range: 0x10018a72-0x10018c93 inclusive
// range: 0x10018c99-0x10018cb3 inclusive
// range: 0x10018ce2-0x10018d22 inclusive
// range: 0x10018d28-0x10018d42 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10018b0f to 0x10018f03 FUN_10018f03 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10018b3d to 0x10018f03 FUN_10018f03 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10018bcf to 0x10018f03 FUN_10018f03 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10018bfd to 0x10018f03 FUN_10018f03 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10018a72(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float local_40;
  float local_38;
  float local_14;
  float local_10;
  
  fVar1 = param_3 - param_1;
  fVar2 = param_5 - param_7;
  fVar7 = (float10)FUN_10018f95(fVar1);
  if (fVar7 == (float10)-1.0) {
    local_10 = param_3;
    local_38 = param_1;
  }
  else {
    local_38 = param_3;
    local_10 = param_1;
  }
  fVar7 = (float10)FUN_10018f95(fVar2);
  if (fVar7 == (float10)1.0) {
    if ((local_38 < param_7) || (param_5 < local_10)) {
      FUN_10018f03();
      return;
    }
  }
  else if ((local_38 < param_5) || (param_7 < local_10)) {
    FUN_10018f03();
    return;
  }
  fVar3 = param_4 - param_2;
  fVar4 = param_6 - param_8;
  fVar7 = (float10)FUN_10018f95(fVar3);
  if (fVar7 == (float10)-1.0) {
    local_14 = param_4;
    local_40 = param_2;
  }
  else {
    local_40 = param_4;
    local_14 = param_2;
  }
  fVar7 = (float10)FUN_10018f95(fVar4);
  if (fVar7 == (float10)1.0) {
    if ((local_40 < param_8) || (param_6 < local_14)) {
      FUN_10018f03();
      return;
    }
  }
  else if ((local_40 < param_6) || (param_8 < local_14)) {
    FUN_10018f03();
    return;
  }
  fVar5 = (param_1 - param_5) * fVar4 - (param_2 - param_6) * fVar2;
  fVar2 = fVar3 * fVar2 - fVar4 * fVar1;
  fVar7 = (float10)FUN_10018f95(fVar2);
  if (fVar7 == (float10)1.0) {
    if (fVar5 < 0.01) {
LAB_10018cd6:
      FUN_10018f03();
      return;
    }
    if (fVar5 - fVar2 <= 0.0) {
      fVar4 = -(fVar5 - fVar2);
    }
    else {
      fVar4 = fVar5 - fVar2;
    }
    if ((0.01 < fVar4) && (fVar2 < fVar5)) goto LAB_10018cd6;
  }
  else {
    if (0.01 < fVar5) {
LAB_10018d65:
      FUN_10018f03();
      return;
    }
    if (fVar5 - fVar2 <= 0.0) {
      fVar4 = -(fVar5 - fVar2);
    }
    else {
      fVar4 = fVar5 - fVar2;
    }
    if ((0.01 < fVar4) && (fVar5 < fVar2)) goto LAB_10018d65;
  }
  fVar4 = (param_2 - param_6) * fVar1 - (param_1 - param_5) * fVar3;
  fVar7 = (float10)FUN_10018f95(fVar2);
  if (fVar7 != (float10)1.0) {
    if (fVar4 <= 0.01) {
      if (fVar4 - fVar2 <= 0.0) {
        fVar6 = -(fVar4 - fVar2);
      }
      else {
        fVar6 = fVar4 - fVar2;
      }
      if ((fVar6 <= 0.01) || (fVar2 <= fVar4)) goto LAB_10018eb3;
    }
    FUN_10018f03();
    return;
  }
  if (0.01 <= fVar4) {
    if (fVar4 - fVar2 <= 0.0) {
      fVar6 = -(fVar4 - fVar2);
    }
    else {
      fVar6 = fVar4 - fVar2;
    }
    if ((fVar6 <= 0.01) || (fVar4 <= fVar2)) {
LAB_10018eb3:
      if (fVar2 == 0.0) {
        FUN_10018f03();
        return;
      }
      *param_9 = (fVar5 * fVar1) / fVar2 + param_1;
      *param_10 = (fVar5 * fVar3) / fVar2 + param_2;
      FUN_10018f03();
      return;
    }
  }
  FUN_10018f03();
  return;
}

