// rea decompile_all
// name: FUN_10042d10
// address: 0x10042d10
// body: available
// range: 0x10042d10-0x10042f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10042d10(int param_1,byte *param_2,uint param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,uint param_9)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined3 uVar7;
  int iVar6;
  int extraout_EDX;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *unaff_EDI;
  undefined8 uVar13;
  
  pbVar12 = param_2;
  if ((param_3 != 0) && (param_4 != 0)) {
    piVar9 = &param_1;
    if ((*(uint *)(param_2 + 0x10) & 0x80) != 0) {
      if ((param_9 & 0xff) != 0) {
        param_7 = (*(int *)(param_2 + 4) - param_3) - param_7;
        uVar13 = FUN_10044a90();
LAB_10042e0f:
        iVar6 = param_7;
        do {
          while( true ) {
            while( true ) {
              pbVar10 = pbVar12;
              bVar3 = *pbVar10;
              pbVar11 = pbVar10 + 1;
              if (0x7f < bVar3) break;
              iVar4 = iVar6 - (uint)bVar3;
              bVar1 = iVar6 < (int)(uint)bVar3;
              iVar6 = iVar4;
              pbVar12 = pbVar10 + 2;
              if (bVar1) {
                pbVar10 = pbVar10 + 1;
                iVar4 = -iVar4;
                uVar2 = param_3;
                goto LAB_10042e86;
              }
            }
            uVar5 = bVar3 ^ 0xff;
            uVar2 = param_3;
            if (bVar3 == 0xff) break;
            iVar4 = iVar6 - uVar5;
            bVar1 = iVar6 < (int)uVar5;
            iVar6 = iVar4;
            pbVar12 = pbVar11 + uVar5;
            if (bVar1) {
              pbVar10 = pbVar11 + uVar5 + iVar4;
              uVar5 = -iVar4;
              goto LAB_10042e5c;
            }
          }
          uVar5 = (uint)*pbVar11;
          iVar4 = iVar6 - uVar5;
          bVar1 = (int)uVar5 <= iVar6;
          iVar6 = iVar4;
          pbVar12 = pbVar10 + uVar5 + 2;
        } while (bVar1);
        pbVar10 = pbVar10 + uVar5 + 2 + iVar4;
        uVar5 = -iVar4;
LAB_10042e5c:
        do {
          uVar8 = uVar2 - uVar5;
          if ((int)uVar2 < (int)uVar5) {
            uVar5 = uVar5 + uVar8;
          }
          uVar7 = (undefined3)(uVar5 >> 8);
          bVar3 = (byte)uVar5 >> 1;
          pbVar12 = pbVar10;
          if ((bool)((byte)uVar5 & 1)) {
            *unaff_EDI = *pbVar10;
            pbVar12 = pbVar10 + 1;
            unaff_EDI = unaff_EDI + -1;
            if (bVar3 != 0) goto LAB_10042e70;
          }
          else {
LAB_10042e70:
            pbVar11 = unaff_EDI + -1;
            do {
              pbVar10 = pbVar11;
              *(ushort *)pbVar10 = CONCAT11(*pbVar12,pbVar12[1]);
              pbVar12 = pbVar12 + 2;
              bVar3 = bVar3 - 1;
              pbVar11 = pbVar10 + -2;
            } while (bVar3 != 0);
            unaff_EDI = pbVar10 + -1;
          }
          while( true ) {
            if ((int)uVar8 < 1) {
              unaff_EDI = unaff_EDI + (int)((ulonglong)uVar13 >> 0x20);
              param_4 = param_4 - 1;
              if (param_4 == 0) {
                return;
              }
              piVar9 = (int *)((int)piVar9 + -2);
              pbVar12 = (byte *)(DAT_10053900 + *piVar9);
              goto LAB_10042e0f;
            }
            bVar3 = *pbVar12;
            iVar4 = CONCAT31(uVar7,bVar3);
            pbVar10 = pbVar12 + 1;
            uVar2 = uVar8;
            if (0x7f < bVar3) break;
LAB_10042e86:
            uVar8 = uVar2 - iVar4;
            if ((int)uVar2 < iVar4) {
              iVar4 = iVar4 + uVar8;
            }
            bVar3 = *pbVar10;
            pbVar12 = (byte *)CONCAT22((short)((uint)pbVar10 >> 0x10),(short)pbVar10 + 1);
            iVar6 = CONCAT31((int3)((uint)iVar4 >> 8),(byte)iVar4 >> 1);
            if ((bool)((byte)iVar4 & 1)) {
              *unaff_EDI = bVar3;
              unaff_EDI = unaff_EDI + -1;
            }
            pbVar11 = unaff_EDI + -1;
            for (; iVar6 != 0; iVar6 = iVar6 + -1) {
              *(ushort *)pbVar11 = CONCAT11(bVar3,bVar3);
              pbVar11 = pbVar11 + -2;
            }
            unaff_EDI = pbVar11 + 1;
            uVar7 = 0;
          }
          uVar5 = CONCAT31(uVar7,bVar3) ^ 0xff;
          if (bVar3 == 0xff) {
            uVar5 = CONCAT31(uVar7,*pbVar10);
            pbVar10 = pbVar12 + 2;
          }
        } while( true );
      }
      uVar13 = FUN_10044a90();
LAB_10042d51:
      iVar6 = param_7;
      do {
        while( true ) {
          while( true ) {
            pbVar11 = pbVar12;
            bVar3 = *pbVar11;
            pbVar10 = pbVar11 + 1;
            if (0x7f < bVar3) break;
            iVar4 = iVar6 - (uint)bVar3;
            bVar1 = iVar6 < (int)(uint)bVar3;
            iVar6 = iVar4;
            pbVar12 = pbVar11 + 2;
            if (bVar1) {
              pbVar11 = pbVar11 + 1;
              iVar4 = -iVar4;
              uVar2 = param_3;
              goto LAB_10042dc4;
            }
          }
          uVar5 = bVar3 ^ 0xff;
          uVar2 = param_3;
          if (bVar3 != 0xff) break;
          uVar5 = (uint)*pbVar10;
          iVar4 = iVar6 - uVar5;
          bVar1 = iVar6 < (int)uVar5;
          iVar6 = iVar4;
          pbVar12 = pbVar11 + uVar5 + 2;
          if (bVar1) {
            pbVar11 = pbVar11 + uVar5 + 2 + iVar4;
            uVar5 = -iVar4;
LAB_10042d9e:
            do {
              uVar8 = uVar2 - uVar5;
              if ((int)uVar2 < (int)uVar5) {
                uVar5 = uVar5 + uVar8;
              }
              uVar7 = (undefined3)(uVar5 >> 8);
              bVar3 = (byte)uVar5 >> 1;
              if (!(bool)((byte)uVar5 & 1)) goto LAB_10042db2;
              *unaff_EDI = *pbVar11;
              pbVar11 = pbVar11 + 1;
              unaff_EDI = unaff_EDI + 1;
              for (; bVar3 != 0; bVar3 = bVar3 - 1) {
LAB_10042db2:
                *(undefined2 *)unaff_EDI = *(undefined2 *)pbVar11;
                pbVar11 = pbVar11 + 2;
                unaff_EDI = unaff_EDI + 2;
              }
              pbVar12 = pbVar11;
              while( true ) {
                if ((int)uVar8 < 1) {
                  unaff_EDI = unaff_EDI + (int)((ulonglong)uVar13 >> 0x20);
                  param_4 = param_4 - 1;
                  if (param_4 == 0) {
                    return;
                  }
                  piVar9 = (int *)((int)piVar9 + -2);
                  pbVar12 = (byte *)(DAT_10053900 + *piVar9);
                  goto LAB_10042d51;
                }
                bVar3 = *pbVar12;
                iVar4 = CONCAT31(uVar7,bVar3);
                pbVar11 = pbVar12 + 1;
                uVar2 = uVar8;
                if (0x7f < bVar3) break;
LAB_10042dc4:
                uVar8 = uVar2 - iVar4;
                if ((int)uVar2 < iVar4) {
                  iVar4 = iVar4 + uVar8;
                }
                bVar3 = *pbVar11;
                pbVar12 = (byte *)CONCAT22((short)((uint)pbVar11 >> 0x10),(short)pbVar11 + 1);
                iVar6 = CONCAT31((int3)((uint)iVar4 >> 8),(byte)iVar4 >> 1);
                if ((bool)((byte)iVar4 & 1)) {
                  *unaff_EDI = bVar3;
                  unaff_EDI = unaff_EDI + 1;
                }
                for (; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *(ushort *)unaff_EDI = CONCAT11(bVar3,bVar3);
                  unaff_EDI = unaff_EDI + 2;
                }
                uVar7 = 0;
              }
              uVar5 = CONCAT31(uVar7,bVar3) ^ 0xff;
              if (bVar3 == 0xff) {
                uVar5 = CONCAT31(uVar7,*pbVar11);
                pbVar11 = pbVar12 + 2;
              }
            } while( true );
          }
        }
        iVar4 = iVar6 - uVar5;
        bVar1 = (int)uVar5 <= iVar6;
        iVar6 = iVar4;
        pbVar12 = pbVar10 + uVar5;
      } while (bVar1);
      pbVar11 = pbVar10 + uVar5 + iVar4;
      uVar5 = -iVar4;
      goto LAB_10042d9e;
    }
    FUN_10044b3a();
    uVar2 = param_3 >> 2;
    param_3 = param_3 & 3;
    DAT_10053904 = uVar2;
    if (param_3 == 0) {
      uVar5 = param_4 >> 1;
      if ((param_4 & 1) != 0) {
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined4 *)unaff_EDI = *(undefined4 *)pbVar12;
          pbVar12 = pbVar12 + 4;
          unaff_EDI = unaff_EDI + 4;
        }
        if (uVar5 == 0) {
          return;
        }
        unaff_EDI = unaff_EDI + extraout_EDX;
        pbVar12 = pbVar12 + (int)piVar9;
      }
      do {
        for (uVar2 = DAT_10053904; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined4 *)unaff_EDI = *(undefined4 *)pbVar12;
          pbVar12 = pbVar12 + 4;
          unaff_EDI = unaff_EDI + 4;
        }
        pbVar12 = pbVar12 + (int)piVar9;
        pbVar11 = unaff_EDI + extraout_EDX;
        for (uVar2 = DAT_10053904; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined4 *)pbVar11 = *(undefined4 *)pbVar12;
          pbVar12 = pbVar12 + 4;
          pbVar11 = pbVar11 + 4;
        }
        unaff_EDI = pbVar11 + extraout_EDX;
        pbVar12 = pbVar12 + (int)piVar9;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    else {
      uVar5 = param_4 >> 1;
      if ((param_4 & 1) != 0) {
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined4 *)unaff_EDI = *(undefined4 *)pbVar12;
          pbVar12 = pbVar12 + 4;
          unaff_EDI = unaff_EDI + 4;
        }
        for (uVar2 = param_3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *unaff_EDI = *pbVar12;
          pbVar12 = pbVar12 + 1;
          unaff_EDI = unaff_EDI + 1;
        }
        if (uVar5 == 0) {
          return;
        }
        unaff_EDI = unaff_EDI + extraout_EDX;
        pbVar12 = pbVar12 + (int)piVar9;
      }
      do {
        for (uVar2 = DAT_10053904; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined4 *)unaff_EDI = *(undefined4 *)pbVar12;
          pbVar12 = pbVar12 + 4;
          unaff_EDI = unaff_EDI + 4;
        }
        for (uVar2 = param_3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *unaff_EDI = *pbVar12;
          pbVar12 = pbVar12 + 1;
          unaff_EDI = unaff_EDI + 1;
        }
        pbVar12 = pbVar12 + (int)piVar9;
        pbVar11 = unaff_EDI + extraout_EDX;
        for (uVar2 = DAT_10053904; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined4 *)pbVar11 = *(undefined4 *)pbVar12;
          pbVar12 = pbVar12 + 4;
          pbVar11 = pbVar11 + 4;
        }
        for (uVar2 = param_3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pbVar11 = *pbVar12;
          pbVar12 = pbVar12 + 1;
          pbVar11 = pbVar11 + 1;
        }
        unaff_EDI = pbVar11 + extraout_EDX;
        pbVar12 = pbVar12 + (int)piVar9;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  return;
}

