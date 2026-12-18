// rea decompile_all
// name: FUN_10021003
// address: 0x10021003
// body: available
// range: 0x10021003-0x10021f1b inclusive
// range: 0x10021f21-0x10022026 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10021003(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_48;
  uint local_44;
  int local_34;
  undefined4 *local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  undefined1 local_18 [4];
  DWORD local_14;
  uint local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  DAT_1003d618 = &DAT_1003cf38;
  if (((DAT_10037aec == 0) && (DAT_1003d3f4 != 0)) &&
     (local_14 = timeGetTime(), 0x14 < local_14 - *(int *)((int)DAT_1003d618 + 0x6da))) {
    *(DWORD *)((int)DAT_1003d618 + 0x6da) = local_14;
    DAT_10037aec = 1;
    for (local_1c = 0; local_1c < 5; local_1c = local_1c + 1) {
      if ((*(int *)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618) != 0) &&
         (*(int *)(local_1c * 0x6a + 0x522 + (int)DAT_1003d618) == 0)) {
        local_c = (undefined4 *)
                  (*(int *)(local_1c * 0x6a + 0x516 + (int)DAT_1003d618) * 0x50 +
                  DAT_1003d618[0x12e]);
        if (*(int *)(local_1c * 0x6a + 0x4c4 + (int)DAT_1003d618) ==
            *(int *)(local_1c * 0x6a + 0x4c8 + (int)DAT_1003d618)) {
          iVar2 = (**(code **)(**(int **)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618) + 0x24))
                            (*(undefined4 *)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618),&local_34)
          ;
          if (((iVar2 == 0) && (local_34 != 1)) &&
             (*(int *)(local_1c * 0x6a + 0x4e6 + (int)DAT_1003d618) == 0)) {
            iVar2 = *(int *)(local_1c * 0x6a + 0x4c0 + (int)DAT_1003d618);
            FUN_1001f1ed(local_1c);
            if ((DAT_1003d618 != (undefined4 *)0xfffffb40) &&
               (*(int *)(local_1c * 0x6a + 0x4c0 + (int)DAT_1003d618) == iVar2)) {
              DSStopWave(param_1,*(int *)(local_1c * 0x6a + 0x4c0 + (int)DAT_1003d618));
            }
          }
        }
        else {
          iVar2 = (**(code **)(**(int **)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618) + 0x10))
                            (*(undefined4 *)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618),&local_2c,
                             local_18);
          if ((iVar2 == 0) && (*(uint *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618) != local_2c))
          {
            if (*(uint *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618) < local_2c) {
              local_28 = local_2c - *(int *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618);
            }
            else {
              local_28 = (*(int *)(local_1c * 0x6a + 0x4c8 + (int)DAT_1003d618) + local_2c) -
                         *(int *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618);
            }
            if (*(int *)(local_1c * 0x6a + 0x4ea + (int)DAT_1003d618) == 0) {
              if (*(uint *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618) <
                  *(uint *)(local_1c * 0x6a + 0x4c4 + (int)DAT_1003d618)) {
                if (0x1fff < local_28) {
                  local_48 = *(int *)(local_1c * 0x6a + 0x4c4 + (int)DAT_1003d618) -
                             *(int *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618);
                  if (local_28 <= local_48) {
                    local_48 = local_28;
                  }
                  if ((*(int *)(local_1c * 0x6a + 0x4d8 + (int)DAT_1003d618) != 0) &&
                     ((uint)(0x1000 <<
                            (*(byte *)(local_1c * 0x6a + 0x4f2 + (int)DAT_1003d618) & 0x1f)) <
                      local_48)) {
                    local_48 = 0x1000 << (*(byte *)(local_1c * 0x6a + 0x4f2 + (int)DAT_1003d618) &
                                         0x1f);
                  }
                  piVar1 = (int *)(local_1c * 0x6a + 0x4d0 + (int)DAT_1003d618);
                  *piVar1 = *piVar1 + local_48;
                  iVar2 = (**(code **)(**(int **)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618) +
                                      0x2c))(*(undefined4 *)
                                              (local_1c * 0x6a + 0x512 + (int)DAT_1003d618),
                                             *(undefined4 *)
                                              (local_1c * 0x6a + 0x4cc + (int)DAT_1003d618),local_48
                                             ,&local_8,&local_10,&local_30,&local_20,0);
                  if (iVar2 == 0) {
                    iVar2 = FUN_1001efbe(*(int *)(local_1c * 0x6a + 0x4c0 + (int)DAT_1003d618));
                    if (*(int *)(local_1c * 0x6a + 0x4d8 + (int)DAT_1003d618) == 0) {
                      if (*(int *)(local_1c * 0x6a + 0x4dc + (int)DAT_1003d618) == 0) {
                        local_24 = local_c[5];
                        *(int *)(local_24 + 4) =
                             *(int *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618) +
                             *(int *)(local_24 + 8);
                        local_44 = (*(code *)*local_c)(local_c[5],local_8,local_10);
                      }
                      else {
                        puVar5 = (undefined4 *)
                                 (*(int *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618) +
                                 *(int *)(DAT_1003d618[0x12e] + 0x2e + iVar2 * 0x50));
                        puVar6 = local_8;
                        for (uVar4 = local_10 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                          *puVar6 = *puVar5;
                          puVar5 = puVar5 + 1;
                          puVar6 = puVar6 + 1;
                        }
                        for (uVar4 = local_10 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
                          puVar5 = (undefined4 *)((int)puVar5 + 1);
                          puVar6 = (undefined4 *)((int)puVar6 + 1);
                        }
                        local_44 = local_10;
                      }
                    }
                    else {
                      local_44 = local_10 >>
                                 (*(byte *)(local_1c * 0x6a + 0x4f2 + (int)DAT_1003d618) & 0x1f);
                      if (*(int *)(local_1c * 0x6a + 0x4dc + (int)DAT_1003d618) == 0) {
                        local_24 = local_c[5];
                        *(int *)(local_24 + 4) =
                             *(int *)(local_1c * 0x6a + 0x50a + (int)DAT_1003d618) +
                             *(int *)(local_24 + 8);
                        local_44 = (*(code *)*local_c)(local_c[5],
                                                       *(undefined4 *)
                                                        (local_1c * 0x6a + 0x50e + (int)DAT_1003d618
                                                        ),local_44);
                      }
                      else {
                        puVar5 = (undefined4 *)
                                 (*(int *)(local_1c * 0x6a + 0x50a + (int)DAT_1003d618) +
                                 *(int *)(DAT_1003d618[0x12e] + 0x2e + iVar2 * 0x50));
                        puVar6 = *(undefined4 **)(local_1c * 0x6a + 0x50e + (int)DAT_1003d618);
                        for (uVar4 = local_44 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                          *puVar6 = *puVar5;
                          puVar5 = puVar5 + 1;
                          puVar6 = puVar6 + 1;
                        }
                        for (uVar4 = local_44 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
                          puVar5 = (undefined4 *)((int)puVar5 + 1);
                          puVar6 = (undefined4 *)((int)puVar6 + 1);
                        }
                      }
                      iVar3 = ima2pcm((int)DAT_1003d618 + local_1c * 0x6a + 0x4fa,local_8,
                                      *(undefined4 *)(local_1c * 0x6a + 0x50e + (int)DAT_1003d618),
                                      local_44,*(undefined4 *)
                                                (local_1c * 0x6a + 0x4f6 + (int)DAT_1003d618));
                      piVar1 = (int *)(local_1c * 0x6a + 0x50a + (int)DAT_1003d618);
                      *piVar1 = *piVar1 + iVar3;
                      local_44 = iVar3 << (*(byte *)(local_1c * 0x6a + 0x4f2 + (int)DAT_1003d618) &
                                          0x1f);
                    }
                    piVar1 = (int *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618);
                    *piVar1 = *piVar1 + local_44;
                    piVar1 = (int *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618);
                    *piVar1 = *piVar1 + local_44;
                    if (*(uint *)(local_1c * 0x6a + 0x4c8 + (int)DAT_1003d618) <=
                        *(uint *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618)) {
                      *(undefined4 *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618) = 0;
                    }
                    if (local_20 != 0) {
                      if (*(int *)(local_1c * 0x6a + 0x4d8 + (int)DAT_1003d618) == 0) {
                        if (*(int *)(local_1c * 0x6a + 0x4dc + (int)DAT_1003d618) == 0) {
                          local_24 = local_c[5];
                          *(int *)(local_24 + 4) =
                               *(int *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618) +
                               *(int *)(local_24 + 8);
                          local_44 = (*(code *)*local_c)(local_c[5],local_30,local_20);
                        }
                        else {
                          puVar5 = (undefined4 *)
                                   (*(int *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618) +
                                   *(int *)(DAT_1003d618[0x12e] + 0x2e + iVar2 * 0x50));
                          puVar6 = local_30;
                          for (uVar4 = local_20 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                            *puVar6 = *puVar5;
                            puVar5 = puVar5 + 1;
                            puVar6 = puVar6 + 1;
                          }
                          for (uVar4 = local_20 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                            *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
                            puVar5 = (undefined4 *)((int)puVar5 + 1);
                            puVar6 = (undefined4 *)((int)puVar6 + 1);
                          }
                          local_44 = local_20;
                        }
                      }
                      else {
                        local_44 = local_20 >>
                                   (*(byte *)(local_1c * 0x6a + 0x4f2 + (int)DAT_1003d618) & 0x1f);
                        if (*(int *)(local_1c * 0x6a + 0x4dc + (int)DAT_1003d618) == 0) {
                          local_24 = local_c[5];
                          *(int *)(local_24 + 4) =
                               *(int *)(local_1c * 0x6a + 0x50a + (int)DAT_1003d618) +
                               *(int *)(local_24 + 8);
                          local_44 = (*(code *)*local_c)(local_c[5],
                                                         *(undefined4 *)
                                                          (local_1c * 0x6a + 0x50e +
                                                          (int)DAT_1003d618),local_44);
                        }
                        else {
                          puVar5 = (undefined4 *)
                                   (*(int *)(local_1c * 0x6a + 0x50a + (int)DAT_1003d618) +
                                   *(int *)(DAT_1003d618[0x12e] + 0x2e + iVar2 * 0x50));
                          puVar6 = *(undefined4 **)(local_1c * 0x6a + 0x50e + (int)DAT_1003d618);
                          for (uVar4 = local_44 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                            *puVar6 = *puVar5;
                            puVar5 = puVar5 + 1;
                            puVar6 = puVar6 + 1;
                          }
                          for (uVar4 = local_44 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                            *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
                            puVar5 = (undefined4 *)((int)puVar5 + 1);
                            puVar6 = (undefined4 *)((int)puVar6 + 1);
                          }
                        }
                        iVar2 = ima2pcm((int)DAT_1003d618 + local_1c * 0x6a + 0x4fa,local_30,
                                        *(undefined4 *)(local_1c * 0x6a + 0x50e + (int)DAT_1003d618)
                                        ,local_44,
                                        *(undefined4 *)(local_1c * 0x6a + 0x4f6 + (int)DAT_1003d618)
                                       );
                        piVar1 = (int *)(local_1c * 0x6a + 0x50a + (int)DAT_1003d618);
                        *piVar1 = *piVar1 + iVar2;
                        local_44 = iVar2 << (*(byte *)(local_1c * 0x6a + 0x4f2 + (int)DAT_1003d618)
                                            & 0x1f);
                      }
                      piVar1 = (int *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618);
                      *piVar1 = *piVar1 + local_44;
                      *(uint *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618) = local_20;
                    }
                    (**(code **)(**(int **)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618) + 0x4c))
                              (*(undefined4 *)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618),local_8,
                               local_10,local_30,local_20);
                    if ((*(uint *)(local_1c * 0x6a + 0x4c4 + (int)DAT_1003d618) <=
                         *(uint *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618)) &&
                       (*(int *)(local_1c * 0x6a + 0x4e6 + (int)DAT_1003d618) == 0)) {
                      *(undefined4 *)(local_1c * 0x6a + 0x4ea + (int)DAT_1003d618) = 1;
                    }
                  }
                  else if (iVar2 < -0x7787ffcd) {
                    if (iVar2 == -0x7787ffce) {
                      DebugStr(s_Lock_Failed__Invalid_Call_10037b90);
                    }
                    else {
                      if (iVar2 != -0x7ff8ffa9) goto LAB_10021f0a;
                      DebugStr(s_Lock_Failed__Invalid_Param_10037bac);
                    }
                  }
                  else if (iVar2 == -0x7787ffba) {
                    DebugStr(s_Lock_Failed__Priority_Level_Need_10037bc8);
                  }
                  else if (iVar2 == -0x7787ff6a) {
                    DebugStr(s_Lock_Failed__Buffer_Lost_10037b74);
                  }
                  else {
LAB_10021f0a:
                    DebugStr(s_Lock_Failed_10037bec);
                  }
                }
              }
              else if (*(int *)(local_1c * 0x6a + 0x4e6 + (int)DAT_1003d618) != 0) {
                *(undefined4 *)(local_1c * 0x6a + 0x4d4 + (int)DAT_1003d618) = 0;
                *(undefined4 *)(local_1c * 0x6a + 0x50a + (int)DAT_1003d618) = 0;
                (*(code *)local_c[1])(local_c[5]);
                puVar5 = DAT_1003d618;
                *(undefined4 *)((int)DAT_1003d618 + local_1c * 0x6a + 0x4fa) = 0;
                *(undefined4 *)((int)puVar5 + local_1c * 0x6a + 0x4fe) = 0;
                *(undefined4 *)((int)puVar5 + local_1c * 0x6a + 0x502) = 0;
              }
            }
            else {
              iVar2 = (**(code **)(**(int **)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618) + 0x2c))
                                (*(undefined4 *)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618),
                                 *(undefined4 *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618),
                                 local_28,&local_8,&local_10,&local_30,&local_20,0);
              if (iVar2 == 0) {
                if (local_10 != 0) {
                  puVar5 = local_8;
                  for (uVar4 = local_10 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar5 = 0;
                    puVar5 = puVar5 + 1;
                  }
                  for (uVar4 = local_10 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *(undefined1 *)puVar5 = 0;
                    puVar5 = (undefined4 *)((int)puVar5 + 1);
                  }
                }
                if (local_20 != 0) {
                  puVar5 = local_30;
                  for (uVar4 = local_20 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *puVar5 = 0;
                    puVar5 = puVar5 + 1;
                  }
                  for (uVar4 = local_20 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                    *(undefined1 *)puVar5 = 0;
                    puVar5 = (undefined4 *)((int)puVar5 + 1);
                  }
                }
                (**(code **)(**(int **)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618) + 0x4c))
                          (*(undefined4 *)(local_1c * 0x6a + 0x512 + (int)DAT_1003d618),local_8,
                           local_10,local_30,local_20);
                piVar1 = (int *)(local_1c * 0x6a + 0x4d0 + (int)DAT_1003d618);
                *piVar1 = *piVar1 + local_28;
                *(uint *)(local_1c * 0x6a + 0x4cc + (int)DAT_1003d618) = local_2c;
                if (*(uint *)(local_1c * 0x6a + 0x4c4 + (int)DAT_1003d618) <=
                    *(uint *)(local_1c * 0x6a + 0x4d0 + (int)DAT_1003d618)) {
                  iVar2 = *(int *)(local_1c * 0x6a + 0x4c0 + (int)DAT_1003d618);
                  FUN_1001f1ed(local_1c);
                  if ((DAT_1003d618 != (undefined4 *)0xfffffb40) &&
                     (*(int *)(local_1c * 0x6a + 0x4c0 + (int)DAT_1003d618) == iVar2)) {
                    DSStopWave(param_1,*(int *)(local_1c * 0x6a + 0x4c0 + (int)DAT_1003d618));
                  }
                }
              }
            }
          }
        }
      }
    }
    DAT_10037aec = 0;
  }
  return;
}

