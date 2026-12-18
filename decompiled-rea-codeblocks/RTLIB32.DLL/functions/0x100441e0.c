// rea decompile_all
// name: FUN_100441e0
// address: 0x100441e0
// body: available
// range: 0x100441e0-0x10044630 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_100441e0(ushort param_1,byte *param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,uint param_9)

{
  undefined2 uVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  int extraout_ECX;
  int iVar7;
  undefined3 uVar10;
  uint uVar8;
  int extraout_ECX_00;
  uint uVar9;
  int iVar11;
  int extraout_EDX;
  uint uVar12;
  int iVar13;
  ushort *puVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *unaff_EDI;
  undefined8 uVar19;
  
  pbVar17 = param_2;
  if ((param_3 != 0) && (param_4 != 0)) {
    puVar14 = &param_1;
    if ((*(uint *)(param_2 + 0x10) & 0x80) == 0) {
      FUN_10044b3a();
      if ((param_9 & 1) == 0) {
        do {
          uVar9 = param_3 >> 1;
          if ((param_3 & 1) != 0) {
            if ((*pbVar17 != 0) && (*unaff_EDI != 0)) {
              *unaff_EDI = *pbVar17;
            }
            pbVar17 = pbVar17 + 1;
            unaff_EDI = unaff_EDI + 1;
          }
          for (; uVar9 != 0; uVar9 = uVar9 - 1) {
            uVar1 = *(undefined2 *)pbVar17;
            bVar3 = (byte)uVar1;
            if ((bVar3 != 0) && (*unaff_EDI != 0)) {
              *unaff_EDI = bVar3;
            }
            bVar3 = (byte)((ushort)uVar1 >> 8);
            if ((bVar3 != 0) && (unaff_EDI[1] != 0)) {
              unaff_EDI[1] = bVar3;
            }
            pbVar17 = pbVar17 + 2;
            unaff_EDI = unaff_EDI + 2;
          }
          unaff_EDI = unaff_EDI + extraout_EDX;
          pbVar17 = pbVar17 + (int)puVar14;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
      else {
        do {
          uVar9 = param_3 >> 1;
          if ((param_3 & 1) != 0) {
            pbVar17 = pbVar17 + -1;
            if ((*pbVar17 != 0) && (*unaff_EDI != 0)) {
              *unaff_EDI = *pbVar17;
            }
            unaff_EDI = unaff_EDI + 1;
          }
          for (; uVar9 != 0; uVar9 = uVar9 - 1) {
            pbVar17 = pbVar17 + -2;
            uVar1 = *(undefined2 *)pbVar17;
            bVar3 = (byte)uVar1;
            if ((bVar3 != 0) && (unaff_EDI[1] != 0)) {
              unaff_EDI[1] = bVar3;
            }
            bVar3 = (byte)((ushort)uVar1 >> 8);
            if ((bVar3 != 0) && (*unaff_EDI != 0)) {
              *unaff_EDI = bVar3;
            }
            unaff_EDI = unaff_EDI + 2;
          }
          unaff_EDI = unaff_EDI + extraout_EDX;
          pbVar17 = pbVar17 + (int)puVar14;
          param_4 = param_4 + -1;
        } while (param_4 != 0);
      }
    }
    else if ((param_9 & 0xff) == 0) {
      uVar19 = FUN_10044a90();
      iVar11 = (int)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 != 0) {
LAB_10044226:
        iVar13 = param_7;
        do {
          while( true ) {
            while( true ) {
              pbVar18 = pbVar17;
              bVar3 = *pbVar18;
              pbVar16 = pbVar18 + 1;
              if (0x7f < bVar3) break;
              iVar7 = iVar13 - (uint)bVar3;
              bVar2 = iVar13 < (int)(uint)bVar3;
              iVar13 = iVar7;
              pbVar17 = pbVar18 + 2;
              if (bVar2) {
                pbVar18 = pbVar18 + 1;
                iVar7 = -iVar7;
                uVar9 = param_3;
                goto LAB_100442ca;
              }
            }
            uVar9 = bVar3 ^ 0xff;
            if (bVar3 != 0xff) break;
            uVar9 = (uint)*pbVar16;
            iVar7 = iVar13 - uVar9;
            bVar2 = iVar13 < (int)uVar9;
            iVar13 = iVar7;
            pbVar17 = pbVar18 + uVar9 + 2;
            if (bVar2) {
              pbVar17 = pbVar18 + uVar9 + 2 + iVar7;
              iVar7 = -iVar7;
              uVar9 = param_3;
              goto LAB_100442af;
            }
          }
          iVar7 = iVar13 - uVar9;
          bVar2 = (int)uVar9 <= iVar13;
          iVar13 = iVar7;
          pbVar17 = pbVar16 + uVar9;
        } while (bVar2);
        uVar8 = -iVar7;
        uVar15 = param_3;
        pbVar18 = pbVar16 + uVar9 + iVar7;
LAB_10044274:
        pbVar17 = pbVar18;
        uVar12 = uVar15 - uVar8;
        if ((int)uVar15 < (int)uVar8) {
          uVar8 = uVar8 + uVar12;
        }
        uVar10 = (undefined3)(uVar8 >> 8);
        bVar3 = (byte)uVar8 >> 1;
        iVar7 = CONCAT31(uVar10,bVar3);
        if (!(bool)((byte)uVar8 & 1)) goto LAB_1004428d;
        if (*unaff_EDI != 0) {
          *unaff_EDI = *pbVar17;
        }
        pbVar17 = pbVar17 + 1;
        unaff_EDI = unaff_EDI + 1;
        iVar7 = CONCAT31(uVar10,bVar3);
        while (bVar3 != 0) {
LAB_1004428d:
          uVar1 = *(undefined2 *)pbVar17;
          pbVar17 = pbVar17 + 2;
          if (*unaff_EDI != 0) {
            *unaff_EDI = (byte)uVar1;
          }
          if (unaff_EDI[1] != 0) {
            unaff_EDI[1] = (byte)((ushort)uVar1 >> 8);
          }
          unaff_EDI = unaff_EDI + 2;
          bVar3 = (char)iVar7 - 1;
          iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),bVar3);
        }
LAB_1004425f:
        do {
          if ((int)uVar12 < 1) {
            unaff_EDI = unaff_EDI + iVar11;
            param_4 = param_4 + -1;
            if (param_4 == 0) {
              return;
            }
            puVar14 = puVar14 + -1;
            pbVar17 = (byte *)((uint)*puVar14 + DAT_10053900);
            goto LAB_10044226;
          }
          bVar3 = *pbVar17;
          uVar10 = (undefined3)((uint)iVar7 >> 8);
          iVar7 = CONCAT31(uVar10,bVar3);
          pbVar18 = pbVar17 + 1;
          uVar9 = uVar12;
          if (0x7f < bVar3) {
            uVar8 = CONCAT31(uVar10,bVar3) ^ 0xff;
            uVar15 = uVar12;
            if (bVar3 == 0xff) {
              iVar7 = CONCAT31(uVar10,*pbVar18);
              pbVar17 = pbVar17 + 2;
LAB_100442af:
              uVar12 = uVar9 - iVar7;
              if ((int)uVar9 < iVar7) {
                iVar7 = iVar7 + uVar12;
              }
              do {
                if ((*pbVar17 != 0) && (*unaff_EDI != 0)) {
                  *unaff_EDI = *pbVar17;
                }
                pbVar17 = pbVar17 + 1;
                unaff_EDI = unaff_EDI + 1;
                cVar4 = (char)iVar7 + -1;
                iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar4);
              } while (cVar4 != '\0');
              goto LAB_1004425f;
            }
            goto LAB_10044274;
          }
LAB_100442ca:
          uVar12 = uVar9 - iVar7;
          if ((int)uVar9 < iVar7) {
            iVar7 = iVar7 + uVar12;
          }
          bVar3 = *pbVar18;
          pbVar17 = pbVar18 + 1;
          if (bVar3 != 0) {
            bVar6 = (byte)iVar7;
            uVar10 = (undefined3)((uint)iVar7 >> 8);
            bVar5 = bVar6 >> 1;
            iVar7 = CONCAT31(uVar10,bVar5);
            if ((bool)(bVar6 & 1)) {
              if (*unaff_EDI != 0) {
                *unaff_EDI = bVar3;
              }
              unaff_EDI = unaff_EDI + 1;
              iVar7 = CONCAT31(uVar10,bVar5);
              if (bVar5 == 0) goto LAB_1004425f;
            }
            do {
              if (*unaff_EDI != 0) {
                *unaff_EDI = bVar3;
              }
              if (unaff_EDI[1] != 0) {
                unaff_EDI[1] = bVar3;
              }
              unaff_EDI = unaff_EDI + 2;
              cVar4 = (char)iVar7 + -1;
              iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar4);
            } while (cVar4 != '\0');
            goto LAB_1004425f;
          }
          unaff_EDI = unaff_EDI + iVar7;
        } while( true );
      }
      iVar13 = extraout_ECX;
LAB_10044329:
      do {
        bVar3 = *pbVar17;
        pbVar18 = pbVar17 + 1;
        if (bVar3 != 0) {
          if (0x7f < bVar3) {
            if ((bVar3 ^ 0xff) == 0) {
              bVar3 = *pbVar18;
              pbVar17 = pbVar17 + 2;
              do {
                if ((*pbVar17 != 0) && (*unaff_EDI != 0)) {
                  *unaff_EDI = *pbVar17;
                }
                pbVar17 = pbVar17 + 1;
                unaff_EDI = unaff_EDI + 1;
                bVar3 = bVar3 - 1;
              } while (bVar3 != 0);
            }
            else {
              bVar5 = (bVar3 ^ 0xff) >> 1;
              if (!(bool)((bVar3 ^ 0xff) & 1)) goto LAB_10044351;
              if (*unaff_EDI != 0) {
                *unaff_EDI = *pbVar18;
              }
              unaff_EDI = unaff_EDI + 1;
              pbVar18 = pbVar17;
              for (; pbVar18 = pbVar18 + 2, bVar5 != 0; bVar5 = bVar5 - 1) {
LAB_10044351:
                uVar1 = *(undefined2 *)pbVar18;
                if (*unaff_EDI != 0) {
                  *unaff_EDI = (byte)uVar1;
                }
                if (unaff_EDI[1] != 0) {
                  unaff_EDI[1] = (byte)((ushort)uVar1 >> 8);
                }
                unaff_EDI = unaff_EDI + 2;
              }
              pbVar17 = pbVar18;
            }
            goto LAB_10044329;
          }
          bVar5 = *pbVar18;
          pbVar17 = pbVar17 + 2;
          if (bVar5 != 0) {
            bVar6 = bVar3 >> 1;
            if ((bool)(bVar3 & 1)) {
              if (*unaff_EDI != 0) {
                *unaff_EDI = bVar5;
              }
              unaff_EDI = unaff_EDI + 1;
              if (bVar6 == 0) goto LAB_10044329;
            }
            do {
              if (*unaff_EDI != 0) {
                *unaff_EDI = bVar5;
              }
              if (unaff_EDI[1] != 0) {
                unaff_EDI[1] = bVar5;
              }
              unaff_EDI = unaff_EDI + 2;
              bVar6 = bVar6 - 1;
            } while (bVar6 != 0);
            goto LAB_10044329;
          }
          unaff_EDI = unaff_EDI + bVar3;
          goto LAB_10044329;
        }
        unaff_EDI = unaff_EDI + iVar11;
        iVar13 = iVar13 + -1;
        pbVar17 = pbVar18;
      } while (iVar13 != 0);
    }
    else {
      param_7 = (*(int *)(param_2 + 4) - param_3) - param_7;
      uVar19 = FUN_10044a90();
      iVar11 = (int)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 != 0) {
LAB_100443e6:
        iVar13 = param_7;
        do {
          while( true ) {
            while( true ) {
              pbVar18 = pbVar17;
              bVar3 = *pbVar18;
              pbVar16 = pbVar18 + 1;
              if (0x7f < bVar3) break;
              iVar7 = iVar13 - (uint)bVar3;
              bVar2 = iVar13 < (int)(uint)bVar3;
              iVar13 = iVar7;
              pbVar17 = pbVar18 + 2;
              if (bVar2) {
                pbVar18 = pbVar18 + 1;
                iVar7 = -iVar7;
                uVar9 = param_3;
                goto LAB_1004448a;
              }
            }
            uVar9 = bVar3 ^ 0xff;
            if (bVar3 != 0xff) break;
            uVar9 = (uint)*pbVar16;
            iVar7 = iVar13 - uVar9;
            bVar2 = iVar13 < (int)uVar9;
            iVar13 = iVar7;
            pbVar17 = pbVar18 + uVar9 + 2;
            if (bVar2) {
              pbVar17 = pbVar18 + uVar9 + 2 + iVar7;
              iVar7 = -iVar7;
              uVar9 = param_3;
              goto LAB_1004446f;
            }
          }
          iVar7 = iVar13 - uVar9;
          bVar2 = (int)uVar9 <= iVar13;
          iVar13 = iVar7;
          pbVar17 = pbVar16 + uVar9;
        } while (bVar2);
        uVar8 = -iVar7;
        uVar15 = param_3;
        pbVar18 = pbVar16 + uVar9 + iVar7;
LAB_10044434:
        pbVar17 = pbVar18;
        uVar12 = uVar15 - uVar8;
        if ((int)uVar15 < (int)uVar8) {
          uVar8 = uVar8 + uVar12;
        }
        uVar10 = (undefined3)(uVar8 >> 8);
        bVar3 = (byte)uVar8 >> 1;
        iVar7 = CONCAT31(uVar10,bVar3);
        if (!(bool)((byte)uVar8 & 1)) goto LAB_1004444d;
        if (*unaff_EDI != 0) {
          *unaff_EDI = *pbVar17;
        }
        pbVar17 = pbVar17 + 1;
        unaff_EDI = unaff_EDI + -1;
        iVar7 = CONCAT31(uVar10,bVar3);
        while (bVar3 != 0) {
LAB_1004444d:
          uVar1 = *(undefined2 *)pbVar17;
          pbVar17 = pbVar17 + 2;
          if (*unaff_EDI != 0) {
            *unaff_EDI = (byte)uVar1;
          }
          if (unaff_EDI[-1] != 0) {
            unaff_EDI[-1] = (byte)((ushort)uVar1 >> 8);
          }
          unaff_EDI = unaff_EDI + -2;
          bVar3 = (char)iVar7 - 1;
          iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),bVar3);
        }
LAB_1004441f:
        do {
          if ((int)uVar12 < 1) {
            unaff_EDI = unaff_EDI + iVar11;
            param_4 = param_4 + -1;
            if (param_4 == 0) {
              return;
            }
            puVar14 = puVar14 + -1;
            pbVar17 = (byte *)((uint)*puVar14 + DAT_10053900);
            goto LAB_100443e6;
          }
          bVar3 = *pbVar17;
          uVar10 = (undefined3)((uint)iVar7 >> 8);
          iVar7 = CONCAT31(uVar10,bVar3);
          pbVar18 = pbVar17 + 1;
          uVar9 = uVar12;
          if (0x7f < bVar3) {
            uVar8 = CONCAT31(uVar10,bVar3) ^ 0xff;
            uVar15 = uVar12;
            if (bVar3 == 0xff) {
              iVar7 = CONCAT31(uVar10,*pbVar18);
              pbVar17 = pbVar17 + 2;
LAB_1004446f:
              uVar12 = uVar9 - iVar7;
              if ((int)uVar9 < iVar7) {
                iVar7 = iVar7 + uVar12;
              }
              do {
                if ((*pbVar17 != 0) && (*unaff_EDI != 0)) {
                  *unaff_EDI = *pbVar17;
                }
                pbVar17 = pbVar17 + 1;
                unaff_EDI = unaff_EDI + -1;
                cVar4 = (char)iVar7 + -1;
                iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar4);
              } while (cVar4 != '\0');
              goto LAB_1004441f;
            }
            goto LAB_10044434;
          }
LAB_1004448a:
          uVar12 = uVar9 - iVar7;
          if ((int)uVar9 < iVar7) {
            iVar7 = iVar7 + uVar12;
          }
          bVar3 = *pbVar18;
          pbVar17 = pbVar18 + 1;
          if (bVar3 != 0) {
            bVar6 = (byte)iVar7;
            uVar10 = (undefined3)((uint)iVar7 >> 8);
            bVar5 = bVar6 >> 1;
            iVar7 = CONCAT31(uVar10,bVar5);
            if ((bool)(bVar6 & 1)) {
              if (*unaff_EDI != 0) {
                *unaff_EDI = bVar3;
              }
              unaff_EDI = unaff_EDI + -1;
              iVar7 = CONCAT31(uVar10,bVar5);
              if (bVar5 == 0) goto LAB_1004441f;
            }
            do {
              if (*unaff_EDI != 0) {
                *unaff_EDI = bVar3;
              }
              if (unaff_EDI[-1] != 0) {
                unaff_EDI[-1] = bVar3;
              }
              unaff_EDI = unaff_EDI + -2;
              cVar4 = (char)iVar7 + -1;
              iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar4);
            } while (cVar4 != '\0');
            goto LAB_1004441f;
          }
          unaff_EDI = unaff_EDI + -iVar7;
        } while( true );
      }
      iVar13 = extraout_ECX_00;
LAB_100444e9:
      do {
        bVar3 = *pbVar17;
        pbVar18 = pbVar17 + 1;
        if (bVar3 != 0) {
          if (0x7f < bVar3) {
            if ((bVar3 ^ 0xff) == 0) {
              bVar3 = *pbVar18;
              pbVar17 = pbVar17 + 2;
              do {
                if ((*pbVar17 != 0) && (*unaff_EDI != 0)) {
                  *unaff_EDI = *pbVar17;
                }
                pbVar17 = pbVar17 + 1;
                unaff_EDI = unaff_EDI + -1;
                bVar3 = bVar3 - 1;
              } while (bVar3 != 0);
            }
            else {
              bVar5 = (bVar3 ^ 0xff) >> 1;
              if (!(bool)((bVar3 ^ 0xff) & 1)) goto LAB_10044511;
              if (*unaff_EDI != 0) {
                *unaff_EDI = *pbVar18;
              }
              unaff_EDI = unaff_EDI + -1;
              pbVar18 = pbVar17;
              for (; pbVar18 = pbVar18 + 2, bVar5 != 0; bVar5 = bVar5 - 1) {
LAB_10044511:
                uVar1 = *(undefined2 *)pbVar18;
                if (*unaff_EDI != 0) {
                  *unaff_EDI = (byte)uVar1;
                }
                if (unaff_EDI[-1] != 0) {
                  unaff_EDI[-1] = (byte)((ushort)uVar1 >> 8);
                }
                unaff_EDI = unaff_EDI + -2;
              }
              pbVar17 = pbVar18;
            }
            goto LAB_100444e9;
          }
          bVar5 = *pbVar18;
          pbVar17 = pbVar17 + 2;
          if (bVar5 != 0) {
            bVar6 = bVar3 >> 1;
            if ((bool)(bVar3 & 1)) {
              if (*unaff_EDI != 0) {
                *unaff_EDI = bVar5;
              }
              unaff_EDI = unaff_EDI + -1;
              if (bVar6 == 0) goto LAB_100444e9;
            }
            do {
              if (*unaff_EDI != 0) {
                *unaff_EDI = bVar5;
              }
              if (unaff_EDI[-1] != 0) {
                unaff_EDI[-1] = bVar5;
              }
              unaff_EDI = unaff_EDI + -2;
              bVar6 = bVar6 - 1;
            } while (bVar6 != 0);
            goto LAB_100444e9;
          }
          unaff_EDI = unaff_EDI + -(uint)bVar3;
          goto LAB_100444e9;
        }
        unaff_EDI = unaff_EDI + iVar11;
        iVar13 = iVar13 + -1;
        pbVar17 = pbVar18;
      } while (iVar13 != 0);
    }
  }
  return;
}

