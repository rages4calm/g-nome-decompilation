// rea decompile_all
// name: FUN_1001dd36
// address: 0x1001dd36
// body: available
// range: 0x1001dd36-0x1001e13d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __cdecl FUN_1001dd36(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_c0;
  float local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0 [2];
  float local_a8;
  float local_a4 [2];
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  int local_8c;
  int local_88;
  float local_84;
  float local_80 [2];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined1 local_68 [12];
  float local_5c [2];
  float local_54;
  undefined1 local_50 [12];
  float local_44 [3];
  int local_38;
  undefined1 local_34 [12];
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c [2];
  float local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  
  local_38 = 0;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar1 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  local_c0 = *piVar1;
  local_28 = *(float *)(local_c0 + 0x24);
  local_24 = *(undefined4 *)(local_c0 + 0x28);
  local_20 = *(float *)(local_c0 + 0x2c);
  local_44[1] = 0.0;
  local_b8 = 0;
  local_cc = 0;
  local_c4 = 0;
  local_c8 = 0x3f800000;
  local_8c = param_2 + -1;
  for (local_88 = 0; local_88 < param_2; local_88 = local_88 + 1) {
    local_10 = *(float *)(param_1 + local_8c * 0xc) - *(float *)(param_1 + local_88 * 0xc);
    local_8 = *(float *)(param_1 + 8 + local_8c * 0xc) - *(float *)(param_1 + 8 + local_88 * 0xc);
    local_c = 0;
    (*DAT_100412dc)(&local_cc,&local_10,local_68);
    (*DAT_10041690)(&local_10);
    (*DAT_10041690)(local_68);
    (*DAT_100417a0)(&local_10,*(undefined4 *)(local_c0 + 0x58),local_34);
    (*DAT_100417a0)(local_68,*(undefined4 *)(local_c0 + 0x58),local_50);
    (*DAT_100419b8)(local_88 * 0xc + param_1,local_34,local_a4);
    (*DAT_10041254)(local_8c * 0xc + param_1,local_34,local_b0);
    local_74 = *(float *)(local_c0 + 0x30);
    local_70 = *(float *)(local_c0 + 0x34);
    local_6c = *(float *)(local_c0 + 0x38);
    (*DAT_10041690)(&local_74);
    if (*(float *)(local_c0 + 0x80) < 0.0) {
      local_74 = -local_74;
      local_70 = -local_70;
      local_6c = -local_6c;
    }
    fVar3 = (float10)(*DAT_10041330)(local_68,&local_74);
    local_84 = (float)fVar3;
    if ((((float10)-0.1 <= fVar3) && (param_4 == 0)) || ((local_84 <= 0.1 && (param_4 != 0)))) {
      if (param_4 == 0) {
        (*DAT_10041254)(local_c0 + 0xc,local_50,local_1c);
        (*DAT_10041254)(&local_28,local_50,local_5c);
      }
      else {
        (*DAT_100419b8)(local_c0 + 0xc,local_50,local_1c);
        (*DAT_100419b8)(&local_28,local_50,local_5c);
      }
      local_44[0] = 0.0;
      local_44[1] = 0.0;
      local_44[2] = 0.0;
      iVar2 = FUN_10018740(local_1c[0],local_14,local_5c[0],local_54,local_a4[0],local_9c,
                           local_b0[0],local_a8,local_44,local_44 + 2);
      if (iVar2 == 1) {
        if (param_4 == 0) {
          (*DAT_10041254)(&local_28,local_50,local_80);
        }
        else {
          (*DAT_100419b8)(&local_28,local_50,local_80);
        }
        local_bc = (local_44[0] + local_28) - local_80[0];
        local_b4 = (local_44[2] + local_20) - local_78;
        local_38 = 1;
        FUN_1001a7ed(local_c0,local_bc,local_b8,local_b4);
        local_98 = local_10;
        local_94 = local_c;
        local_90 = local_8;
      }
    }
    local_8c = local_88;
  }
  if (local_38 == 1) {
    fVar3 = (float10)(*DAT_10041330)(&local_74,&local_98);
    fVar3 = (float10)FUN_10018f95((float)fVar3);
    FUN_1001a554(local_c0,(float)(fVar3 * (float10)-1.9924));
  }
  return local_38;
}

