// rea decompile_all
// name: FUN_1003ff00
// address: 0x1003ff00
// body: available
// range: 0x1003ff00-0x10040eca inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1003ff00(ushort param_1,ulonglong *param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,uint param_9,uint param_10)

{
  short sVar1;
  ushort uVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  int extraout_ECX;
  uint uVar7;
  int iVar8;
  undefined3 uVar10;
  int iVar9;
  int extraout_ECX_00;
  int iVar11;
  int extraout_EDX;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  ulonglong *puVar16;
  ulonglong *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  ulonglong *puVar20;
  ulonglong *unaff_EDI;
  undefined2 *puVar21;
  undefined2 *puVar22;
  bool bVar23;
  ulonglong uVar24;
  
  puVar17 = param_2;
  if ((param_3 != 0) && (param_4 != 0)) {
    puVar15 = &param_1;
    if ((param_2[2] & 0x80) == 0) {
      FUN_10044b3a();
      uVar14 = param_3;
      if ((param_10 & 0xff) == 0) {
        param_3 = param_3 & 3;
        DAT_10053904 = uVar14 >> 2;
        uVar14 = DAT_10053904;
        if ((param_9 & 0xff) == 0) {
          do {
            for (; uVar14 != 0; uVar14 = uVar14 - 1) {
              uVar24 = *puVar17;
              uVar7 = (uint)(ushort)uVar24;
              if ((ushort)uVar24 != 0) {
                cVar6 = (char)uVar24;
                uVar3 = (undefined1)(uVar24 >> 8);
                if (cVar6 == '\x01') {
                  uVar7 = (uint)CONCAT11(uVar3,(&DAT_100536a0)[(byte)*unaff_EDI]);
                }
                else if (cVar6 == '\x02') {
                  uVar7 = (uint)CONCAT11(uVar3,(&DAT_100537a0)[(byte)*unaff_EDI]);
                }
                else if (cVar6 == '\x03') {
                  uVar7 = (uint)CONCAT11(uVar3,DAT_10060420);
                }
                cVar6 = (char)(uVar7 >> 8);
                uVar3 = (undefined1)uVar7;
                if (cVar6 == '\x01') {
                  uVar7 = (uint)CONCAT11((&DAT_100536a0)[*(byte *)((int)unaff_EDI + 1)],uVar3);
                }
                else if (cVar6 == '\x02') {
                  uVar7 = (uint)CONCAT11((&DAT_100537a0)[*(byte *)((int)unaff_EDI + 1)],uVar3);
                }
                else if (cVar6 == '\x03') {
                  uVar7 = (uint)CONCAT11(DAT_10060420,uVar3);
                }
                if ((char)uVar7 != '\0') {
                  *(char *)unaff_EDI = (char)uVar7;
                  bVar5 = (byte)(uVar7 >> 8);
                  uVar7 = (uint)bVar5 << 8;
                  if (bVar5 == 0) goto LAB_10040b9b;
                }
                *(char *)((int)unaff_EDI + 1) = (char)(uVar7 >> 8);
              }
LAB_10040b9b:
              uVar2 = *(ushort *)((int)puVar17 + 2);
              uVar7 = (uint)uVar2;
              if (uVar2 != 0) {
                cVar6 = (char)uVar2;
                uVar3 = (undefined1)(uVar2 >> 8);
                if (cVar6 == '\x01') {
                  uVar7 = (uint)CONCAT11(uVar3,(&DAT_100536a0)[*(byte *)((int)unaff_EDI + 2)]);
                }
                else if (cVar6 == '\x02') {
                  uVar7 = (uint)CONCAT11(uVar3,(&DAT_100537a0)[*(byte *)((int)unaff_EDI + 2)]);
                }
                else if (cVar6 == '\x03') {
                  uVar7 = (uint)CONCAT11(uVar3,DAT_10060420);
                }
                cVar6 = (char)(uVar7 >> 8);
                uVar3 = (undefined1)uVar7;
                if (cVar6 == '\x01') {
                  uVar7 = (uint)CONCAT11((&DAT_100536a0)[*(byte *)((int)unaff_EDI + 3)],uVar3);
                }
                else if (cVar6 == '\x02') {
                  uVar7 = (uint)CONCAT11((&DAT_100537a0)[*(byte *)((int)unaff_EDI + 3)],uVar3);
                }
                else if (cVar6 == '\x03') {
                  uVar7 = (uint)CONCAT11(DAT_10060420,uVar3);
                }
                if ((char)uVar7 != '\0') {
                  *(char *)((int)unaff_EDI + 2) = (char)uVar7;
                  bVar5 = (byte)(uVar7 >> 8);
                  uVar7 = (uint)bVar5 << 8;
                  if (bVar5 == 0) goto LAB_10040c14;
                }
                *(char *)((int)unaff_EDI + 3) = (char)(uVar7 >> 8);
              }
LAB_10040c14:
              puVar17 = (ulonglong *)((int)puVar17 + 4);
              unaff_EDI = (ulonglong *)((int)unaff_EDI + 4);
            }
            bVar23 = param_3 == 1;
            if (1 < param_3) {
              uVar24 = *puVar17;
              uVar14 = (uint)(ushort)uVar24;
              if ((ushort)uVar24 != 0) {
                cVar6 = (char)uVar24;
                uVar3 = (undefined1)(uVar24 >> 8);
                if (cVar6 == '\x01') {
                  uVar14 = (uint)CONCAT11(uVar3,(&DAT_100536a0)[(byte)*unaff_EDI]);
                }
                else if (cVar6 == '\x02') {
                  uVar14 = (uint)CONCAT11(uVar3,(&DAT_100537a0)[(byte)*unaff_EDI]);
                }
                else if (cVar6 == '\x03') {
                  uVar14 = (uint)CONCAT11(uVar3,DAT_10060420);
                }
                cVar6 = (char)(uVar14 >> 8);
                uVar3 = (undefined1)uVar14;
                if (cVar6 == '\x01') {
                  uVar14 = (uint)CONCAT11((&DAT_100536a0)[*(byte *)((int)unaff_EDI + 1)],uVar3);
                }
                else if (cVar6 == '\x02') {
                  uVar14 = (uint)CONCAT11((&DAT_100537a0)[*(byte *)((int)unaff_EDI + 1)],uVar3);
                }
                else if (cVar6 == '\x03') {
                  uVar14 = (uint)CONCAT11(DAT_10060420,uVar3);
                }
                if ((char)uVar14 != '\0') {
                  *(char *)unaff_EDI = (char)uVar14;
                  bVar5 = (byte)(uVar14 >> 8);
                  uVar14 = (uint)bVar5 << 8;
                  if (bVar5 == 0) goto LAB_10040c9c;
                }
                *(char *)((int)unaff_EDI + 1) = (char)(uVar14 >> 8);
              }
LAB_10040c9c:
              puVar17 = (ulonglong *)((int)puVar17 + 2);
              unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
              bVar23 = param_3 == 3;
            }
            if (bVar23) {
              bVar5 = (byte)*puVar17;
              if (bVar5 != 0) {
                if (bVar5 == 1) {
                  bVar5 = (&DAT_100536a0)[(byte)*unaff_EDI];
                }
                else if (bVar5 == 2) {
                  bVar5 = (&DAT_100537a0)[(byte)*unaff_EDI];
                }
                else if (bVar5 == 3) {
                  bVar5 = DAT_10060420;
                }
                *(byte *)unaff_EDI = bVar5;
              }
              puVar17 = (ulonglong *)((int)puVar17 + 1);
              unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
            }
            unaff_EDI = (ulonglong *)((int)unaff_EDI + extraout_EDX);
            puVar17 = (ulonglong *)((int)puVar17 + (int)puVar15);
            param_4 = param_4 + -1;
            uVar14 = DAT_10053904;
          } while (param_4 != 0);
        }
        else {
          do {
            for (; uVar14 != 0; uVar14 = uVar14 - 1) {
              uVar2 = *(ushort *)((int)puVar17 + -4);
              uVar7 = (uint)uVar2;
              if (uVar2 != 0) {
                cVar6 = (char)uVar2;
                uVar3 = (undefined1)(uVar2 >> 8);
                if (cVar6 == '\x01') {
                  uVar7 = (uint)CONCAT11(uVar3,(&DAT_100536a0)[*(byte *)((int)unaff_EDI + 3)]);
                }
                else if (cVar6 == '\x02') {
                  uVar7 = (uint)CONCAT11(uVar3,(&DAT_100537a0)[*(byte *)((int)unaff_EDI + 3)]);
                }
                else if (cVar6 == '\x03') {
                  uVar7 = (uint)CONCAT11(uVar3,DAT_10060420);
                }
                cVar6 = (char)(uVar7 >> 8);
                uVar3 = (undefined1)uVar7;
                if (cVar6 == '\x01') {
                  uVar7 = (uint)CONCAT11((&DAT_100536a0)[*(byte *)((int)unaff_EDI + 2)],uVar3);
                }
                else if (cVar6 == '\x02') {
                  uVar7 = (uint)CONCAT11((&DAT_100537a0)[*(byte *)((int)unaff_EDI + 2)],uVar3);
                }
                else if (cVar6 == '\x03') {
                  uVar7 = (uint)CONCAT11(DAT_10060420,uVar3);
                }
                if ((char)uVar7 != '\0') {
                  *(char *)((int)unaff_EDI + 3) = (char)uVar7;
                  bVar5 = (byte)(uVar7 >> 8);
                  uVar7 = (uint)bVar5 << 8;
                  if (bVar5 == 0) goto LAB_10040d79;
                }
                *(char *)((int)unaff_EDI + 2) = (char)(uVar7 >> 8);
              }
LAB_10040d79:
              uVar2 = *(ushort *)((int)puVar17 + -2);
              uVar7 = (uint)uVar2;
              if (uVar2 != 0) {
                cVar6 = (char)uVar2;
                uVar3 = (undefined1)(uVar2 >> 8);
                if (cVar6 == '\x01') {
                  uVar7 = (uint)CONCAT11(uVar3,(&DAT_100536a0)[*(byte *)((int)unaff_EDI + 1)]);
                }
                else if (cVar6 == '\x02') {
                  uVar7 = (uint)CONCAT11(uVar3,(&DAT_100537a0)[*(byte *)((int)unaff_EDI + 1)]);
                }
                else if (cVar6 == '\x03') {
                  uVar7 = (uint)CONCAT11(uVar3,DAT_10060420);
                }
                cVar6 = (char)(uVar7 >> 8);
                uVar3 = (undefined1)uVar7;
                if (cVar6 == '\x01') {
                  uVar7 = (uint)CONCAT11((&DAT_100536a0)[(byte)*unaff_EDI],uVar3);
                }
                else if (cVar6 == '\x02') {
                  uVar7 = (uint)CONCAT11((&DAT_100537a0)[(byte)*unaff_EDI],uVar3);
                }
                else if (cVar6 == '\x03') {
                  uVar7 = (uint)CONCAT11(DAT_10060420,uVar3);
                }
                if ((char)uVar7 != '\0') {
                  *(char *)((int)unaff_EDI + 1) = (char)uVar7;
                  bVar5 = (byte)(uVar7 >> 8);
                  uVar7 = (uint)bVar5 << 8;
                  if (bVar5 == 0) goto LAB_10040def;
                }
                *(char *)unaff_EDI = (char)(uVar7 >> 8);
              }
LAB_10040def:
              unaff_EDI = (ulonglong *)((int)unaff_EDI + 4);
              puVar17 = (ulonglong *)((int)puVar17 + -4);
            }
            bVar23 = param_3 == 1;
            if (1 < param_3) {
              puVar17 = (ulonglong *)((int)puVar17 + -2);
              uVar2 = *(ushort *)puVar17;
              uVar14 = (uint)uVar2;
              if (uVar2 != 0) {
                cVar6 = (char)uVar2;
                uVar3 = (undefined1)(uVar2 >> 8);
                if (cVar6 == '\x01') {
                  uVar14 = (uint)CONCAT11(uVar3,(&DAT_100536a0)[*(byte *)((int)unaff_EDI + 1)]);
                }
                else if (cVar6 == '\x02') {
                  uVar14 = (uint)CONCAT11(uVar3,(&DAT_100537a0)[*(byte *)((int)unaff_EDI + 1)]);
                }
                else if (cVar6 == '\x03') {
                  uVar14 = (uint)CONCAT11(uVar3,DAT_10060420);
                }
                cVar6 = (char)(uVar14 >> 8);
                uVar3 = (undefined1)uVar14;
                if (cVar6 == '\x01') {
                  uVar14 = (uint)CONCAT11((&DAT_100536a0)[(byte)*unaff_EDI],uVar3);
                }
                else if (cVar6 == '\x02') {
                  uVar14 = (uint)CONCAT11((&DAT_100537a0)[(byte)*unaff_EDI],uVar3);
                }
                else if (cVar6 == '\x03') {
                  uVar14 = (uint)CONCAT11(DAT_10060420,uVar3);
                }
                if ((char)uVar14 != '\0') {
                  *(char *)((int)unaff_EDI + 1) = (char)uVar14;
                  bVar5 = (byte)(uVar14 >> 8);
                  uVar14 = (uint)bVar5 << 8;
                  if (bVar5 == 0) goto LAB_10040e77;
                }
                *(char *)unaff_EDI = (char)(uVar14 >> 8);
              }
LAB_10040e77:
              unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
              bVar23 = param_3 == 3;
            }
            if (bVar23) {
              puVar17 = (ulonglong *)((int)puVar17 + -1);
              bVar5 = *(byte *)puVar17;
              if (bVar5 != 0) {
                if (bVar5 == 1) {
                  bVar5 = (&DAT_100536a0)[*(byte *)((int)unaff_EDI + 1)];
                }
                else if (bVar5 == 2) {
                  bVar5 = (&DAT_100537a0)[*(byte *)((int)unaff_EDI + 1)];
                }
                else if (bVar5 == 3) {
                  bVar5 = DAT_10060420;
                }
                *(byte *)unaff_EDI = bVar5;
              }
              unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
            }
            unaff_EDI = (ulonglong *)((int)unaff_EDI + extraout_EDX);
            puVar17 = (ulonglong *)((int)puVar17 + (int)puVar15);
            param_4 = param_4 + -1;
            uVar14 = DAT_10053904;
          } while (param_4 != 0);
        }
      }
      else {
        param_3 = param_3 & 7;
        DAT_10053908 = uVar14 >> 3;
        uVar14 = DAT_10053908;
        do {
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            uVar24 = *puVar17;
            *unaff_EDI = *unaff_EDI &
                         CONCAT17(-((char)(uVar24 >> 0x38) == '\0'),
                                  CONCAT16(-((char)(uVar24 >> 0x30) == '\0'),
                                           CONCAT15(-((char)(uVar24 >> 0x28) == '\0'),
                                                    CONCAT14(-((char)(uVar24 >> 0x20) == '\0'),
                                                             CONCAT13(-((char)(uVar24 >> 0x18) ==
                                                                       '\0'),CONCAT12(-((char)(
                                                  uVar24 >> 0x10) == '\0'),
                                                  CONCAT11(-((char)(uVar24 >> 8) == '\0'),
                                                           -((char)uVar24 == '\0')))))))) | uVar24;
            puVar17 = puVar17 + 1;
            unaff_EDI = unaff_EDI + 1;
          }
          uVar14 = param_3;
          if (3 < param_3) {
            uVar24 = *puVar17;
            if ((short)uVar24 != 0) {
              cVar6 = (char)(uVar24 >> 8);
              if (((char)uVar24 == '\0') || (*(char *)unaff_EDI = (char)uVar24, cVar6 != '\0')) {
                *(char *)((int)unaff_EDI + 1) = cVar6;
              }
            }
            sVar1 = *(short *)((int)puVar17 + 2);
            if (sVar1 != 0) {
              cVar6 = (char)((ushort)sVar1 >> 8);
              if (((char)sVar1 == '\0') ||
                 (*(char *)((int)unaff_EDI + 2) = (char)sVar1, cVar6 != '\0')) {
                *(char *)((int)unaff_EDI + 3) = cVar6;
              }
            }
            puVar17 = (ulonglong *)((int)puVar17 + 4);
            unaff_EDI = (ulonglong *)((int)unaff_EDI + 4);
            uVar14 = param_3 - 4;
          }
          if (1 < (int)uVar14) {
            uVar24 = *puVar17;
            if ((short)uVar24 != 0) {
              cVar6 = (char)(uVar24 >> 8);
              if (((char)uVar24 == '\0') || (*(char *)unaff_EDI = (char)uVar24, cVar6 != '\0')) {
                *(char *)((int)unaff_EDI + 1) = cVar6;
              }
            }
            puVar17 = (ulonglong *)((int)puVar17 + 2);
            unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
            uVar14 = uVar14 - 2;
          }
          if (uVar14 != 0) {
            if ((char)*puVar17 != '\0') {
              *(char *)unaff_EDI = (char)*puVar17;
            }
            puVar17 = (ulonglong *)((int)puVar17 + 1);
            unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
          }
          unaff_EDI = (ulonglong *)((int)unaff_EDI + extraout_EDX);
          puVar17 = (ulonglong *)((int)puVar17 + (int)puVar15);
          param_4 = param_4 + -1;
          uVar14 = DAT_10053908;
        } while (param_4 != 0);
      }
    }
    else {
      if ((param_9 & 0xff) != 0) {
        param_7 = (*(int *)((int)param_2 + 4) - param_3) - param_7;
        uVar24 = FUN_10044a90();
        iVar11 = (int)(uVar24 >> 0x20);
        bVar23 = (ushort)((ushort)uVar24 >> 1) != 0;
        if ((uVar24 & 1) != 0) {
          if (bVar23) {
LAB_100408b6:
            iVar12 = param_7;
            do {
              while( true ) {
                puVar16 = puVar17;
                bVar5 = (byte)*puVar16;
                uVar14 = param_3;
                if (bVar5 < 0x80) break;
                uVar7 = bVar5 ^ 0xff;
                if (bVar5 == 0xff) {
                  uVar7 = (uint)*(byte *)((int)puVar16 + 1);
                  puVar17 = (ulonglong *)((int)puVar16 + uVar7 + 2);
                  iVar9 = iVar12 - uVar7;
                  bVar23 = iVar12 < (int)uVar7;
                  iVar12 = iVar9;
                  if (bVar23) {
                    pbVar19 = (byte *)((int)puVar17 + iVar9);
                    iVar9 = -iVar9;
                    goto LAB_1004095f;
                  }
                }
                else {
                  puVar17 = (ulonglong *)((byte *)((int)puVar16 + 1) + uVar7);
                  iVar9 = iVar12 - uVar7;
                  bVar23 = iVar12 < (int)uVar7;
                  iVar12 = iVar9;
                  if (bVar23) {
                    pbVar19 = (byte *)((int)puVar17 + iVar9);
                    iVar12 = -iVar9;
                    uVar14 = param_3 + iVar9;
                    if ((int)param_3 < iVar12) {
                      iVar12 = iVar12 + uVar14;
                    }
                    uVar10 = (undefined3)((uint)iVar12 >> 8);
                    bVar5 = (byte)iVar12 >> 1;
                    if ((bool)((byte)iVar12 & 1)) {
                      *(byte *)unaff_EDI = *pbVar19;
                      pbVar19 = pbVar19 + 1;
                      unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                      iVar9 = CONCAT31(uVar10,bVar5);
                      if (bVar5 == 0) goto LAB_1004091d;
                    }
                    iVar9 = CONCAT31(uVar10,bVar5);
                    puVar22 = (undefined2 *)((int)unaff_EDI + -1);
                    do {
                      puVar21 = puVar22;
                      *puVar21 = CONCAT11(*pbVar19,pbVar19[1]);
                      pbVar19 = pbVar19 + 2;
                      cVar6 = (char)iVar9 + -1;
                      iVar9 = CONCAT31((int3)((uint)iVar9 >> 8),cVar6);
                      puVar22 = puVar21 + -1;
                    } while (cVar6 != '\0');
                    unaff_EDI = (ulonglong *)((int)puVar21 + -1);
                    goto LAB_1004091d;
                  }
                }
              }
              iVar9 = iVar12 - (uint)bVar5;
              bVar23 = (int)(uint)bVar5 <= iVar12;
              iVar12 = iVar9;
              puVar17 = (ulonglong *)((int)puVar16 + 2);
            } while (bVar23);
            pbVar18 = (byte *)((int)puVar16 + 1);
            iVar9 = -iVar9;
LAB_100409ab:
            uVar7 = uVar14 - iVar9;
            if ((int)uVar14 < iVar9) {
              iVar9 = iVar9 + uVar7;
            }
            bVar5 = *pbVar18;
            pbVar19 = pbVar18 + 1;
            uVar14 = uVar7;
            if (bVar5 < 3) {
              if (bVar5 < 2) {
                if (bVar5 == 1) {
                  do {
                    *(undefined *)unaff_EDI = (&DAT_100536a0)[(byte)*unaff_EDI];
                    unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                    cVar6 = (char)iVar9 + -1;
                    iVar9 = CONCAT31((int3)((uint)iVar9 >> 8),cVar6);
                  } while (cVar6 != '\0');
                }
                else {
                  unaff_EDI = (ulonglong *)((int)unaff_EDI - iVar9);
                }
              }
              else {
                do {
                  *(undefined *)unaff_EDI = (&DAT_100537a0)[(byte)*unaff_EDI];
                  unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                  cVar6 = (char)iVar9 + -1;
                  iVar9 = CONCAT31((int3)((uint)iVar9 >> 8),cVar6);
                } while (cVar6 != '\0');
              }
            }
            else {
              if (bVar5 == 3) {
                bVar5 = DAT_10060420;
              }
              iVar12 = CONCAT31((int3)((uint)iVar9 >> 8),(byte)iVar9 >> 1);
              if ((bool)((byte)iVar9 & 1)) {
                *(byte *)unaff_EDI = bVar5;
                unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
              }
              puVar22 = (undefined2 *)((int)unaff_EDI + -1);
              for (; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar22 = CONCAT11(bVar5,bVar5);
                puVar22 = puVar22 + -1;
              }
              unaff_EDI = (ulonglong *)((int)puVar22 + 1);
              iVar9 = 0;
            }
LAB_1004091d:
            do {
              if ((int)uVar14 < 1) {
                unaff_EDI = (ulonglong *)((int)unaff_EDI + iVar11);
                param_4 = param_4 + -1;
                if (param_4 == 0) {
                  return;
                }
                puVar15 = puVar15 + -1;
                puVar17 = (ulonglong *)((uint)*puVar15 + DAT_10053900);
                goto LAB_100408b6;
              }
              bVar5 = *pbVar19;
              uVar10 = (undefined3)((uint)iVar9 >> 8);
              iVar9 = CONCAT31(uVar10,bVar5);
              pbVar18 = pbVar19 + 1;
              if (bVar5 < 0x80) goto LAB_100409ab;
              uVar7 = CONCAT31(uVar10,bVar5) ^ 0xff;
              if (bVar5 != 0xff) {
                uVar13 = uVar14 - uVar7;
                if ((int)uVar14 < (int)uVar7) {
                  uVar7 = uVar7 + uVar13;
                }
                uVar10 = (undefined3)(uVar7 >> 8);
                bVar5 = (byte)uVar7 >> 1;
                uVar14 = uVar13;
                if ((bool)((byte)uVar7 & 1)) {
                  *(byte *)unaff_EDI = *pbVar18;
                  pbVar19 = pbVar19 + 2;
                  unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                  iVar9 = CONCAT31(uVar10,bVar5);
                  pbVar18 = pbVar19;
                  if (bVar5 == 0) goto LAB_1004091d;
                }
                pbVar19 = pbVar18;
                iVar9 = CONCAT31(uVar10,bVar5);
                puVar22 = (undefined2 *)((int)unaff_EDI + -1);
                do {
                  puVar21 = puVar22;
                  *puVar21 = CONCAT11(*pbVar19,pbVar19[1]);
                  pbVar19 = pbVar19 + 2;
                  cVar6 = (char)iVar9 + -1;
                  iVar9 = CONCAT31((int3)((uint)iVar9 >> 8),cVar6);
                  puVar22 = puVar21 + -1;
                } while (cVar6 != '\0');
                unaff_EDI = (ulonglong *)((int)puVar21 + -1);
                goto LAB_1004091d;
              }
              iVar9 = CONCAT31(uVar10,*pbVar18);
              pbVar19 = pbVar19 + 2;
LAB_1004095f:
              uVar7 = uVar14 - iVar9;
              if ((int)uVar14 < iVar9) {
                iVar9 = iVar9 + uVar7;
              }
              do {
                bVar5 = *pbVar19;
                pbVar19 = pbVar19 + 1;
                if (bVar5 < 4) {
                  if (bVar5 == 3) {
                    bVar5 = DAT_10060420;
                    goto LAB_1004099f;
                  }
                  if (bVar5 == 2) {
                    *(undefined *)unaff_EDI = (&DAT_100537a0)[(byte)*unaff_EDI];
                  }
                  else if (bVar5 != 0) {
                    *(undefined *)unaff_EDI = (&DAT_100536a0)[(byte)*unaff_EDI];
                  }
                }
                else {
LAB_1004099f:
                  *(byte *)unaff_EDI = bVar5;
                }
                unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                cVar6 = (char)iVar9 + -1;
                iVar9 = CONCAT31((int3)((uint)iVar9 >> 8),cVar6);
                uVar14 = uVar7;
              } while (cVar6 != '\0');
            } while( true );
          }
          iVar12 = 0;
LAB_100407a2:
          uVar14 = param_3;
LAB_100407a6:
          do {
            if ((int)uVar14 < 1) goto LAB_10040893;
            bVar5 = (byte)*puVar17;
            uVar10 = (undefined3)((uint)iVar12 >> 8);
            iVar12 = CONCAT31(uVar10,bVar5);
            puVar16 = (ulonglong *)((int)puVar17 + 1);
            if (bVar5 < 0x80) {
              uVar7 = uVar14 - iVar12;
              if ((int)uVar14 < iVar12) {
                iVar12 = iVar12 + uVar7;
              }
              bVar5 = *(byte *)puVar16;
              puVar17 = (ulonglong *)((int)puVar17 + 2);
              uVar14 = uVar7;
              if (bVar5 < 3) {
                if (bVar5 < 2) {
                  if (bVar5 == 1) {
                    do {
                      *(undefined *)unaff_EDI = (&DAT_100536a0)[(byte)*unaff_EDI];
                      unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                      cVar6 = (char)iVar12 + -1;
                      iVar12 = CONCAT31((int3)((uint)iVar12 >> 8),cVar6);
                    } while (cVar6 != '\0');
                  }
                  else {
                    unaff_EDI = (ulonglong *)((int)unaff_EDI - iVar12);
                  }
                }
                else {
                  do {
                    *(undefined *)unaff_EDI = (&DAT_100537a0)[(byte)*unaff_EDI];
                    unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                    cVar6 = (char)iVar12 + -1;
                    iVar12 = CONCAT31((int3)((uint)iVar12 >> 8),cVar6);
                  } while (cVar6 != '\0');
                }
              }
              else {
                if (bVar5 == 3) {
                  bVar5 = DAT_10060420;
                }
                iVar9 = CONCAT31((int3)((uint)iVar12 >> 8),(byte)iVar12 >> 1);
                if ((bool)((byte)iVar12 & 1)) {
                  *(byte *)unaff_EDI = bVar5;
                  unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                }
                puVar22 = (undefined2 *)((int)unaff_EDI + -1);
                for (; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *puVar22 = CONCAT11(bVar5,bVar5);
                  puVar22 = puVar22 + -1;
                }
                unaff_EDI = (ulonglong *)((int)puVar22 + 1);
                iVar12 = 0;
              }
              goto LAB_100407a6;
            }
            uVar7 = CONCAT31(uVar10,bVar5) ^ 0xff;
            if (bVar5 != 0xff) {
              uVar13 = uVar14 - uVar7;
              if ((int)uVar14 < (int)uVar7) {
                uVar7 = uVar7 + uVar13;
              }
              uVar10 = (undefined3)(uVar7 >> 8);
              bVar5 = (byte)uVar7 >> 1;
              uVar14 = uVar13;
              if ((bool)((byte)uVar7 & 1)) {
                *(byte *)unaff_EDI = *(byte *)puVar16;
                puVar17 = (ulonglong *)((int)puVar17 + 2);
                unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                iVar12 = CONCAT31(uVar10,bVar5);
                puVar16 = puVar17;
                if (bVar5 == 0) goto LAB_100407a6;
              }
              puVar17 = puVar16;
              iVar12 = CONCAT31(uVar10,bVar5);
              puVar22 = (undefined2 *)((int)unaff_EDI + -1);
              do {
                puVar21 = puVar22;
                *puVar21 = CONCAT11((byte)*puVar17,*(byte *)((int)puVar17 + 1));
                puVar17 = (ulonglong *)((int)puVar17 + 2);
                cVar6 = (char)iVar12 + -1;
                iVar12 = CONCAT31((int3)((uint)iVar12 >> 8),cVar6);
                puVar22 = puVar21 + -1;
              } while (cVar6 != '\0');
              unaff_EDI = (ulonglong *)((int)puVar21 + -1);
              goto LAB_100407a6;
            }
            iVar12 = CONCAT31(uVar10,*(byte *)puVar16);
            puVar17 = (ulonglong *)((int)puVar17 + 2);
            uVar7 = uVar14 - iVar12;
            if ((int)uVar14 < iVar12) {
              iVar12 = iVar12 + uVar7;
            }
            do {
              bVar5 = (byte)*puVar17;
              puVar17 = (ulonglong *)((int)puVar17 + 1);
              if (bVar5 < 4) {
                if (bVar5 == 3) {
                  bVar5 = DAT_10060420;
                  goto LAB_10040828;
                }
                if (bVar5 == 2) {
                  *(undefined *)unaff_EDI = (&DAT_100537a0)[(byte)*unaff_EDI];
                }
                else if (bVar5 != 0) {
                  *(undefined *)unaff_EDI = (&DAT_100536a0)[(byte)*unaff_EDI];
                }
              }
              else {
LAB_10040828:
                *(byte *)unaff_EDI = bVar5;
              }
              unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
              cVar6 = (char)iVar12 + -1;
              iVar12 = CONCAT31((int3)((uint)iVar12 >> 8),cVar6);
              uVar14 = uVar7;
            } while (cVar6 != '\0');
          } while( true );
        }
        if (bVar23) {
          iVar12 = extraout_ECX_00;
LAB_10040658:
          iVar9 = param_7;
          do {
            while( true ) {
              puVar16 = puVar17;
              bVar5 = (byte)*puVar16;
              if (bVar5 < 0x80) break;
              uVar14 = bVar5 ^ 0xff;
              if (bVar5 == 0xff) {
                uVar14 = (uint)*(byte *)((int)puVar16 + 1);
                puVar17 = (ulonglong *)((int)puVar16 + uVar14 + 2);
                iVar8 = iVar9 - uVar14;
                bVar23 = iVar9 < (int)uVar14;
                iVar9 = iVar8;
                if (bVar23) {
                  puVar16 = (ulonglong *)((int)puVar17 + iVar8);
                  iVar8 = -iVar8;
                  goto LAB_100406eb;
                }
              }
              else {
                puVar17 = (ulonglong *)((byte *)((int)puVar16 + 1) + uVar14);
                iVar8 = iVar9 - uVar14;
                bVar23 = iVar9 < (int)uVar14;
                iVar9 = iVar8;
                if (bVar23) {
                  puVar16 = (ulonglong *)((int)puVar17 + iVar8);
                  bVar5 = (byte)-iVar8;
                  uVar10 = (undefined3)((uint)-iVar8 >> 8);
                  bVar4 = bVar5 >> 1;
                  if ((bool)(bVar5 & 1)) {
                    *(byte *)unaff_EDI = (byte)*puVar16;
                    puVar16 = (ulonglong *)((int)puVar16 + 1);
                    unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                    iVar8 = CONCAT31(uVar10,bVar4);
                    if (bVar4 == 0) goto LAB_100406af;
                  }
                  iVar8 = CONCAT31(uVar10,bVar4);
                  puVar22 = (undefined2 *)((int)unaff_EDI + -1);
                  do {
                    puVar21 = puVar22;
                    *puVar21 = CONCAT11((byte)*puVar16,*(byte *)((int)puVar16 + 1));
                    puVar16 = (ulonglong *)((int)puVar16 + 2);
                    cVar6 = (char)iVar8 + -1;
                    iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar6);
                    puVar22 = puVar21 + -1;
                  } while (cVar6 != '\0');
                  unaff_EDI = (ulonglong *)((int)puVar21 + -1);
                  goto LAB_100406af;
                }
              }
            }
            iVar8 = iVar9 - (uint)bVar5;
            bVar23 = (int)(uint)bVar5 <= iVar9;
            iVar9 = iVar8;
            puVar17 = (ulonglong *)((int)puVar16 + 2);
          } while (bVar23);
          puVar17 = (ulonglong *)((int)puVar16 + 1);
          iVar8 = -iVar8;
          do {
            bVar5 = (byte)*puVar17;
            puVar16 = (ulonglong *)((int)puVar17 + 1);
            if (bVar5 < 3) {
              if (bVar5 < 2) {
                if (bVar5 == 1) {
                  do {
                    *(undefined *)unaff_EDI = (&DAT_100536a0)[(byte)*unaff_EDI];
                    unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                    cVar6 = (char)iVar8 + -1;
                    iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar6);
                  } while (cVar6 != '\0');
                }
                else {
                  unaff_EDI = (ulonglong *)((int)unaff_EDI - iVar8);
                }
              }
              else {
                do {
                  *(undefined *)unaff_EDI = (&DAT_100537a0)[(byte)*unaff_EDI];
                  unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                  cVar6 = (char)iVar8 + -1;
                  iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar6);
                } while (cVar6 != '\0');
              }
            }
            else {
              if (bVar5 == 3) {
                bVar5 = DAT_10060420;
              }
              iVar9 = CONCAT31((int3)((uint)iVar8 >> 8),(byte)iVar8 >> 1);
              if ((bool)((byte)iVar8 & 1)) {
                *(byte *)unaff_EDI = bVar5;
                unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
              }
              puVar22 = (undefined2 *)((int)unaff_EDI + -1);
              for (; iVar9 != 0; iVar9 = iVar9 + -1) {
                *puVar22 = CONCAT11(bVar5,bVar5);
                puVar22 = puVar22 + -1;
              }
              unaff_EDI = (ulonglong *)((int)puVar22 + 1);
              iVar8 = 0;
            }
LAB_100406af:
            while( true ) {
              bVar5 = (byte)*puVar16;
              uVar10 = (undefined3)((uint)iVar8 >> 8);
              puVar17 = (ulonglong *)((int)puVar16 + 1);
              iVar8 = CONCAT31(uVar10,bVar5);
              if (bVar5 == 0) {
                unaff_EDI = (ulonglong *)((int)unaff_EDI + iVar11);
                iVar12 = iVar12 + -1;
                if (iVar12 == 0) {
                  return;
                }
                goto LAB_10040658;
              }
              if (bVar5 < 0x80) break;
              if ((bVar5 ^ 0xff) != 0) {
                bVar4 = (bVar5 ^ 0xff) >> 1;
                if ((bool)((bVar5 ^ 0xff) & 1)) goto code_r0x100406c8;
                goto LAB_100406d2;
              }
              iVar8 = CONCAT31(uVar10,*(byte *)puVar17);
              puVar16 = (ulonglong *)((int)puVar16 + 2);
LAB_100406eb:
              do {
                bVar5 = (byte)*puVar16;
                puVar16 = (ulonglong *)((int)puVar16 + 1);
                if (bVar5 < 4) {
                  if (bVar5 == 3) {
                    bVar5 = DAT_10060420;
                    goto LAB_10040725;
                  }
                  if (bVar5 == 2) {
                    *(undefined *)unaff_EDI = (&DAT_100537a0)[(byte)*unaff_EDI];
                  }
                  else if (bVar5 != 0) {
                    *(undefined *)unaff_EDI = (&DAT_100536a0)[(byte)*unaff_EDI];
                  }
                }
                else {
LAB_10040725:
                  *(byte *)unaff_EDI = bVar5;
                }
                unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                cVar6 = (char)iVar8 + -1;
                iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar6);
              } while (cVar6 != '\0');
            }
          } while( true );
        }
        iVar12 = extraout_ECX_00;
LAB_100404bb:
        do {
          bVar5 = (byte)*puVar17;
          puVar20 = (ulonglong *)((int)puVar17 + 1);
          uVar14 = (uint)bVar5;
          puVar16 = puVar20;
          if (bVar5 != 0) {
            if (bVar5 < 0x80) goto LAB_100405b3;
            if ((bVar5 ^ 0xff) != 0) {
              bVar4 = (bVar5 ^ 0xff) >> 1;
              if ((bool)((bVar5 ^ 0xff) & 1)) {
                *(byte *)unaff_EDI = *(byte *)puVar20;
                puVar20 = (ulonglong *)((int)puVar17 + 2);
                unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                if (bVar4 != 0) goto LAB_100404e2;
              }
              else {
LAB_100404e2:
                puVar22 = (undefined2 *)((int)unaff_EDI + -1);
                do {
                  puVar21 = puVar22;
                  *puVar21 = CONCAT11((byte)*puVar20,*(byte *)((int)puVar20 + 1));
                  puVar20 = (ulonglong *)((int)puVar20 + 2);
                  bVar4 = bVar4 - 1;
                  puVar22 = puVar21 + -1;
                } while (bVar4 != 0);
                unaff_EDI = (ulonglong *)((int)puVar21 + -1);
              }
              bVar5 = (byte)*puVar20;
              puVar17 = (ulonglong *)((int)puVar20 + 1);
              uVar14 = (uint)bVar5;
              puVar16 = puVar17;
              if (bVar5 == 0) goto LAB_10040643;
              if (bVar5 < 0x80) goto LAB_100405b3;
              if ((bVar5 ^ 0xff) != 0) {
                bVar4 = (bVar5 ^ 0xff) >> 1;
                if ((bool)((bVar5 ^ 0xff) & 1)) {
                  *(byte *)unaff_EDI = *(byte *)puVar17;
                  puVar17 = (ulonglong *)((int)puVar20 + 2);
                  unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                  if (bVar4 == 0) goto LAB_100404bb;
                }
                puVar22 = (undefined2 *)((int)unaff_EDI + -1);
                do {
                  puVar21 = puVar22;
                  *puVar21 = CONCAT11((byte)*puVar17,*(byte *)((int)puVar17 + 1));
                  puVar17 = (ulonglong *)((int)puVar17 + 2);
                  bVar4 = bVar4 - 1;
                  puVar22 = puVar21 + -1;
                } while (bVar4 != 0);
                unaff_EDI = (ulonglong *)((int)puVar21 + -1);
                goto LAB_100404bb;
              }
            }
LAB_10040533:
            bVar5 = (byte)*puVar16;
            pbVar18 = (byte *)((int)puVar16 + 1);
            do {
              puVar20 = unaff_EDI;
              pbVar19 = pbVar18;
              bVar4 = *pbVar19;
              if (bVar4 < 4) {
                if (bVar4 == 3) {
                  bVar4 = DAT_10060420;
                  goto LAB_10040570;
                }
                if (bVar4 == 2) {
                  *(undefined *)puVar20 = (&DAT_100537a0)[(byte)*puVar20];
                }
                else if (bVar4 != 0) {
                  *(undefined *)puVar20 = (&DAT_100536a0)[(byte)*puVar20];
                }
              }
              else {
LAB_10040570:
                *(byte *)puVar20 = bVar4;
              }
              unaff_EDI = (ulonglong *)((int)puVar20 + -1);
              bVar5 = bVar5 - 1;
              pbVar18 = pbVar19 + 1;
            } while (bVar5 != 0);
            bVar5 = pbVar19[1];
            puVar17 = (ulonglong *)(pbVar19 + 2);
            uVar14 = (uint)bVar5;
            puVar16 = puVar17;
            if (bVar5 == 0) goto LAB_10040643;
            if (bVar5 < 0x80) {
LAB_100405b3:
              do {
                puVar20 = puVar16;
                bVar5 = (byte)*puVar20;
                if (bVar5 < 3) {
                  if (bVar5 < 2) {
                    if (bVar5 == 1) {
                      do {
                        *(undefined *)unaff_EDI = (&DAT_100536a0)[(byte)*unaff_EDI];
                        unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                        bVar5 = (char)uVar14 - 1;
                        uVar14 = (uint)bVar5;
                      } while (bVar5 != 0);
                    }
                    else {
                      unaff_EDI = (ulonglong *)((int)unaff_EDI - uVar14);
                    }
                  }
                  else {
                    do {
                      *(undefined *)unaff_EDI = (&DAT_100537a0)[(byte)*unaff_EDI];
                      unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                      bVar5 = (char)uVar14 - 1;
                      uVar14 = (uint)bVar5;
                    } while (bVar5 != 0);
                  }
                }
                else {
                  if (bVar5 == 3) {
                    bVar5 = DAT_10060420;
                  }
                  uVar7 = (uint)(byte)((byte)uVar14 >> 1);
                  if ((bool)((byte)uVar14 & 1)) {
                    *(byte *)unaff_EDI = bVar5;
                    unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
                  }
                  puVar22 = (undefined2 *)((int)unaff_EDI + -1);
                  for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                    *puVar22 = CONCAT11(bVar5,bVar5);
                    puVar22 = puVar22 + -1;
                  }
                  unaff_EDI = (ulonglong *)((int)puVar22 + 1);
                }
                bVar5 = *(byte *)((int)puVar20 + 1);
                puVar17 = (ulonglong *)((int)puVar20 + 2);
                uVar14 = (uint)bVar5;
                puVar16 = puVar17;
                if (bVar5 == 0) goto LAB_10040643;
              } while (bVar5 < 0x80);
              bVar5 = bVar5 ^ 0xff;
              if (bVar5 != 0) goto code_r0x1004061c;
              goto LAB_10040533;
            }
            bVar5 = bVar5 ^ 0xff;
            if (bVar5 == 0) goto LAB_10040533;
            bVar4 = bVar5 >> 1;
            if ((bool)(bVar5 & 1)) {
              *(byte *)unaff_EDI = (byte)*puVar17;
              puVar17 = (ulonglong *)(pbVar19 + 3);
              unaff_EDI = (ulonglong *)((int)puVar20 + -2);
              if (bVar4 == 0) goto LAB_100404bb;
            }
            puVar22 = (undefined2 *)((int)unaff_EDI + -1);
            do {
              puVar21 = puVar22;
              *puVar21 = CONCAT11((byte)*puVar17,*(byte *)((int)puVar17 + 1));
              puVar17 = (ulonglong *)((int)puVar17 + 2);
              bVar4 = bVar4 - 1;
              puVar22 = puVar21 + -1;
            } while (bVar4 != 0);
            unaff_EDI = (ulonglong *)((int)puVar21 + -1);
            goto LAB_100404bb;
          }
LAB_10040643:
          puVar17 = puVar16;
          unaff_EDI = (ulonglong *)((int)unaff_EDI + iVar11);
          iVar12 = iVar12 + -1;
          if (iVar12 == 0) {
            return;
          }
        } while( true );
      }
      uVar24 = FUN_10044a90();
      iVar11 = (int)(uVar24 >> 0x20);
      bVar23 = (ushort)((ushort)uVar24 >> 1) != 0;
      if ((uVar24 & 1) != 0) {
        if (bVar23) {
          do {
            iVar12 = param_7;
            do {
              while( true ) {
                while( true ) {
                  puVar16 = puVar17;
                  bVar5 = (byte)*puVar16;
                  if (0x7f < bVar5) break;
                  iVar9 = iVar12 - (uint)bVar5;
                  bVar23 = iVar12 < (int)(uint)bVar5;
                  iVar12 = iVar9;
                  puVar17 = (ulonglong *)((int)puVar16 + 2);
                  if (bVar23) {
                    pbVar19 = (byte *)((int)puVar16 + 1);
                    iVar9 = -iVar9;
                    uVar7 = param_3;
                    goto LAB_10040417;
                  }
                }
                uVar14 = bVar5 ^ 0xff;
                if (bVar5 != 0xff) break;
                uVar14 = (uint)*(byte *)((int)puVar16 + 1);
                puVar17 = (ulonglong *)((int)puVar16 + uVar14 + 2);
                iVar9 = iVar12 - uVar14;
                bVar23 = iVar12 < (int)uVar14;
                iVar12 = iVar9;
                if (bVar23) {
                  pbVar18 = (byte *)((int)puVar17 + iVar9);
                  iVar9 = -iVar9;
                  uVar7 = param_3;
                  goto LAB_100403cb;
                }
              }
              puVar17 = (ulonglong *)((byte *)((int)puVar16 + 1) + uVar14);
              iVar9 = iVar12 - uVar14;
              bVar23 = (int)uVar14 <= iVar12;
              iVar12 = iVar9;
            } while (bVar23);
            pbVar18 = (byte *)((int)puVar17 + iVar9);
            iVar12 = -iVar9;
            uVar14 = param_3 + iVar9;
            if ((int)param_3 < iVar12) {
              iVar12 = iVar12 + uVar14;
            }
            uVar10 = (undefined3)((uint)iVar12 >> 8);
            bVar5 = (byte)iVar12 >> 1;
            iVar9 = CONCAT31(uVar10,bVar5);
            if (!(bool)((byte)iVar12 & 1)) goto LAB_1004036e;
            *(byte *)unaff_EDI = *pbVar18;
            pbVar18 = pbVar18 + 1;
            unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
            iVar9 = CONCAT31(uVar10,bVar5);
            while (bVar5 != 0) {
LAB_1004036e:
              *(undefined2 *)unaff_EDI = *(undefined2 *)pbVar18;
              pbVar18 = pbVar18 + 2;
              unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
              bVar5 = (char)iVar9 - 1;
              iVar9 = CONCAT31((int3)((uint)iVar9 >> 8),bVar5);
            }
            while (0 < (int)uVar14) {
              bVar5 = *pbVar18;
              uVar10 = (undefined3)((uint)iVar9 >> 8);
              iVar9 = CONCAT31(uVar10,bVar5);
              pbVar19 = pbVar18 + 1;
              uVar7 = uVar14;
              if (bVar5 < 0x80) {
LAB_10040417:
                uVar14 = uVar7 - iVar9;
                if ((int)uVar7 < iVar9) {
                  iVar9 = iVar9 + uVar14;
                }
                bVar5 = *pbVar19;
                pbVar18 = pbVar19 + 1;
                if (bVar5 < 3) {
                  if (bVar5 < 2) {
                    if (bVar5 == 1) {
                      do {
                        *(undefined *)unaff_EDI = (&DAT_100536a0)[(byte)*unaff_EDI];
                        unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                        cVar6 = (char)iVar9 + -1;
                        iVar9 = CONCAT31((int3)((uint)iVar9 >> 8),cVar6);
                      } while (cVar6 != '\0');
                    }
                    else {
                      unaff_EDI = (ulonglong *)((int)unaff_EDI + iVar9);
                    }
                  }
                  else {
                    do {
                      *(undefined *)unaff_EDI = (&DAT_100537a0)[(byte)*unaff_EDI];
                      unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                      cVar6 = (char)iVar9 + -1;
                      iVar9 = CONCAT31((int3)((uint)iVar9 >> 8),cVar6);
                    } while (cVar6 != '\0');
                  }
                }
                else {
                  if (bVar5 == 3) {
                    bVar5 = DAT_10060420;
                  }
                  iVar12 = CONCAT31((int3)((uint)iVar9 >> 8),(byte)iVar9 >> 1);
                  if ((bool)((byte)iVar9 & 1)) {
                    *(byte *)unaff_EDI = bVar5;
                    unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                  }
                  for (; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *(ushort *)unaff_EDI = CONCAT11(bVar5,bVar5);
                    unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
                  }
                  iVar9 = 0;
                }
              }
              else {
                uVar7 = CONCAT31(uVar10,bVar5) ^ 0xff;
                if (bVar5 == 0xff) {
                  iVar9 = CONCAT31(uVar10,*pbVar19);
                  pbVar18 = pbVar18 + 2;
                  uVar7 = uVar14;
LAB_100403cb:
                  uVar14 = uVar7 - iVar9;
                  if ((int)uVar7 < iVar9) {
                    iVar9 = iVar9 + uVar14;
                  }
                  do {
                    bVar5 = *pbVar18;
                    pbVar18 = pbVar18 + 1;
                    if (bVar5 < 4) {
                      if (bVar5 == 3) {
                        bVar5 = DAT_10060420;
                        goto LAB_1004040b;
                      }
                      if (bVar5 == 2) {
                        *(undefined *)unaff_EDI = (&DAT_100537a0)[(byte)*unaff_EDI];
                      }
                      else if (bVar5 != 0) {
                        *(undefined *)unaff_EDI = (&DAT_100536a0)[(byte)*unaff_EDI];
                      }
                    }
                    else {
LAB_1004040b:
                      *(byte *)unaff_EDI = bVar5;
                    }
                    unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                    cVar6 = (char)iVar9 + -1;
                    iVar9 = CONCAT31((int3)((uint)iVar9 >> 8),cVar6);
                  } while (cVar6 != '\0');
                }
                else {
                  uVar13 = uVar14 - uVar7;
                  if ((int)uVar14 < (int)uVar7) {
                    uVar7 = uVar7 + uVar13;
                  }
                  uVar10 = (undefined3)(uVar7 >> 8);
                  bVar5 = (byte)uVar7 >> 1;
                  iVar9 = CONCAT31(uVar10,bVar5);
                  if (!(bool)((byte)uVar7 & 1)) goto LAB_100403b6;
                  *(byte *)unaff_EDI = *pbVar19;
                  unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                  iVar9 = CONCAT31(uVar10,bVar5);
                  pbVar19 = pbVar18;
                  while (pbVar19 = pbVar19 + 2, bVar5 != 0) {
LAB_100403b6:
                    *(undefined2 *)unaff_EDI = *(undefined2 *)pbVar19;
                    unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
                    bVar5 = (char)iVar9 - 1;
                    iVar9 = CONCAT31((int3)((uint)iVar9 >> 8),bVar5);
                  }
                  uVar14 = uVar13;
                  pbVar18 = pbVar19;
                }
              }
            }
            unaff_EDI = (ulonglong *)((int)unaff_EDI + iVar11);
            param_4 = param_4 + -1;
            if (param_4 == 0) {
              return;
            }
            puVar15 = puVar15 + -1;
            puVar17 = (ulonglong *)((uint)*puVar15 + DAT_10053900);
          } while( true );
        }
        iVar12 = 0;
        do {
          uVar14 = param_3;
          while (0 < (int)uVar14) {
            bVar5 = (byte)*puVar17;
            uVar10 = (undefined3)((uint)iVar12 >> 8);
            iVar12 = CONCAT31(uVar10,bVar5);
            puVar16 = (ulonglong *)((int)puVar17 + 1);
            if (bVar5 < 0x80) {
              uVar7 = uVar14 - iVar12;
              if ((int)uVar14 < iVar12) {
                iVar12 = iVar12 + uVar7;
              }
              bVar5 = *(byte *)puVar16;
              puVar17 = (ulonglong *)((int)puVar17 + 2);
              uVar14 = uVar7;
              if (bVar5 < 3) {
                if (bVar5 < 2) {
                  if (bVar5 == 1) {
                    do {
                      *(undefined *)unaff_EDI = (&DAT_100536a0)[(byte)*unaff_EDI];
                      unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                      cVar6 = (char)iVar12 + -1;
                      iVar12 = CONCAT31((int3)((uint)iVar12 >> 8),cVar6);
                    } while (cVar6 != '\0');
                  }
                  else {
                    unaff_EDI = (ulonglong *)((int)unaff_EDI + iVar12);
                  }
                }
                else {
                  do {
                    *(undefined *)unaff_EDI = (&DAT_100537a0)[(byte)*unaff_EDI];
                    unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                    cVar6 = (char)iVar12 + -1;
                    iVar12 = CONCAT31((int3)((uint)iVar12 >> 8),cVar6);
                  } while (cVar6 != '\0');
                }
              }
              else {
                if (bVar5 == 3) {
                  bVar5 = DAT_10060420;
                }
                iVar9 = CONCAT31((int3)((uint)iVar12 >> 8),(byte)iVar12 >> 1);
                if ((bool)((byte)iVar12 & 1)) {
                  *(byte *)unaff_EDI = bVar5;
                  unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                }
                for (; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *(ushort *)unaff_EDI = CONCAT11(bVar5,bVar5);
                  unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
                }
                iVar12 = 0;
              }
            }
            else {
              uVar7 = CONCAT31(uVar10,bVar5) ^ 0xff;
              if (bVar5 == 0xff) {
                iVar12 = CONCAT31(uVar10,*(byte *)puVar16);
                puVar17 = (ulonglong *)((int)puVar17 + 2);
                uVar7 = uVar14 - iVar12;
                if ((int)uVar14 < iVar12) {
                  iVar12 = iVar12 + uVar7;
                }
                do {
                  bVar5 = (byte)*puVar17;
                  puVar17 = (ulonglong *)((int)puVar17 + 1);
                  if (bVar5 < 4) {
                    if (bVar5 == 3) {
                      bVar5 = DAT_10060420;
                      goto LAB_100402a1;
                    }
                    if (bVar5 == 2) {
                      *(undefined *)unaff_EDI = (&DAT_100537a0)[(byte)*unaff_EDI];
                    }
                    else if (bVar5 != 0) {
                      *(undefined *)unaff_EDI = (&DAT_100536a0)[(byte)*unaff_EDI];
                    }
                  }
                  else {
LAB_100402a1:
                    *(byte *)unaff_EDI = bVar5;
                  }
                  unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                  cVar6 = (char)iVar12 + -1;
                  iVar12 = CONCAT31((int3)((uint)iVar12 >> 8),cVar6);
                  uVar14 = uVar7;
                } while (cVar6 != '\0');
              }
              else {
                uVar13 = uVar14 - uVar7;
                if ((int)uVar14 < (int)uVar7) {
                  uVar7 = uVar7 + uVar13;
                }
                uVar10 = (undefined3)(uVar7 >> 8);
                bVar5 = (byte)uVar7 >> 1;
                iVar12 = CONCAT31(uVar10,bVar5);
                if (!(bool)((byte)uVar7 & 1)) goto LAB_1004024c;
                *(byte *)unaff_EDI = *(byte *)puVar16;
                unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                iVar12 = CONCAT31(uVar10,bVar5);
                puVar16 = puVar17;
                while (puVar16 = (ulonglong *)((int)puVar16 + 2), bVar5 != 0) {
LAB_1004024c:
                  *(short *)unaff_EDI = (short)*puVar16;
                  unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
                  bVar5 = (char)iVar12 - 1;
                  iVar12 = CONCAT31((int3)((uint)iVar12 >> 8),bVar5);
                }
                uVar14 = uVar13;
                puVar17 = puVar16;
              }
            }
          }
          unaff_EDI = (ulonglong *)((int)unaff_EDI + iVar11);
          param_4 = param_4 + -1;
          if (param_4 == 0) {
            return;
          }
          puVar15 = puVar15 + -1;
          puVar17 = (ulonglong *)((uint)*puVar15 + DAT_10053900);
        } while( true );
      }
      if (bVar23) {
        iVar12 = extraout_ECX;
LAB_100400df:
        iVar9 = param_7;
        do {
          while( true ) {
            puVar16 = puVar17;
            bVar5 = (byte)*puVar16;
            if (bVar5 < 0x80) break;
            uVar14 = bVar5 ^ 0xff;
            if (bVar5 == 0xff) {
              uVar14 = (uint)*(byte *)((int)puVar16 + 1);
              puVar17 = (ulonglong *)((int)puVar16 + uVar14 + 2);
              iVar8 = iVar9 - uVar14;
              bVar23 = iVar9 < (int)uVar14;
              iVar9 = iVar8;
              if (bVar23) {
                puVar16 = (ulonglong *)((int)puVar17 + iVar8);
                iVar8 = -iVar8;
                goto LAB_1004016a;
              }
            }
            else {
              puVar17 = (ulonglong *)((byte *)((int)puVar16 + 1) + uVar14);
              iVar8 = iVar9 - uVar14;
              bVar23 = iVar9 < (int)uVar14;
              iVar9 = iVar8;
              if (bVar23) {
                puVar16 = (ulonglong *)((int)puVar17 + iVar8);
                bVar5 = (byte)-iVar8;
                uVar10 = (undefined3)((uint)-iVar8 >> 8);
                bVar4 = bVar5 >> 1;
                iVar8 = CONCAT31(uVar10,bVar4);
                if (!(bool)(bVar5 & 1)) goto LAB_10040116;
                *(byte *)unaff_EDI = (byte)*puVar16;
                puVar16 = (ulonglong *)((int)puVar16 + 1);
                unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                iVar8 = CONCAT31(uVar10,bVar4);
                do {
                  if (bVar4 == 0) goto LAB_10040132;
LAB_10040116:
                  *(short *)unaff_EDI = (short)*puVar16;
                  puVar16 = (ulonglong *)((int)puVar16 + 2);
                  unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
                  bVar4 = (char)iVar8 - 1;
                  iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),bVar4);
                } while( true );
              }
            }
          }
          iVar8 = iVar9 - (uint)bVar5;
          bVar23 = (int)(uint)bVar5 <= iVar9;
          iVar9 = iVar8;
          puVar17 = (ulonglong *)((int)puVar16 + 2);
        } while (bVar23);
        puVar17 = (ulonglong *)((int)puVar16 + 1);
        iVar8 = -iVar8;
        do {
          bVar5 = (byte)*puVar17;
          puVar16 = (ulonglong *)((int)puVar17 + 1);
          if (bVar5 < 3) {
            if (bVar5 < 2) {
              if (bVar5 == 1) {
                do {
                  *(undefined *)unaff_EDI = (&DAT_100536a0)[(byte)*unaff_EDI];
                  unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                  cVar6 = (char)iVar8 + -1;
                  iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar6);
                } while (cVar6 != '\0');
              }
              else {
                unaff_EDI = (ulonglong *)((int)unaff_EDI + iVar8);
              }
            }
            else {
              do {
                *(undefined *)unaff_EDI = (&DAT_100537a0)[(byte)*unaff_EDI];
                unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                cVar6 = (char)iVar8 + -1;
                iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar6);
              } while (cVar6 != '\0');
            }
          }
          else {
            if (bVar5 == 3) {
              bVar5 = DAT_10060420;
            }
            iVar9 = CONCAT31((int3)((uint)iVar8 >> 8),(byte)iVar8 >> 1);
            if ((bool)((byte)iVar8 & 1)) {
              *(byte *)unaff_EDI = bVar5;
              unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
            }
            for (; iVar9 != 0; iVar9 = iVar9 + -1) {
              *(ushort *)unaff_EDI = CONCAT11(bVar5,bVar5);
              unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
            }
            iVar8 = 0;
          }
LAB_10040132:
          while( true ) {
            bVar5 = (byte)*puVar16;
            uVar10 = (undefined3)((uint)iVar8 >> 8);
            puVar17 = (ulonglong *)((int)puVar16 + 1);
            iVar8 = CONCAT31(uVar10,bVar5);
            if (bVar5 == 0) {
              unaff_EDI = (ulonglong *)((int)unaff_EDI + iVar11);
              iVar12 = iVar12 + -1;
              if (iVar12 == 0) {
                return;
              }
              goto LAB_100400df;
            }
            if (bVar5 < 0x80) break;
            if ((bVar5 ^ 0xff) == 0) {
              iVar8 = CONCAT31(uVar10,*(byte *)puVar17);
              puVar16 = (ulonglong *)((int)puVar16 + 2);
LAB_1004016a:
              do {
                bVar5 = (byte)*puVar16;
                puVar16 = (ulonglong *)((int)puVar16 + 1);
                if (bVar5 < 4) {
                  if (bVar5 == 3) {
                    bVar5 = DAT_10060420;
                    goto LAB_100401a4;
                  }
                  if (bVar5 == 2) {
                    *(undefined *)unaff_EDI = (&DAT_100537a0)[(byte)*unaff_EDI];
                  }
                  else if (bVar5 != 0) {
                    *(undefined *)unaff_EDI = (&DAT_100536a0)[(byte)*unaff_EDI];
                  }
                }
                else {
LAB_100401a4:
                  *(byte *)unaff_EDI = bVar5;
                }
                unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                cVar6 = (char)iVar8 + -1;
                iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar6);
              } while (cVar6 != '\0');
            }
            else {
              bVar4 = (bVar5 ^ 0xff) >> 1;
              iVar8 = CONCAT31(uVar10,bVar4);
              if (!(bool)((bVar5 ^ 0xff) & 1)) goto LAB_10040155;
              *(byte *)unaff_EDI = *(byte *)puVar17;
              unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
              iVar8 = CONCAT31(uVar10,bVar4);
              puVar17 = puVar16;
              while (puVar17 = (ulonglong *)((int)puVar17 + 2), bVar4 != 0) {
LAB_10040155:
                *(short *)unaff_EDI = (short)*puVar17;
                unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
                bVar4 = (char)iVar8 - 1;
                iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),bVar4);
              }
              puVar16 = puVar17;
            }
          }
        } while( true );
      }
      iVar12 = extraout_ECX;
LAB_1003ff54:
      do {
        bVar5 = (byte)*puVar17;
        puVar16 = (ulonglong *)((int)puVar17 + 1);
        uVar14 = (uint)bVar5;
        if (bVar5 != 0) {
          if (bVar5 < 0x80) goto LAB_10040040;
          if ((bVar5 ^ 0xff) != 0) {
            bVar4 = (bVar5 ^ 0xff) >> 1;
            if (!(bool)((bVar5 ^ 0xff) & 1)) goto LAB_1003ff7b;
            *(byte *)unaff_EDI = *(byte *)puVar16;
            unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
            puVar20 = puVar17;
            for (; puVar16 = (ulonglong *)((int)puVar20 + 2), bVar4 != 0; bVar4 = bVar4 - 1) {
LAB_1003ff7b:
              *(short *)unaff_EDI = (short)*puVar16;
              unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
              puVar20 = puVar16;
            }
            bVar5 = *(byte *)puVar16;
            puVar17 = (ulonglong *)((int)puVar20 + 3);
            uVar14 = (uint)bVar5;
            puVar16 = puVar17;
            if (bVar5 == 0) goto LAB_100400ca;
            if (bVar5 < 0x80) goto LAB_10040040;
            if ((bVar5 ^ 0xff) != 0) {
              bVar4 = (bVar5 ^ 0xff) >> 1;
              if (!(bool)((bVar5 ^ 0xff) & 1)) goto LAB_1003ffb2;
              *(byte *)unaff_EDI = *(byte *)puVar17;
              puVar17 = (ulonglong *)((int)puVar20 + 4);
              unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
              for (; bVar4 != 0; bVar4 = bVar4 - 1) {
LAB_1003ffb2:
                *(short *)unaff_EDI = (short)*puVar17;
                puVar17 = (ulonglong *)((int)puVar17 + 2);
                unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
              }
              goto LAB_1003ff54;
            }
          }
LAB_1003ffc4:
          bVar5 = (byte)*puVar16;
          pbVar18 = (byte *)((int)puVar16 + 1);
          do {
            puVar20 = unaff_EDI;
            pbVar19 = pbVar18;
            bVar4 = *pbVar19;
            if (bVar4 < 4) {
              if (bVar4 == 3) {
                bVar4 = DAT_10060420;
                goto LAB_10040001;
              }
              if (bVar4 == 2) {
                *(undefined *)puVar20 = (&DAT_100537a0)[(byte)*puVar20];
              }
              else if (bVar4 != 0) {
                *(undefined *)puVar20 = (&DAT_100536a0)[(byte)*puVar20];
              }
            }
            else {
LAB_10040001:
              *(byte *)puVar20 = bVar4;
            }
            unaff_EDI = (ulonglong *)((int)puVar20 + 1);
            bVar5 = bVar5 - 1;
            pbVar18 = pbVar19 + 1;
          } while (bVar5 != 0);
          bVar5 = pbVar19[1];
          puVar17 = (ulonglong *)(pbVar19 + 2);
          uVar14 = (uint)bVar5;
          puVar16 = puVar17;
          if (bVar5 == 0) goto LAB_100400ca;
          if (bVar5 < 0x80) {
LAB_10040040:
            do {
              puVar20 = puVar16;
              bVar5 = (byte)*puVar20;
              if (bVar5 < 3) {
                if (bVar5 < 2) {
                  if (bVar5 == 1) {
                    do {
                      *(undefined *)unaff_EDI = (&DAT_100536a0)[(byte)*unaff_EDI];
                      unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                      bVar5 = (char)uVar14 - 1;
                      uVar14 = (uint)bVar5;
                    } while (bVar5 != 0);
                  }
                  else {
                    unaff_EDI = (ulonglong *)((int)unaff_EDI + uVar14);
                  }
                }
                else {
                  do {
                    *(undefined *)unaff_EDI = (&DAT_100537a0)[(byte)*unaff_EDI];
                    unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                    bVar5 = (char)uVar14 - 1;
                    uVar14 = (uint)bVar5;
                  } while (bVar5 != 0);
                }
              }
              else {
                if (bVar5 == 3) {
                  bVar5 = DAT_10060420;
                }
                uVar7 = (uint)(byte)((byte)uVar14 >> 1);
                if ((bool)((byte)uVar14 & 1)) {
                  *(byte *)unaff_EDI = bVar5;
                  unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
                }
                for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *(ushort *)unaff_EDI = CONCAT11(bVar5,bVar5);
                  unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
                }
              }
              bVar5 = *(byte *)((int)puVar20 + 1);
              puVar17 = (ulonglong *)((int)puVar20 + 2);
              uVar14 = (uint)bVar5;
              puVar16 = puVar17;
              if (bVar5 == 0) goto LAB_100400ca;
            } while (bVar5 < 0x80);
            bVar5 = bVar5 ^ 0xff;
            if (bVar5 != 0) goto code_r0x100400a7;
            goto LAB_1003ffc4;
          }
          bVar5 = bVar5 ^ 0xff;
          if (bVar5 == 0) goto LAB_1003ffc4;
          bVar4 = bVar5 >> 1;
          if (!(bool)(bVar5 & 1)) goto LAB_1004002b;
          *(byte *)unaff_EDI = (byte)*puVar17;
          puVar17 = (ulonglong *)(pbVar19 + 3);
          unaff_EDI = puVar20;
          for (; unaff_EDI = (ulonglong *)((int)unaff_EDI + 2), bVar4 != 0; bVar4 = bVar4 - 1) {
LAB_1004002b:
            *(short *)unaff_EDI = (short)*puVar17;
            puVar17 = (ulonglong *)((int)puVar17 + 2);
          }
          goto LAB_1003ff54;
        }
LAB_100400ca:
        puVar17 = puVar16;
        unaff_EDI = (ulonglong *)((int)unaff_EDI + iVar11);
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
  }
  return;
LAB_10040893:
  unaff_EDI = (ulonglong *)((int)unaff_EDI + iVar11);
  param_4 = param_4 + -1;
  if (param_4 == 0) {
    return;
  }
  puVar15 = puVar15 + -1;
  puVar17 = (ulonglong *)((uint)*puVar15 + DAT_10053900);
  goto LAB_100407a2;
code_r0x100406c8:
  *(byte *)unaff_EDI = *(byte *)puVar17;
  puVar16 = (ulonglong *)((int)puVar16 + 2);
  unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
  iVar8 = CONCAT31(uVar10,bVar4);
  puVar17 = puVar16;
  if (bVar4 != 0) {
LAB_100406d2:
    puVar16 = puVar17;
    iVar8 = CONCAT31(uVar10,bVar4);
    puVar22 = (undefined2 *)((int)unaff_EDI + -1);
    do {
      puVar21 = puVar22;
      *puVar21 = CONCAT11((byte)*puVar16,*(byte *)((int)puVar16 + 1));
      puVar16 = (ulonglong *)((int)puVar16 + 2);
      cVar6 = (char)iVar8 + -1;
      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar6);
      puVar22 = puVar21 + -1;
    } while (cVar6 != '\0');
    unaff_EDI = (ulonglong *)((int)puVar21 + -1);
  }
  goto LAB_100406af;
code_r0x1004061c:
  bVar4 = bVar5 >> 1;
  if ((bool)(bVar5 & 1)) {
    *(byte *)unaff_EDI = *(byte *)puVar17;
    puVar17 = (ulonglong *)((int)puVar20 + 3);
    unaff_EDI = (ulonglong *)((int)unaff_EDI + -1);
    if (bVar4 == 0) goto LAB_100404bb;
  }
  puVar22 = (undefined2 *)((int)unaff_EDI + -1);
  do {
    puVar21 = puVar22;
    *puVar21 = CONCAT11((byte)*puVar17,*(byte *)((int)puVar17 + 1));
    puVar17 = (ulonglong *)((int)puVar17 + 2);
    bVar4 = bVar4 - 1;
    puVar22 = puVar21 + -1;
  } while (bVar4 != 0);
  unaff_EDI = (ulonglong *)((int)puVar21 + -1);
  goto LAB_100404bb;
code_r0x100400a7:
  bVar4 = bVar5 >> 1;
  if ((bool)(bVar5 & 1)) {
    *(byte *)unaff_EDI = *(byte *)puVar17;
    puVar17 = (ulonglong *)((int)puVar20 + 3);
    unaff_EDI = (ulonglong *)((int)unaff_EDI + 1);
    if (bVar4 == 0) goto LAB_1003ff54;
  }
  do {
    *(short *)unaff_EDI = (short)*puVar17;
    puVar17 = (ulonglong *)((int)puVar17 + 2);
    unaff_EDI = (ulonglong *)((int)unaff_EDI + 2);
    bVar4 = bVar4 - 1;
  } while (bVar4 != 0);
  goto LAB_1003ff54;
}

