// rea decompile_all
// name: FUN_10044721
// address: 0x10044721
// body: available
// range: 0x10044721-0x1004496f inclusive
// range: 0x10044975-0x10044a82 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_10044721(byte *param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6,int param_7
            ,int param_8,uint param_9,uint param_10)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  byte bVar11;
  ushort uVar9;
  undefined4 uVar10;
  undefined3 uVar12;
  undefined1 uVar13;
  ushort *extraout_EDX;
  ushort *puVar14;
  int iVar15;
  uint uVar16;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar17;
  int iVar18;
  byte **ppbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  
  pbVar21 = param_2;
  pbVar20 = param_1;
  if ((param_3 == 0) || (param_4 == 0)) {
    return 0;
  }
  if ((param_9 & 0xff) != 0) {
    param_5 = (*(int *)(param_1 + 4) - param_5) - param_3;
  }
  if ((param_9 & 0xff00) != 0) {
    param_6 = (*(int *)(param_1 + 0xc) - param_6) - param_4;
  }
  if ((param_10 & 0xff) != 0) {
    param_7 = (*(int *)(param_2 + 4) - param_7) - param_3;
  }
  iVar18 = param_7;
  if ((param_10 & 0xff00) != 0) {
    param_8 = (*(int *)(param_2 + 0xc) - param_8) - param_4;
  }
  iVar15 = param_8;
  ppbVar19 = &param_1;
  if ((*(uint *)(param_2 + 0x10) & 0x80) == 0) {
    if ((*(uint *)(param_1 + 0x10) & 0x80) == 0) {
      FUN_1004467e();
      do {
        iVar18 = param_3;
        do {
          if ((*pbVar21 != 0) && (*pbVar20 != 0)) {
            return 1;
          }
          pbVar21 = pbVar21 + 1;
          pbVar20 = pbVar20 + 1;
          iVar18 = iVar18 + -1;
        } while (iVar18 != 0);
        pbVar20 = pbVar20 + extraout_EDX_00;
        pbVar21 = pbVar21 + (int)ppbVar19;
        param_4 = param_4 + -1;
        if (param_4 == 0) {
          return 0;
        }
      } while( true );
    }
    LOCK();
    param_2 = param_1;
    UNLOCK();
    param_1 = pbVar21;
    LOCK();
    param_7 = param_5;
    UNLOCK();
    param_5 = iVar18;
    LOCK();
    param_8 = param_6;
    UNLOCK();
    param_6 = iVar15;
  }
  else if ((*(uint *)(param_1 + 0x10) & 0x80) != 0) {
    FUN_10044640();
    puVar14 = extraout_EDX;
    do {
      iVar18 = param_5;
      do {
        while( true ) {
          pbVar23 = pbVar20;
          bVar6 = *pbVar23;
          pbVar22 = pbVar23 + 1;
          if (bVar6 < 0x80) break;
          uVar4 = bVar6 ^ 0xff;
          if (bVar6 == 0xff) {
            uVar4 = (uint)*pbVar22;
            pbVar22 = pbVar23 + 2;
          }
          iVar15 = iVar18 - uVar4;
          bVar1 = iVar18 < (int)uVar4;
          iVar18 = iVar15;
          pbVar20 = pbVar22 + uVar4;
          if (bVar1) {
            pbVar23 = pbVar22 + uVar4 + iVar15;
            cVar3 = (char)iVar15;
            bVar1 = true;
            goto LAB_100447e9;
          }
        }
        iVar15 = iVar18 - (uint)bVar6;
        bVar1 = (int)(uint)bVar6 <= iVar18;
        iVar18 = iVar15;
        pbVar20 = pbVar23 + 2;
      } while (bVar1);
      pbVar23 = pbVar23 + 1;
      cVar3 = (char)iVar15;
      bVar1 = false;
LAB_100447e9:
      iVar18 = param_7;
      do {
        while( true ) {
          pbVar20 = pbVar21;
          bVar6 = *pbVar20;
          pbVar22 = pbVar20 + 1;
          if (bVar6 < 0x80) break;
          uVar4 = bVar6 ^ 0xff;
          if (bVar6 == 0xff) {
            uVar4 = (uint)*pbVar22;
            pbVar22 = pbVar20 + 2;
          }
          iVar15 = iVar18 - uVar4;
          bVar2 = iVar18 < (int)uVar4;
          iVar18 = iVar15;
          pbVar21 = pbVar22 + uVar4;
          if (bVar2) {
            pbVar20 = pbVar22 + uVar4 + iVar15;
            iVar15 = -iVar15;
            uVar13 = (undefined1)iVar15;
            bVar2 = true;
            goto LAB_1004481a;
          }
        }
        iVar15 = iVar18 - (uint)bVar6;
        bVar2 = (int)(uint)bVar6 <= iVar18;
        iVar18 = iVar15;
        pbVar21 = pbVar20 + 2;
      } while (bVar2);
      pbVar20 = pbVar20 + 1;
      iVar15 = -iVar15;
      uVar13 = (undefined1)iVar15;
      bVar2 = false;
LAB_1004481a:
      uVar4 = (uint)CONCAT11(-cVar3,uVar13);
      iVar18 = param_3;
LAB_1004481d:
      pbVar22 = pbVar23;
      pbVar21 = pbVar20;
      iVar17 = iVar18 + -1;
      if (0 < iVar18) {
        bVar6 = (byte)uVar4;
        uVar12 = (undefined3)(uVar4 >> 8);
        uVar9 = (ushort)((uint)iVar15 >> 0x10);
        if (bVar2) {
          uVar10 = CONCAT31(uVar12,bVar6 - 1);
          uVar8 = (ushort)uVar10;
          pbVar20 = pbVar21 + 1;
        }
        else {
          if (*pbVar21 == 0) {
            iVar18 = iVar17 - CONCAT22(uVar9,(ushort)bVar6);
            if (iVar18 == 0 || iVar17 < CONCAT22(uVar9,(ushort)bVar6)) goto LAB_10044948;
            uVar5 = uVar4 & 0xff;
            uVar4 = uVar4 >> 8;
            if (!bVar1) goto LAB_1004486e;
            while( true ) {
              pbVar20 = pbVar22 + uVar4;
              uVar16 = uVar5 - uVar4;
              if ((int)uVar5 < (int)uVar4) break;
              while( true ) {
                bVar6 = *pbVar20;
                uVar4 = (uint)bVar6;
                pbVar22 = pbVar20 + 1;
                uVar5 = uVar16;
                if (0x7f < bVar6) break;
LAB_1004486e:
                pbVar20 = pbVar22 + 1;
                uVar16 = uVar5 - uVar4;
                if ((int)uVar5 < (int)uVar4) {
                  bVar1 = false;
                  goto LAB_1004487a;
                }
              }
              uVar4 = bVar6 ^ 0xff;
              if (bVar6 == 0xff) {
                uVar4 = (uint)*pbVar22;
                pbVar22 = pbVar20 + 2;
              }
            }
            pbVar22 = pbVar20 + uVar16;
            bVar1 = true;
LAB_1004487a:
            iVar15 = -uVar16;
            uVar12 = (undefined3)iVar15;
            bVar2 = false;
            bVar6 = pbVar21[1];
            uVar4 = CONCAT31(uVar12,bVar6) & 0xffff;
            pbVar20 = pbVar21 + 2;
            pbVar23 = pbVar22;
            if (0x7f < bVar6) {
              bVar2 = true;
              uVar4 = CONCAT31(uVar12,bVar6) & 0xffff ^ 0xff;
              if (bVar6 == 0xff) {
                uVar4 = CONCAT31(uVar12,*pbVar20) & 0xffff;
                pbVar20 = pbVar21 + 3;
              }
            }
            goto LAB_1004481d;
          }
          uVar10 = CONCAT31(uVar12,bVar6 - 1);
          uVar8 = (ushort)uVar10;
          pbVar20 = pbVar21;
        }
        if (bVar6 == 1) {
          bVar2 = false;
          bVar6 = pbVar21[1];
          uVar12 = (undefined3)((uint)uVar10 >> 8);
          uVar8 = (ushort)CONCAT31(uVar12,bVar6);
          pbVar20 = pbVar21 + 2;
          if (0x7f < bVar6) {
            bVar2 = true;
            uVar8 = (ushort)CONCAT31(uVar12,bVar6) ^ 0xff;
            if (bVar6 == 0xff) {
              uVar8 = (ushort)CONCAT31(uVar12,*pbVar20);
              pbVar20 = pbVar21 + 3;
            }
          }
        }
        bVar6 = *pbVar22;
        bVar11 = (byte)(uVar8 >> 8);
        bVar7 = (byte)uVar8;
        if (bVar1) {
          pbVar23 = pbVar22 + 1;
joined_r0x1004491a:
          uVar4 = (uint)CONCAT11(bVar11 - 1,bVar7);
          if ((byte)(bVar11 - 1) == '\0') {
            bVar1 = false;
            bVar11 = pbVar22[1];
            uVar4 = (uint)CONCAT11(bVar11,bVar7);
            pbVar23 = pbVar22 + 2;
            if (0x7f < bVar11) {
              bVar1 = true;
              uVar8 = CONCAT11(bVar11,bVar7) ^ 0xff00;
              uVar4 = (uint)uVar8;
              if ((char)(uVar8 >> 8) == '\0') {
                uVar4 = (uint)CONCAT11(*pbVar23,bVar7);
                pbVar23 = pbVar22 + 3;
              }
            }
          }
          iVar15 = (uint)uVar9 << 0x10;
          iVar18 = iVar17;
          if ((*pbVar21 != 0) && (iVar15 = (uint)CONCAT21(uVar9,bVar6) << 8, bVar6 != 0)) {
            return 1;
          }
        }
        else {
          pbVar23 = pbVar22;
          if (bVar6 != 0) goto joined_r0x1004491a;
          iVar18 = iVar17 - CONCAT22(uVar9,(ushort)bVar11);
          if (iVar18 == 0 || iVar17 < CONCAT22(uVar9,(ushort)bVar11)) goto LAB_10044948;
          uVar4 = (uint)bVar11;
          uVar5 = (uint)bVar7;
          if (!bVar2) goto LAB_100448f3;
          while( true ) {
            pbVar21 = pbVar20 + uVar5;
            uVar16 = uVar4 - uVar5;
            if ((int)uVar4 < (int)uVar5) break;
            while( true ) {
              bVar6 = *pbVar21;
              uVar5 = (uint)bVar6;
              pbVar20 = pbVar21 + 1;
              uVar4 = uVar16;
              if (0x7f < bVar6) break;
LAB_100448f3:
              pbVar21 = pbVar20 + 1;
              uVar16 = uVar4 - uVar5;
              if ((int)uVar4 < (int)uVar5) {
                bVar2 = false;
                goto LAB_100448ff;
              }
            }
            uVar5 = bVar6 ^ 0xff;
            if (bVar6 == 0xff) {
              uVar5 = (uint)*pbVar20;
              pbVar20 = pbVar21 + 2;
            }
          }
          pbVar20 = pbVar21 + uVar16;
          bVar2 = true;
LAB_100448ff:
          iVar15 = -uVar16;
          uVar13 = (undefined1)iVar15;
          bVar1 = false;
          bVar6 = pbVar22[1];
          uVar4 = (uint)CONCAT11(bVar6,uVar13);
          pbVar23 = pbVar22 + 2;
          if (0x7f < bVar6) {
            bVar1 = true;
            uVar9 = CONCAT11(bVar6,uVar13) ^ 0xff00;
            uVar4 = (uint)uVar9;
            if ((char)(uVar9 >> 8) == '\0') {
              uVar4 = (uint)CONCAT11(*pbVar23,uVar13);
              pbVar23 = pbVar22 + 3;
            }
          }
        }
        goto LAB_1004481d;
      }
LAB_10044948:
      param_4 = param_4 + -1;
      if (param_4 == 0) {
        return 0;
      }
      ppbVar19 = (byte **)((int)ppbVar19 + -2);
      pbVar21 = (byte *)((uint)*(ushort *)ppbVar19 + _DAT_100538f0);
      puVar14 = puVar14 + -1;
      pbVar20 = (byte *)((uint)*puVar14 + _DAT_100538f4);
    } while( true );
  }
  FUN_100446c5();
  do {
    iVar18 = param_7;
    do {
      while( true ) {
        pbVar23 = pbVar21;
        bVar6 = *pbVar23;
        pbVar22 = pbVar23 + 1;
        if (bVar6 < 0x80) break;
        uVar4 = bVar6 ^ 0xff;
        if (bVar6 == 0xff) {
          uVar4 = (uint)*pbVar22;
          pbVar22 = pbVar23 + 2;
        }
        iVar15 = iVar18 - uVar4;
        bVar1 = iVar18 < (int)uVar4;
        iVar18 = iVar15;
        pbVar21 = pbVar22 + uVar4;
        if (bVar1) {
          pbVar23 = pbVar22 + uVar4 + iVar15;
          bVar1 = true;
          goto LAB_100449fa;
        }
      }
      iVar15 = iVar18 - (uint)bVar6;
      bVar1 = (int)(uint)bVar6 <= iVar18;
      iVar18 = iVar15;
      pbVar21 = pbVar23 + 2;
    } while (bVar1);
    pbVar23 = pbVar23 + 1;
    bVar1 = false;
LAB_100449fa:
    uVar4 = -iVar15 & 0xff;
    iVar18 = param_3;
    while (iVar15 = iVar18 + -1, 0 < iVar18) {
      bVar6 = *pbVar23;
      if (bVar1) {
        pbVar21 = pbVar23 + 1;
joined_r0x10044a34:
        bVar7 = (char)uVar4 - 1;
        uVar4 = (uint)bVar7;
        if (bVar7 == 0) {
          bVar1 = false;
          bVar7 = pbVar23[1];
          uVar4 = (uint)bVar7;
          pbVar21 = pbVar23 + 2;
          if (0x7f < bVar7) {
            bVar1 = true;
            uVar4 = (uint)(bVar7 ^ 0xff);
            if ((bVar7 ^ 0xff) == 0) {
              uVar4 = (uint)*pbVar21;
              pbVar21 = pbVar23 + 3;
            }
          }
        }
      }
      else {
        pbVar21 = pbVar23;
        if (bVar6 != 0) goto joined_r0x10044a34;
        while (bVar7 = (char)uVar4 - 1, uVar4 = (uint)bVar7, bVar7 != 0) {
          pbVar20 = pbVar20 + 1;
          bVar1 = iVar15 < 1;
          iVar15 = iVar15 + -1;
          if (bVar1) goto LAB_10044a5a;
        }
        bVar1 = false;
        bVar7 = pbVar23[1];
        uVar4 = (uint)bVar7;
        pbVar21 = pbVar23 + 2;
        if (0x7f < bVar7) {
          bVar1 = true;
          uVar4 = (uint)(bVar7 ^ 0xff);
          if ((bVar7 ^ 0xff) == 0) {
            uVar4 = (uint)*pbVar21;
            pbVar21 = pbVar23 + 3;
          }
        }
      }
      bVar7 = *pbVar20;
      pbVar20 = pbVar20 + 1;
      iVar18 = iVar15;
      pbVar23 = pbVar21;
      if ((bVar6 != 0) && (bVar7 != 0)) {
        return 1;
      }
    }
LAB_10044a5a:
    param_4 = param_4 + -1;
    if (param_4 == 0) {
      return 0;
    }
    ppbVar19 = (byte **)((int)ppbVar19 + -2);
    pbVar21 = (byte *)((uint)*(ushort *)ppbVar19 + _DAT_100538f0);
    pbVar20 = pbVar20 + extraout_EDX_01;
  } while( true );
}

