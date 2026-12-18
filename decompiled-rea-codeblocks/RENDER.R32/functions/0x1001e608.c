// rea decompile_all
// name: FUN_1001e608
// address: 0x1001e608
// body: available
// range: 0x1001e608-0x1001e95d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool __cdecl FUN_1001e608(int param_1,int param_2,undefined4 param_3,int param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_ECX;
  float10 fVar9;
  int local_7c;
  int local_78;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar5 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  iVar8 = *piVar5;
  local_1c = *(float *)(iVar8 + 0x24);
  local_14 = *(float *)(iVar8 + 0x2c);
  local_10 = *(float *)(iVar8 + 0xc);
  local_8 = *(float *)(iVar8 + 0x14);
  local_24 = 0.0;
  local_18 = 0;
  local_c = 0.0;
  local_78 = 0;
  local_7c = param_2 + -1;
  while( true ) {
    if (param_2 <= local_78) {
      iVar7 = FUN_1001d780(param_1,param_2,(float *)(iVar8 + 0xc));
      if (iVar7 != 0) {
        FUN_1001e95e(param_1,param_2,iVar8,param_4);
      }
      return true;
    }
    pfVar6 = (float *)(local_7c * 0xc + param_1);
    local_58 = *pfVar6;
    local_54 = pfVar6[1];
    local_50 = pfVar6[2];
    pfVar6 = (float *)(local_78 * 0xc + param_1);
    local_4c = *pfVar6;
    local_48 = pfVar6[1];
    local_44 = pfVar6[2];
    if ((*(int *)(param_4 + local_78 * 4) == 0) &&
       (iVar7 = FUN_10018a72(local_1c,local_14,local_10,local_8,local_58,local_50,local_4c,local_44,
                             &local_28,&local_20), iVar7 == 1)) break;
    local_7c = local_78;
    local_78 = local_78 + 1;
  }
  local_64 = local_4c - local_28;
  local_60 = 0.0 - local_24;
  local_5c = local_44 - local_20;
  local_40 = local_10 - local_28;
  local_3c = local_c - local_24;
  local_38 = local_8 - local_20;
  fVar9 = (float10)FUN_10018ffb(extraout_ECX);
  (*DAT_10041690)(&local_40);
  (*DAT_10041690)(&local_64);
  fVar1 = (local_64 * local_40 + local_5c * local_38 + local_60 * local_3c) * (float)fVar9;
  local_34 = 0;
  local_30 = 0x3f800000;
  local_2c = 0;
  fVar2 = local_5c * 1.0 - local_60 * 0.0;
  fVar3 = local_60 * 0.0 - local_64 * 1.0;
  fVar4 = fVar2 * local_40 + local_38 * fVar3 + (local_64 * 0.0 - local_5c * 0.0) * local_3c;
  if (fVar4 <= param_5) {
    return false;
  }
  if (0.0 < fVar4) {
    return true;
  }
  *(float *)(iVar8 + 0xc) = local_64 * fVar1 + local_28;
  *(float *)(iVar8 + 0x14) = local_5c * fVar1 + local_20;
  *(float *)(iVar8 + 0xc) = *(float *)(iVar8 + 0xc) + fVar2 / 100.0;
  *(float *)(iVar8 + 0x10) = *(float *)(iVar8 + 0x10) + 0.0;
  *(float *)(iVar8 + 0x14) = *(float *)(iVar8 + 0x14) + fVar3 / 100.0;
  iVar8 = FUN_1001d780(param_1,param_2,(float *)(iVar8 + 0xc));
  return iVar8 == 0;
}

