// rea decompile_all
// name: ObjectPositionCollision
// address: 0x1002338f
// body: available
// range: 0x1002338f-0x10023794 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint __cdecl ObjectPositionCollision(undefined4 param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float local_28;
  float local_24;
  float local_20;
  uint local_1c;
  
                    /* 0x2338f  140  ObjectPositionCollision */
  local_1c = 0;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  iVar4 = *piVar3;
  local_28 = *(float *)(iVar4 + 0xc);
  local_24 = *(float *)(iVar4 + 0x10);
  local_20 = *(float *)(iVar4 + 0x14);
  if ((DAT_10037bfc < param_2) ||
     ((*(byte *)(DAT_10037bf8 + 0x14 + (param_2 + -1) * 0x44) & 1) == 0)) {
    local_1c = 0;
  }
  else if ((*(float *)(DAT_10037bf8 + 0x10 + (param_2 + -1) * 0x44) == 0.0) ||
          ((local_24 <= *(float *)(DAT_10037bf8 + 0x10 + (param_2 + -1) * 0x44) && (0.0 <= local_24)
           ))) {
    if (*(int *)(DAT_10037bf8 + 0x18 + (param_2 + -1) * 0x44) == 0x10) {
      fVar1 = *(float *)(DAT_10037bf8 + 4 + (param_2 + -1) * 0x44) - *(float *)(iVar4 + 0xc);
      fVar2 = *(float *)(DAT_10037bf8 + 0xc + (param_2 + -1) * 0x44) - *(float *)(iVar4 + 0x14);
      fVar1 = fVar1 * fVar1 + fVar2 * fVar2;
      fVar2 = (float)*(int *)(DAT_10037bf8 + (param_2 + -1) * 0x44) /
              *(float *)(DAT_1003d618 + 0xb4);
      if ((*(byte *)(DAT_10037bf8 + 0x14 + (param_2 + -1) * 0x44) & 2) == 0) {
        if (fVar1 <= fVar2 * fVar2) {
          local_1c = 1;
        }
      }
      else if (fVar2 * fVar2 < fVar1) {
        if (fVar1 <= (*(float *)(iVar4 + 0x58) + fVar2) * (*(float *)(iVar4 + 0x58) + fVar2)) {
          local_1c = 2;
        }
      }
      else {
        local_1c = 1;
      }
    }
    else if (*(int *)(DAT_10037bf8 + 0x18 + (param_2 + -1) * 0x44) == 8) {
      iVar4 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_2 + -1) * 0x44),
                           *(int *)(DAT_10037bf8 + 0x34 + (param_2 + -1) * 0x44),&local_28);
      local_1c = (uint)(iVar4 == 0);
    }
    else if ((*(byte *)(DAT_10037bf8 + 0x14 + (param_2 + -1) * 0x44) & 2) == 0) {
      local_1c = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_2 + -1) * 0x44),
                              *(int *)(DAT_10037bf8 + 0x34 + (param_2 + -1) * 0x44),&local_28);
    }
    else {
      iVar5 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_2 + -1) * 0x44),
                           *(int *)(DAT_10037bf8 + 0x34 + (param_2 + -1) * 0x44),&local_28);
      if (iVar5 == 0) {
        if (*(float *)(iVar4 + 0x80) < 0.0) {
          local_28 = local_28 - *(float *)(iVar4 + 0x30) * *(float *)(iVar4 + 0x58);
          local_24 = local_24 - *(float *)(iVar4 + 0x34) * *(float *)(iVar4 + 0x58);
          local_20 = local_20 - *(float *)(iVar4 + 0x38) * *(float *)(iVar4 + 0x58);
        }
        else {
          local_28 = *(float *)(iVar4 + 0x30) * *(float *)(iVar4 + 0x58) + local_28;
          local_24 = *(float *)(iVar4 + 0x34) * *(float *)(iVar4 + 0x58) + local_24;
          local_20 = *(float *)(iVar4 + 0x38) * *(float *)(iVar4 + 0x58) + local_20;
        }
        iVar4 = FUN_1001d780(*(int *)(DAT_10037bf8 + 0x2c + (param_2 + -1) * 0x44),
                             *(int *)(DAT_10037bf8 + 0x34 + (param_2 + -1) * 0x44),&local_28);
        if (iVar4 != 0) {
          local_1c = 2;
        }
      }
      else {
        local_1c = 1;
      }
    }
  }
  else {
    local_1c = 0;
  }
  return local_1c;
}

