// rea decompile_all
// name: FUN_10044721
// address: 0x10044721
// body: available
// range: 0x10044721-0x1004496f inclusive
// range: 0x10044975-0x10044a7c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10044a76 to 0x10044a7d FUN_10044a7d (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
  undefined4 uVar6;
  byte bVar7;
  byte bVar8;
  ushort uVar9;
  byte bVar11;
  ushort uVar10;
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
      } while (param_4 != 0);
LAB_10044a74:
      uVar6 = FUN_10044a7d();
      return uVar6;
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
          bVar7 = *pbVar23;
          pbVar22 = pbVar23 + 1;
          if (bVar7 < 0x80) break;
          uVar4 = bVar7 ^ 0xff;
          if (bVar7 == 0xff) {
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
        iVar15 = iVar18 - (uint)bVar7;
        bVar1 = (int)(uint)bVar7 <= iVar18;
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
          bVar7 = *pbVar20;
          pbVar22 = pbVar20 + 1;
          if (bVar7 < 0x80) break;
          uVar4 = bVar7 ^ 0xff;
          if (bVar7 == 0xff) {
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
        iVar15 = iVar18 - (uint)bVar7;
        bVar2 = (int)(uint)bVar7 <= iVar18;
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
        bVar7 = (byte)uVar4;
        uVar12 = (undefined3)(uVar4 >> 8);
        uVar10 = (ushort)((uint)iVar15 >> 0x10);
        if (bVar2) {
          uVar6 = CONCAT31(uVar12,bVar7 - 1);
          uVar9 = (ushort)uVar6;
          pbVar20 = pbVar21 + 1;
        }
        else {
          if (*pbVar21 == 0) {
            iVar18 = iVar17 - CONCAT22(uVar10,(ushort)bVar7);
            if (iVar18 == 0 || iVar17 < CONCAT22(uVar10,(ushort)bVar7)) goto LAB_10044948;
            uVar5 = uVar4 & 0xff;
            uVar4 = uVar4 >> 8;
            if (!bVar1) goto LAB_1004486e;
            while( true ) {
              pbVar20 = pbVar22 + uVar4;
              uVar16 = uVar5 - uVar4;
              if ((int)uVar5 < (int)uVar4) break;
              while( true ) {
                bVar7 = *pbVar20;
                uVar4 = (uint)bVar7;
                pbVar22 = pbVar20 + 1;
                uVar5 = uVar16;
                if (0x7f < bVar7) break;
LAB_1004486e:
                pbVar20 = pbVar22 + 1;
                uVar16 = uVar5 - uVar4;
                if ((int)uVar5 < (int)uVar4) {
                  bVar1 = false;
                  goto LAB_1004487a;
                }
              }
              uVar4 = bVar7 ^ 0xff;
              if (bVar7 == 0xff) {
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
            bVar7 = pbVar21[1];
            uVar4 = CONCAT31(uVar12,bVar7) & 0xffff;
            pbVar20 = pbVar21 + 2;
            pbVar23 = pbVar22;
            if (0x7f < bVar7) {
              bVar2 = true;
              uVar4 = CONCAT31(uVar12,bVar7) & 0xffff ^ 0xff;
              if (bVar7 == 0xff) {
                uVar4 = CONCAT31(uVar12,*pbVar20) & 0xffff;
                pbVar20 = pbVar21 + 3;
              }
            }
            goto LAB_1004481d;
          }
          uVar6 = CONCAT31(uVar12,bVar7 - 1);
          uVar9 = (ushort)uVar6;
          pbVar20 = pbVar21;
        }
        if (bVar7 == 1) {
          bVar2 = false;
          bVar7 = pbVar21[1];
          uVar12 = (undefined3)((uint)uVar6 >> 8);
          uVar9 = (ushort)CONCAT31(uVar12,bVar7);
          pbVar20 = pbVar21 + 2;
          if (0x7f < bVar7) {
            bVar2 = true;
            uVar9 = (ushort)CONCAT31(uVar12,bVar7) ^ 0xff;
            if (bVar7 == 0xff) {
              uVar9 = (ushort)CONCAT31(uVar12,*pbVar20);
              pbVar20 = pbVar21 + 3;
            }
          }
        }
        bVar7 = *pbVar22;
        bVar11 = (byte)(uVar9 >> 8);
        bVar8 = (byte)uVar9;
        if (bVar1) {
          pbVar23 = pbVar22 + 1;
joined_r0x1004491a:
          uVar4 = (uint)CONCAT11(bVar11 - 1,bVar8);
          if ((byte)(bVar11 - 1) == '\0') {
            bVar1 = false;
            bVar11 = pbVar22[1];
            uVar4 = (uint)CONCAT11(bVar11,bVar8);
            pbVar23 = pbVar22 + 2;
            if (0x7f < bVar11) {
              bVar1 = true;
              uVar9 = CONCAT11(bVar11,bVar8) ^ 0xff00;
              uVar4 = (uint)uVar9;
              if ((char)(uVar9 >> 8) == '\0') {
                uVar4 = (uint)CONCAT11(*pbVar23,bVar8);
                pbVar23 = pbVar22 + 3;
              }
            }
          }
          iVar15 = (uint)uVar10 << 0x10;
          iVar18 = iVar17;
          if ((*pbVar21 != 0) && (iVar15 = (uint)CONCAT21(uVar10,bVar7) << 8, bVar7 != 0)) {
            return 1;
          }
        }
        else {
          pbVar23 = pbVar22;
          if (bVar7 != 0) goto joined_r0x1004491a;
          iVar18 = iVar17 - CONCAT22(uVar10,(ushort)bVar11);
          if (iVar18 == 0 || iVar17 < CONCAT22(uVar10,(ushort)bVar11)) goto LAB_10044948;
          uVar4 = (uint)bVar11;
          uVar5 = (uint)bVar8;
          if (!bVar2) goto LAB_100448f3;
          while( true ) {
            pbVar21 = pbVar20 + uVar5;
            uVar16 = uVar4 - uVar5;
            if ((int)uVar4 < (int)uVar5) break;
            while( true ) {
              bVar7 = *pbVar21;
              uVar5 = (uint)bVar7;
              pbVar20 = pbVar21 + 1;
              uVar4 = uVar16;
              if (0x7f < bVar7) break;
LAB_100448f3:
              pbVar21 = pbVar20 + 1;
              uVar16 = uVar4 - uVar5;
              if ((int)uVar4 < (int)uVar5) {
                bVar2 = false;
                goto LAB_100448ff;
              }
            }
            uVar5 = bVar7 ^ 0xff;
            if (bVar7 == 0xff) {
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
          bVar7 = pbVar22[1];
          uVar4 = (uint)CONCAT11(bVar7,uVar13);
          pbVar23 = pbVar22 + 2;
          if (0x7f < bVar7) {
            bVar1 = true;
            uVar10 = CONCAT11(bVar7,uVar13) ^ 0xff00;
            uVar4 = (uint)uVar10;
            if ((char)(uVar10 >> 8) == '\0') {
              uVar4 = (uint)CONCAT11(*pbVar23,uVar13);
              pbVar23 = pbVar22 + 3;
            }
          }
        }
        goto LAB_1004481d;
      }
LAB_10044948:
      param_4 = param_4 + -1;
      if (param_4 == 0) goto LAB_10044a74;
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
        bVar7 = *pbVar23;
        pbVar22 = pbVar23 + 1;
        if (bVar7 < 0x80) break;
        uVar4 = bVar7 ^ 0xff;
        if (bVar7 == 0xff) {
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
      iVar15 = iVar18 - (uint)bVar7;
      bVar1 = (int)(uint)bVar7 <= iVar18;
      iVar18 = iVar15;
      pbVar21 = pbVar23 + 2;
    } while (bVar1);
    pbVar23 = pbVar23 + 1;
    bVar1 = false;
LAB_100449fa:
    uVar4 = -iVar15 & 0xff;
    iVar18 = param_3;
    while (iVar15 = iVar18 + -1, 0 < iVar18) {
      bVar7 = *pbVar23;
      if (bVar1) {
        pbVar21 = pbVar23 + 1;
joined_r0x10044a34:
        bVar8 = (char)uVar4 - 1;
        uVar4 = (uint)bVar8;
        if (bVar8 == 0) {
          bVar1 = false;
          bVar8 = pbVar23[1];
          uVar4 = (uint)bVar8;
          pbVar21 = pbVar23 + 2;
          if (0x7f < bVar8) {
            bVar1 = true;
            uVar4 = (uint)(bVar8 ^ 0xff);
            if ((bVar8 ^ 0xff) == 0) {
              uVar4 = (uint)*pbVar21;
              pbVar21 = pbVar23 + 3;
            }
          }
        }
      }
      else {
        pbVar21 = pbVar23;
        if (bVar7 != 0) goto joined_r0x10044a34;
        while (bVar8 = (char)uVar4 - 1, uVar4 = (uint)bVar8, bVar8 != 0) {
          pbVar20 = pbVar20 + 1;
          bVar1 = iVar15 < 1;
          iVar15 = iVar15 + -1;
          if (bVar1) goto LAB_10044a5a;
        }
        bVar1 = false;
        bVar8 = pbVar23[1];
        uVar4 = (uint)bVar8;
        pbVar21 = pbVar23 + 2;
        if (0x7f < bVar8) {
          bVar1 = true;
          uVar4 = (uint)(bVar8 ^ 0xff);
          if ((bVar8 ^ 0xff) == 0) {
            uVar4 = (uint)*pbVar21;
            pbVar21 = pbVar23 + 3;
          }
        }
      }
      bVar8 = *pbVar20;
      pbVar20 = pbVar20 + 1;
      iVar18 = iVar15;
      pbVar23 = pbVar21;
      if ((bVar7 != 0) && (bVar8 != 0)) {
        return 1;
      }
    }
LAB_10044a5a:
    param_4 = param_4 + -1;
    if (param_4 == 0) goto LAB_10044a74;
    ppbVar19 = (byte **)((int)ppbVar19 + -2);
    pbVar21 = (byte *)((uint)*(ushort *)ppbVar19 + _DAT_100538f0);
    pbVar20 = pbVar20 + extraout_EDX_01;
  } while( true );
}

