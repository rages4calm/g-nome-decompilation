// rea decompile_all
// name: FUN_10029059
// address: 0x10029059
// body: available
// range: 0x10029059-0x100290bf inclusive
// range: 0x100290c5-0x100290ea inclusive
// range: 0x100290f0-0x10029580 inclusive
// range: 0x10029586-0x1002959c inclusive
// range: 0x100295b5-0x100295c5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10029059(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  bool bVar4;
  int *piVar5;
  DWORD DVar6;
  longlong lVar7;
  int local_24;
  int local_20;
  int local_18;
  float local_14;
  float local_c;
  
  bVar4 = false;
  local_14 = *(float *)(param_1 + 0xc) - *(float *)(DAT_1003d618 + 0x94);
  local_c = *(float *)(param_1 + 0x14) - *(float *)(DAT_1003d618 + 0x9c);
  if (local_14 <= 0.0) {
    local_14 = -local_14;
  }
  if (local_c <= 0.0) {
    local_c = -local_c;
  }
  fVar3 = local_c + local_14;
  if (local_14 <= local_c) {
    local_c = local_14;
  }
  fVar3 = (fVar3 - local_c / 2.0) / *(float *)(DAT_1003d618 + 0x68);
  iVar1 = *(int *)(param_1 + 0xe0);
  if (((iVar1 != 0) && (*(float *)(iVar1 * 0x10 + 0xf4 + param_1) <= fVar3)) &&
     (fVar3 <= *(float *)(iVar1 * 0x10 + 0xf8 + param_1))) {
    bVar4 = true;
  }
  local_18 = *(int *)(param_1 + 0xe4);
  while (local_18 = local_18 + -1, 0 < local_18) {
    switch(*(undefined4 *)(local_18 * 0x10 + 0xec + param_1)) {
    case 1:
      DVar6 = timeGetTime();
      if ((uint)(*(int *)(local_18 * 0x10 + 0xf8 + param_1) +
                *(int *)(local_18 * 0x10 + 0xf4 + param_1)) < DVar6) {
        FUN_10028d40(param_1,*(undefined4 *)(local_18 * 0x10 + 0xf0 + param_1));
        *(DWORD *)(local_18 * 0x10 + 0xf8 + param_1) = DVar6;
      }
      break;
    case 4:
      if (((!bVar4) && (*(float *)(local_18 * 0x10 + 0xf4 + param_1) <= fVar3)) &&
         (fVar3 <= *(float *)(local_18 * 0x10 + 0xf8 + param_1))) {
        if (*(int *)(local_18 * 0x10 + 0xf0 + param_1) == 0) {
          local_20 = 0;
        }
        else {
          uVar2 = *(undefined4 *)(local_18 * 0x10 + 0xf0 + param_1);
          RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),uVar2);
          piVar5 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),uVar2);
          local_20 = *piVar5;
        }
        if ((*(int *)(param_1 + 0x98) != 0) && (*(int *)(param_1 + 0x98) != local_20)) {
          FUN_100070c3(*(int *)(param_1 + 0x98));
        }
        *(int *)(param_1 + 0x98) = local_20;
        if (*(int *)(param_1 + 0x98) != 0) {
          FUN_10004dd0(*(undefined4 *)(DAT_1003d618 + 0x24),
                       *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x10));
          if (*(int *)(param_1 + 0x9c) != 0) {
            lVar7 = __ftol();
            if (*(int *)(*(int *)(param_1 + 0x9c) + 8) <= (int)lVar7) {
              *(float *)(param_1 + 0xbc) = (float)(*(int *)(*(int *)(param_1 + 0x9c) + 8) + -1);
            }
            lVar7 = __ftol();
            FUN_10006085(*(int *)(param_1 + 0x98),*(int *)(param_1 + 0x9c),(int)lVar7);
          }
          FUN_10004f3a(param_1);
          FUN_10004e10(param_1);
          *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 8;
        }
        *(int *)(param_1 + 0xe0) = local_18;
        bVar4 = true;
      }
      break;
    case 5:
      if (((!bVar4) && (*(float *)(local_18 * 0x10 + 0xf4 + param_1) <= fVar3)) &&
         (fVar3 <= *(float *)(local_18 * 0x10 + 0xf8 + param_1))) {
        if (*(int *)(param_1 + 0x98) == 0) {
          local_24 = 0;
        }
        else {
          local_24 = *(int *)(*(int *)(param_1 + 0x98) + 8);
        }
        FUN_10028da7(param_1,*(undefined4 *)(local_18 * 0x10 + 0xf0 + param_1),local_24);
        if ((*(int *)(param_1 + 0x98) != 0) && (*(int *)(*(int *)(param_1 + 0x98) + 8) != local_24))
        {
          FUN_10004dd0(*(undefined4 *)(DAT_1003d618 + 0x24),
                       *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x10));
          if (*(int *)(param_1 + 0x9c) != 0) {
            lVar7 = __ftol();
            if (*(int *)(*(int *)(param_1 + 0x9c) + 8) <= (int)lVar7) {
              *(float *)(param_1 + 0xbc) = (float)(*(int *)(*(int *)(param_1 + 0x9c) + 8) + -1);
            }
            lVar7 = __ftol();
            FUN_10006085(*(int *)(param_1 + 0x98),*(int *)(param_1 + 0x9c),(int)lVar7);
          }
          FUN_10004f3a(param_1);
          FUN_10004e10(param_1);
          *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) | 8;
        }
        *(int *)(param_1 + 0xe0) = local_18;
        bVar4 = true;
      }
      break;
    case 6:
    }
  }
  return;
}

