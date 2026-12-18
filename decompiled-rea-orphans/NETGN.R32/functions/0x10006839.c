// rea decompile_all
// name: NetDPDelta
// address: 0x10006839
// body: available
// range: 0x10006839-0x10006e09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl
NetDPDelta(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
          int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  bool bVar22;
  short sVar23;
  int *piVar24;
  DWORD DVar25;
  uint uVar26;
  uint uVar27;
  longlong lVar28;
  undefined4 local_3c;
  
                    /* 0x6839  27  NetDPDelta */
  DAT_1001e01c = &DAT_1001e028;
  RtLoad(DAT_1001e03c,param_2);
  piVar24 = (int *)RtGetResource(DAT_1001e01c[5],param_2);
  iVar8 = *piVar24;
  uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0xe4) * 0x10 + iVar8 + 0xec + param_3 * 4);
  bVar7 = *(byte *)(*(int *)(iVar8 + 0xe4) * 0x10 + iVar8 + 0xec + param_7 * 4);
  DVar25 = timeGetTime();
  iVar10 = *(int *)(&DAT_1001aa42 + (uint)bVar7 * 0x36);
  fVar21 = (float)(DVar25 - iVar10) * 0.001 *
           ((float)(int)*(short *)((int)&DAT_1001aa10 + (uint)bVar7 * 0x36 + 2) /
           (float)DAT_1001e01c[4]);
  fVar1 = *(float *)(&DAT_1001aa20 + (uint)bVar7 * 0x36);
  fVar2 = *(float *)((int)&DAT_1001aa14 + (uint)bVar7 * 0x36);
  fVar3 = *(float *)(&DAT_1001aa24 + (uint)bVar7 * 0x36);
  fVar4 = *(float *)(&DAT_1001aa18 + (uint)bVar7 * 0x36);
  fVar5 = *(float *)(&DAT_1001aa28 + (uint)bVar7 * 0x36);
  fVar6 = *(float *)(&DAT_1001aa1c + (uint)bVar7 * 0x36);
  fVar11 = *(float *)(iVar8 + 0xc);
  fVar12 = *(float *)(iVar8 + 0x10);
  fVar13 = *(float *)(iVar8 + 0x14);
  fVar14 = *(float *)(iVar8 + 0x30);
  fVar15 = *(float *)(iVar8 + 0x34);
  fVar16 = *(float *)(iVar8 + 0x38);
  fVar17 = *(float *)(iVar8 + 0x3c);
  fVar18 = *(float *)(iVar8 + 0x40);
  fVar19 = *(float *)(iVar8 + 0x44);
  lVar28 = __ftol();
  sVar23 = (short)uVar9;
  uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0xe4) * 0x10 + iVar8 + 0xec + param_4 * 4);
  uVar20 = *(undefined4 *)(*(int *)(iVar8 + 0xe4) * 0x10 + iVar8 + 0xec + param_5 * 4);
  if (*(int *)(*(int *)(iVar8 + 0xe4) * 0x10 + iVar8 + 0xec + param_6 * 4) !=
      *(int *)(&DAT_1001aa3e + (uint)bVar7 * 0x36)) {
    *(undefined4 *)(&DAT_1001aa3e + (uint)bVar7 * 0x36) =
         *(undefined4 *)(*(int *)(iVar8 + 0xe4) * 0x10 + iVar8 + 0xec + param_6 * 4);
    NetDPSendIFF(param_1,param_2,param_6,param_7);
  }
  bVar22 = false;
  uVar26 = (int)(short)uVar20 - (int)*(short *)(&DAT_1001aa3c + (uint)bVar7 * 0x36);
  uVar27 = (int)uVar26 >> 0x1f;
  if ((int)((uVar26 ^ uVar27) - uVar27) < 0xc9) {
    uVar26 = (int)(short)uVar9 - (int)*(short *)(&DAT_1001aa3a + (uint)bVar7 * 0x36);
    uVar27 = (int)uVar26 >> 0x1f;
    if ((int)((uVar26 ^ uVar27) - uVar27) < 0xc9) {
      uVar26 = (int)sVar23 - (int)*(short *)(&DAT_1001aa38 + (uint)bVar7 * 0x36);
      uVar27 = (int)uVar26 >> 0x1f;
      if ((int)((uVar26 ^ uVar27) - uVar27) < 6) {
        uVar26 = (int)(short)lVar28 - (int)*(short *)((int)&DAT_1001aa10 + (uint)bVar7 * 0x36 + 2);
        uVar27 = (int)uVar26 >> 0x1f;
        if ((int)((uVar26 ^ uVar27) - uVar27) < 0x33) {
          if (ABS(fVar17 - *(float *)(&DAT_1001aa2c + (uint)bVar7 * 0x36)) <= 0.1) {
            if (ABS(fVar18 - *(float *)(&DAT_1001aa30 + (uint)bVar7 * 0x36)) <= 0.1) {
              if (ABS(fVar19 - *(float *)(&DAT_1001aa34 + (uint)bVar7 * 0x36)) <= 0.1) {
                if (ABS(fVar14 - *(float *)(&DAT_1001aa20 + (uint)bVar7 * 0x36)) <= 0.1) {
                  if (ABS(fVar15 - *(float *)(&DAT_1001aa24 + (uint)bVar7 * 0x36)) <= 0.1) {
                    if (ABS(fVar16 - *(float *)(&DAT_1001aa28 + (uint)bVar7 * 0x36)) <= 0.1) {
                      if (ABS(fVar11 - (fVar21 * fVar1 + fVar2)) <= 0.1) {
                        if (ABS(fVar12 - (fVar3 * fVar21 + fVar4)) <= 0.1) {
                          if (ABS(fVar13 - (fVar5 * fVar21 + fVar6)) <= 0.1) {
                            if (((short)lVar28 == 0) ||
                               (*(short *)((int)&DAT_1001aa10 + (uint)bVar7 * 0x36 + 2) != 0)) {
                              if ((sVar23 != 0) &&
                                 (*(short *)(&DAT_1001aa38 + (uint)bVar7 * 0x36) == 0)) {
                                bVar22 = true;
                              }
                            }
                            else {
                              bVar22 = true;
                            }
                          }
                          else {
                            bVar22 = true;
                          }
                        }
                        else {
                          bVar22 = true;
                        }
                      }
                      else {
                        bVar22 = true;
                      }
                    }
                    else {
                      bVar22 = true;
                    }
                  }
                  else {
                    bVar22 = true;
                  }
                }
                else {
                  bVar22 = true;
                }
              }
              else {
                bVar22 = true;
              }
            }
            else {
              bVar22 = true;
            }
          }
          else {
            bVar22 = true;
          }
        }
        else {
          bVar22 = true;
        }
      }
      else {
        bVar22 = true;
      }
    }
    else {
      bVar22 = true;
    }
  }
  else {
    bVar22 = true;
  }
  if ((bVar22) && ((uint)DAT_1001e01c[0x17] < DVar25 - iVar10)) {
    local_3c = 1;
  }
  else {
    local_3c = 0;
  }
  return local_3c;
}

