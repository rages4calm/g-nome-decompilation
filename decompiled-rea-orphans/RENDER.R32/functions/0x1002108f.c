// rea decompile_all
// name: FUN_1002108f
// address: 0x1002108f
// body: available
// range: 0x1002108f-0x10021ec1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10021eb2 to 0x10021f65 FUN_10021f65 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10021ebd to 0x10021f21 FUN_10021f21 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1002108f(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EBP;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  do {
    do {
      while( true ) {
        *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
        if (4 < *(uint *)(unaff_EBP + -0x18)) {
          DAT_10037aec = 0;
          return;
        }
        if ((*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x512 + DAT_1003d618) == 0) ||
           (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x522 + DAT_1003d618) != 0))
        goto LAB_1002200c;
        *(int *)(unaff_EBP + -8) =
             *(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x516 + DAT_1003d618) * 0x50 +
             *(int *)(DAT_1003d618 + 0x4b8);
        if (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c4 + DAT_1003d618) !=
            *(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c8 + DAT_1003d618)) break;
        iVar2 = (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x512 + DAT_1003d618) +
                            0x24))(*(undefined4 *)
                                    (*(int *)(unaff_EBP + -0x18) * 0x6a + 0x512 + DAT_1003d618),
                                   unaff_EBP + -0x30);
        if (iVar2 == 0) {
          if ((*(int *)(unaff_EBP + -0x30) != 1) &&
             (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4e6 + DAT_1003d618) == 0)) {
            *(undefined4 *)(unaff_EBP + -0x34) =
                 *(undefined4 *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c0 + DAT_1003d618);
            FUN_1001f1ed(*(int *)(unaff_EBP + -0x18));
            if ((DAT_1003d618 != -0x4c0) &&
               (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c0 + DAT_1003d618) ==
                *(int *)(unaff_EBP + -0x34))) {
              DSStopWave(*(undefined4 *)(unaff_EBP + 8),
                         *(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c0 + DAT_1003d618));
            }
          }
LAB_1002200c:
          FUN_1002108f();
          return;
        }
      }
      iVar2 = (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x512 + DAT_1003d618) +
                          0x10))(*(undefined4 *)
                                  (*(int *)(unaff_EBP + -0x18) * 0x6a + 0x512 + DAT_1003d618),
                                 unaff_EBP + -0x28,unaff_EBP + -0x14);
    } while ((iVar2 != 0) ||
            (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4cc + DAT_1003d618) ==
             *(int *)(unaff_EBP + -0x28)));
    if (*(uint *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4cc + DAT_1003d618) <
        *(uint *)(unaff_EBP + -0x28)) {
      *(int *)(unaff_EBP + -0x24) =
           *(int *)(unaff_EBP + -0x28) -
           *(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4cc + DAT_1003d618);
    }
    else {
      *(int *)(unaff_EBP + -0x24) =
           (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c8 + DAT_1003d618) +
           *(int *)(unaff_EBP + -0x28)) -
           *(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4cc + DAT_1003d618);
    }
    if (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4ea + DAT_1003d618) == 0) {
      if (*(uint *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d4 + DAT_1003d618) <
          *(uint *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c4 + DAT_1003d618)) {
        if (0x1fff < *(uint *)(unaff_EBP + -0x24)) {
          uVar5 = *(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c4 + DAT_1003d618) -
                  *(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d4 + DAT_1003d618);
          if (*(uint *)(unaff_EBP + -0x24) <= uVar5) {
            uVar5 = *(uint *)(unaff_EBP + -0x24);
          }
          *(uint *)(unaff_EBP + -0x44) = uVar5;
          if ((*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d8 + DAT_1003d618) != 0) &&
             ((uint)(0x1000 <<
                    (*(byte *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4f2 + DAT_1003d618) & 0x1f)) <
              *(uint *)(unaff_EBP + -0x44))) {
            *(int *)(unaff_EBP + -0x44) =
                 0x1000 << (*(byte *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4f2 + DAT_1003d618) &
                           0x1f);
          }
          piVar1 = (int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d0 + DAT_1003d618);
          *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x44);
          uVar3 = (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x512 + DAT_1003d618)
                              + 0x2c))
                            (*(undefined4 *)
                              (*(int *)(unaff_EBP + -0x18) * 0x6a + 0x512 + DAT_1003d618),
                             *(undefined4 *)
                              (*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4cc + DAT_1003d618),
                             *(undefined4 *)(unaff_EBP + -0x44),unaff_EBP + -4,unaff_EBP + -0xc,
                             unaff_EBP + -0x2c,unaff_EBP + -0x1c,0);
          *(undefined4 *)(unaff_EBP + -0x3c) = uVar3;
          if (*(int *)(unaff_EBP + -0x3c) != 0) {
            *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(unaff_EBP + -0x3c);
            FUN_10021f21();
            return;
          }
          iVar2 = FUN_1001efbe(*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c0 + DAT_1003d618));
          *(int *)(unaff_EBP + -0x48) = iVar2;
          if (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d8 + DAT_1003d618) == 0) {
            if (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4dc + DAT_1003d618) == 0) {
              *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x14);
              *(int *)(*(int *)(unaff_EBP + -0x20) + 4) =
                   *(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d4 + DAT_1003d618) +
                   *(int *)(*(int *)(unaff_EBP + -0x20) + 8);
              uVar3 = (*(code *)**(undefined4 **)(unaff_EBP + -8))
                                (*(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x14),
                                 *(undefined4 *)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -0xc));
              *(undefined4 *)(unaff_EBP + -0x40) = uVar3;
            }
            else {
              uVar5 = *(uint *)(unaff_EBP + -0xc);
              puVar6 = (undefined4 *)
                       (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d4 + DAT_1003d618) +
                       *(int *)(*(int *)(DAT_1003d618 + 0x4b8) + 0x2e +
                               *(int *)(unaff_EBP + -0x48) * 0x50));
              puVar7 = *(undefined4 **)(unaff_EBP + -4);
              for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
              for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              }
              *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0xc);
            }
          }
          else {
            *(uint *)(unaff_EBP + -0x4c) =
                 *(uint *)(unaff_EBP + -0xc) >>
                 (*(byte *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4f2 + DAT_1003d618) & 0x1f);
            if (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4dc + DAT_1003d618) == 0) {
              *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x14);
              *(int *)(*(int *)(unaff_EBP + -0x20) + 4) =
                   *(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x50a + DAT_1003d618) +
                   *(int *)(*(int *)(unaff_EBP + -0x20) + 8);
              uVar3 = (*(code *)**(undefined4 **)(unaff_EBP + -8))
                                (*(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x14),
                                 *(undefined4 *)
                                  (*(int *)(unaff_EBP + -0x18) * 0x6a + 0x50e + DAT_1003d618),
                                 *(undefined4 *)(unaff_EBP + -0x4c));
              *(undefined4 *)(unaff_EBP + -0x40) = uVar3;
            }
            else {
              uVar5 = *(uint *)(unaff_EBP + -0x4c);
              puVar6 = (undefined4 *)
                       (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x50a + DAT_1003d618) +
                       *(int *)(*(int *)(DAT_1003d618 + 0x4b8) + 0x2e +
                               *(int *)(unaff_EBP + -0x48) * 0x50));
              puVar7 = *(undefined4 **)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x50e + DAT_1003d618);
              for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
              for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              }
              *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x4c);
            }
            uVar3 = ima2pcm(*(int *)(unaff_EBP + -0x18) * 0x6a + DAT_1003d618 + 0x4fa,
                            *(undefined4 *)(unaff_EBP + -4),
                            *(undefined4 *)
                             (*(int *)(unaff_EBP + -0x18) * 0x6a + 0x50e + DAT_1003d618),
                            *(undefined4 *)(unaff_EBP + -0x40),
                            *(undefined4 *)
                             (*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4f6 + DAT_1003d618));
            *(undefined4 *)(unaff_EBP + -0x40) = uVar3;
            piVar1 = (int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x50a + DAT_1003d618);
            *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x40);
            *(int *)(unaff_EBP + -0x40) =
                 *(int *)(unaff_EBP + -0x40) <<
                 (*(byte *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4f2 + DAT_1003d618) & 0x1f);
          }
          piVar1 = (int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d4 + DAT_1003d618);
          *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x40);
          piVar1 = (int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4cc + DAT_1003d618);
          *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x40);
          if (*(uint *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c8 + DAT_1003d618) <=
              *(uint *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4cc + DAT_1003d618)) {
            *(undefined4 *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4cc + DAT_1003d618) = 0;
          }
          if (*(int *)(unaff_EBP + -0x1c) != 0) {
            if (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d8 + DAT_1003d618) == 0) {
              if (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4dc + DAT_1003d618) == 0) {
                *(undefined4 *)(unaff_EBP + -0x20) =
                     *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x14);
                *(int *)(*(int *)(unaff_EBP + -0x20) + 4) =
                     *(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d4 + DAT_1003d618) +
                     *(int *)(*(int *)(unaff_EBP + -0x20) + 8);
                uVar3 = (*(code *)**(undefined4 **)(unaff_EBP + -8))
                                  (*(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x14),
                                   *(undefined4 *)(unaff_EBP + -0x2c),
                                   *(undefined4 *)(unaff_EBP + -0x1c));
                *(undefined4 *)(unaff_EBP + -0x40) = uVar3;
              }
              else {
                uVar5 = *(uint *)(unaff_EBP + -0x1c);
                puVar6 = (undefined4 *)
                         (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d4 + DAT_1003d618) +
                         *(int *)(*(int *)(DAT_1003d618 + 0x4b8) + 0x2e +
                                 *(int *)(unaff_EBP + -0x48) * 0x50));
                puVar7 = *(undefined4 **)(unaff_EBP + -0x2c);
                for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *puVar7 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar7 = puVar7 + 1;
                }
                for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                  *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
                  puVar6 = (undefined4 *)((int)puVar6 + 1);
                  puVar7 = (undefined4 *)((int)puVar7 + 1);
                }
                *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x1c);
              }
            }
            else {
              *(uint *)(unaff_EBP + -0x50) =
                   *(uint *)(unaff_EBP + -0x1c) >>
                   (*(byte *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4f2 + DAT_1003d618) & 0x1f);
              if (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4dc + DAT_1003d618) == 0) {
                *(undefined4 *)(unaff_EBP + -0x20) =
                     *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x14);
                *(int *)(*(int *)(unaff_EBP + -0x20) + 4) =
                     *(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x50a + DAT_1003d618) +
                     *(int *)(*(int *)(unaff_EBP + -0x20) + 8);
                uVar3 = (*(code *)**(undefined4 **)(unaff_EBP + -8))
                                  (*(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x14),
                                   *(undefined4 *)
                                    (*(int *)(unaff_EBP + -0x18) * 0x6a + 0x50e + DAT_1003d618),
                                   *(undefined4 *)(unaff_EBP + -0x50));
                *(undefined4 *)(unaff_EBP + -0x40) = uVar3;
              }
              else {
                uVar5 = *(uint *)(unaff_EBP + -0x50);
                puVar6 = (undefined4 *)
                         (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x50a + DAT_1003d618) +
                         *(int *)(*(int *)(DAT_1003d618 + 0x4b8) + 0x2e +
                                 *(int *)(unaff_EBP + -0x48) * 0x50));
                puVar7 = *(undefined4 **)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x50e + DAT_1003d618)
                ;
                for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *puVar7 = *puVar6;
                  puVar6 = puVar6 + 1;
                  puVar7 = puVar7 + 1;
                }
                for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                  *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
                  puVar6 = (undefined4 *)((int)puVar6 + 1);
                  puVar7 = (undefined4 *)((int)puVar7 + 1);
                }
                *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x50);
              }
              uVar3 = ima2pcm(*(int *)(unaff_EBP + -0x18) * 0x6a + DAT_1003d618 + 0x4fa,
                              *(undefined4 *)(unaff_EBP + -0x2c),
                              *(undefined4 *)
                               (*(int *)(unaff_EBP + -0x18) * 0x6a + 0x50e + DAT_1003d618),
                              *(undefined4 *)(unaff_EBP + -0x40),
                              *(undefined4 *)
                               (*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4f6 + DAT_1003d618));
              *(undefined4 *)(unaff_EBP + -0x40) = uVar3;
              piVar1 = (int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x50a + DAT_1003d618);
              *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x40);
              *(int *)(unaff_EBP + -0x40) =
                   *(int *)(unaff_EBP + -0x40) <<
                   (*(byte *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4f2 + DAT_1003d618) & 0x1f);
            }
            piVar1 = (int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d4 + DAT_1003d618);
            *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x40);
            *(undefined4 *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4cc + DAT_1003d618) =
                 *(undefined4 *)(unaff_EBP + -0x1c);
          }
          (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x512 + DAT_1003d618) + 0x4c)
          )(*(undefined4 *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x512 + DAT_1003d618),
            *(undefined4 *)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -0xc),
            *(undefined4 *)(unaff_EBP + -0x2c),*(undefined4 *)(unaff_EBP + -0x1c));
          if ((*(uint *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c4 + DAT_1003d618) <=
               *(uint *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d4 + DAT_1003d618)) &&
             (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4e6 + DAT_1003d618) == 0)) {
            *(undefined4 *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4ea + DAT_1003d618) = 1;
          }
          FUN_10021f65();
          return;
        }
      }
      else if (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4e6 + DAT_1003d618) != 0) {
        *(undefined4 *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d4 + DAT_1003d618) = 0;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x50a + DAT_1003d618) = 0;
        (**(code **)(*(int *)(unaff_EBP + -8) + 4))
                  (*(undefined4 *)(*(int *)(unaff_EBP + -8) + 0x14));
        iVar2 = *(int *)(unaff_EBP + -0x18) * 0x6a + DAT_1003d618;
        *(undefined4 *)(iVar2 + 0x4fa) = 0;
        *(undefined4 *)(iVar2 + 0x4fe) = 0;
        *(undefined4 *)(iVar2 + 0x502) = 0;
      }
      goto LAB_1002200c;
    }
    iVar2 = (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x512 + DAT_1003d618) +
                        0x2c))(*(undefined4 *)
                                (*(int *)(unaff_EBP + -0x18) * 0x6a + 0x512 + DAT_1003d618),
                               *(undefined4 *)
                                (*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4cc + DAT_1003d618),
                               *(undefined4 *)(unaff_EBP + -0x24),unaff_EBP + -4,unaff_EBP + -0xc,
                               unaff_EBP + -0x2c,unaff_EBP + -0x1c,0);
    if (iVar2 == 0) {
      if (*(int *)(unaff_EBP + -0xc) != 0) {
        uVar5 = *(uint *)(unaff_EBP + -0xc);
        puVar6 = *(undefined4 **)(unaff_EBP + -4);
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar6 = 0;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
      }
      if (*(int *)(unaff_EBP + -0x1c) != 0) {
        uVar5 = *(uint *)(unaff_EBP + -0x1c);
        puVar6 = *(undefined4 **)(unaff_EBP + -0x2c);
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar6 = 0;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
      }
      (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x512 + DAT_1003d618) + 0x4c))
                (*(undefined4 *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x512 + DAT_1003d618),
                 *(undefined4 *)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -0xc),
                 *(undefined4 *)(unaff_EBP + -0x2c),*(undefined4 *)(unaff_EBP + -0x1c));
      piVar1 = (int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d0 + DAT_1003d618);
      *piVar1 = *piVar1 + *(int *)(unaff_EBP + -0x24);
      *(undefined4 *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4cc + DAT_1003d618) =
           *(undefined4 *)(unaff_EBP + -0x28);
      if (*(uint *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c4 + DAT_1003d618) <=
          *(uint *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4d0 + DAT_1003d618)) {
        *(undefined4 *)(unaff_EBP + -0x38) =
             *(undefined4 *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c0 + DAT_1003d618);
        FUN_1001f1ed(*(int *)(unaff_EBP + -0x18));
        if ((DAT_1003d618 != -0x4c0) &&
           (*(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c0 + DAT_1003d618) ==
            *(int *)(unaff_EBP + -0x38))) {
          DSStopWave(*(undefined4 *)(unaff_EBP + 8),
                     *(int *)(*(int *)(unaff_EBP + -0x18) * 0x6a + 0x4c0 + DAT_1003d618));
        }
      }
    }
  } while( true );
}

