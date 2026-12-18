// rea decompile_all
// name: FUN_10006446
// address: 0x10006446
// body: available
// range: 0x10006446-0x10006849 inclusive
// range: 0x1000684f-0x100068b4 inclusive
// range: 0x100068ba-0x100068ee inclusive
// range: 0x10006914-0x10006a8c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10006446(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  float local_34;
  int local_30;
  int local_c;
  int local_8;
  
  DAT_1003d618 = &DAT_1003cf38;
  if (param_1 != 0) {
    (*DAT_10041984)(DAT_1003fd44,param_2,DAT_1003cf8c * param_2 + DAT_1003cf88 + param_1);
  }
  (*DAT_1004125c)(DAT_1003d618[8],0);
  (*DAT_100412ec)(DAT_1003d618[8],DAT_1003d618[0xc],DAT_1003d618[0xd],
                  (DAT_1003d618[0xe] - DAT_1003d618[0xc]) + 1,
                  (DAT_1003d618[0xf] - DAT_1003d618[0xd]) + 1);
  (*DAT_10041274)(DAT_1003d618[8]);
  for (local_8 = 0; local_8 < DAT_10040268; local_8 = local_8 + 1) {
    iVar1 = *(int *)(DAT_10040264 + local_8 * 4);
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) & 0xfffffbff;
      fVar4 = *(float *)(iVar1 + 0xc) - (float)DAT_1003d618[0x25];
      fVar5 = *(float *)(iVar1 + 0x10) - (float)DAT_1003d618[0x26];
      fVar6 = *(float *)(iVar1 + 0x14) - (float)DAT_1003d618[0x27];
      *(float *)(iVar1 + 0x8c) = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
      iVar1 = local_8;
      while ((local_c = iVar1 + -1, -1 < local_c &&
             (((*(int *)(DAT_10040264 + local_c * 4) == 0 ||
               (*(int *)(*(int *)(DAT_10040264 + iVar1 * 4) + 0x88) <
                *(int *)(*(int *)(DAT_10040264 + local_c * 4) + 0x88))) ||
              ((*(int *)(*(int *)(DAT_10040264 + iVar1 * 4) + 0x88) ==
                *(int *)(*(int *)(DAT_10040264 + local_c * 4) + 0x88) &&
               (*(float *)(*(int *)(DAT_10040264 + local_c * 4) + 0x8c) <
                *(float *)(*(int *)(DAT_10040264 + iVar1 * 4) + 0x8c)))))))) {
        uVar2 = *(undefined4 *)(DAT_10040264 + local_c * 4);
        *(undefined4 *)(DAT_10040264 + local_c * 4) = *(undefined4 *)(DAT_10040264 + iVar1 * 4);
        *(undefined4 *)(DAT_10040264 + iVar1 * 4) = uVar2;
        iVar1 = local_c;
      }
    }
  }
  local_8 = 0;
  do {
    if (DAT_10040268 <= local_8) {
      (*DAT_10041354)(DAT_1003d618[8]);
      DAT_1003d618[3] = 0;
      return;
    }
    iVar1 = *(int *)(DAT_10040264 + local_8 * 4);
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x98) != 0)) && ((*(byte *)(iVar1 + 0x55) & 5) == 0)) {
      if (*(int *)(iVar1 + 0x90) != 0) {
        lVar7 = __ftol();
        (*DAT_10041954)(*(undefined4 *)(iVar1 + 0x90),(int)lVar7);
      }
      if ((*(byte *)(iVar1 + 0x54) & 0x80) == 0) {
        if (*(int *)(*(int *)(iVar1 + 0x98) + 4) == 0) {
          (*DAT_1004175c)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10));
        }
        else if (290.0 <= *(float *)(iVar1 + 0x8c)) {
          if ((*(byte *)(iVar1 + 0x55) & 2) == 0) {
            for (local_c = 0; local_c < *(int *)(*(int *)(iVar1 + 0x98) + 4); local_c = local_c + 1)
            {
              (*DAT_1004175c)(*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x14 + local_c * 4));
            }
          }
          else {
            FUN_10006a8d(iVar1);
          }
        }
        else if ((*(byte *)(iVar1 + 0x55) & 8) == 0) {
          FUN_10006a8d(iVar1);
        }
        else {
          if (local_8 < 4) {
            local_30 = 0;
          }
          else {
            local_30 = local_8 + -3;
          }
          for (; (local_30 <= local_8 + 3 && (local_30 < DAT_10040268)); local_30 = local_30 + 1) {
            iVar3 = *(int *)(DAT_10040264 + local_30 * 4);
            if ((iVar3 != 0) &&
               (((*(byte *)(iVar3 + 0x55) & 1) == 0 && (*(int *)(iVar3 + 0x98) != 0)))) {
              if (*(float *)(iVar3 + 0xc) - *(float *)(iVar1 + 0xc) <= 0.0) {
                local_34 = -(*(float *)(iVar3 + 0xc) - *(float *)(iVar1 + 0xc));
              }
              else {
                local_34 = *(float *)(iVar3 + 0xc) - *(float *)(iVar1 + 0xc);
              }
              if (*(float *)(iVar3 + 0x14) - *(float *)(iVar1 + 0x14) <= 0.0) {
                if (-(*(float *)(iVar3 + 0x14) - *(float *)(iVar1 + 0x14)) + local_34 <
                    (*(float *)(iVar1 + 0x58) + *(float *)(iVar3 + 0x58)) * 1.41) goto LAB_10006914;
              }
              else if ((*(float *)(iVar3 + 0x14) - *(float *)(iVar1 + 0x14)) + local_34 <
                       (*(float *)(iVar1 + 0x58) + *(float *)(iVar3 + 0x58)) * 1.41) {
LAB_10006914:
                FUN_10004dd0(DAT_1003d618[10],*(undefined4 *)(*(int *)(iVar3 + 0x98) + 0x10));
                *(uint *)(iVar3 + 0x54) = *(uint *)(iVar3 + 0x54) | 0x400;
              }
            }
          }
          (*DAT_1004176c)(DAT_1003d618[10]);
          if (local_8 < 4) {
            local_30 = 0;
          }
          else {
            local_30 = local_8 + -3;
          }
          for (; (local_30 <= local_8 + 3 && (local_30 < DAT_10040268)); local_30 = local_30 + 1) {
            iVar1 = *(int *)(DAT_10040264 + local_30 * 4);
            if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x55) & 4) != 0)) {
              FUN_10004df3(DAT_1003d618[10],*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10));
            }
          }
        }
      }
      else {
        FUN_10004dd0(DAT_1003d618[10],*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10));
        (*DAT_1004176c)(DAT_1003d618[10]);
        FUN_10004df3(DAT_1003d618[10],*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x10));
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}

