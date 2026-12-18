// rea decompile_all
// name: FUN_10040ecb
// address: 0x10040ecb
// body: available
// range: 0x10040ecb-0x1004216a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10040ecb(ushort param_1,byte *param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,uint param_9,int param_10)

{
  undefined2 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  int extraout_ECX;
  uint uVar6;
  int iVar7;
  undefined3 uVar9;
  int iVar8;
  int extraout_ECX_00;
  int iVar10;
  int extraout_EDX;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ushort *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *unaff_EDI;
  byte *pbVar18;
  bool bVar19;
  ulonglong uVar20;
  
  pbVar16 = param_2;
  if ((param_3 != 0) && (param_4 != 0)) {
    puVar14 = &param_1;
    if ((*(uint *)(param_2 + 0x10) & 0x80) == 0) {
      FUN_10044b3a();
      uVar13 = param_3 & 3;
      DAT_10053904 = param_3 >> 2;
      uVar6 = DAT_10053904;
      if ((param_9 & 0xff) == 0) {
        do {
          for (; uVar6 != 0; uVar6 = uVar6 - 1) {
            cVar5 = *(char *)((uint)(byte)*(undefined2 *)pbVar16 + param_10);
            uVar2 = (undefined1)((ushort)*(undefined2 *)pbVar16 >> 8);
            uVar12 = (uint)CONCAT11(uVar2,cVar5);
            if (CONCAT11(uVar2,cVar5) != 0) {
              if (cVar5 == '\x01') {
                uVar12 = (uint)CONCAT11(uVar2,(&DAT_100536a0)[*unaff_EDI]);
              }
              else if (cVar5 == '\x02') {
                uVar12 = (uint)CONCAT11(uVar2,(&DAT_100537a0)[*unaff_EDI]);
              }
              else if (cVar5 == '\x03') {
                uVar12 = (uint)CONCAT11(uVar2,DAT_10060420);
              }
              cVar5 = (char)(uVar12 >> 8);
              uVar2 = (undefined1)uVar12;
              if (cVar5 == '\x01') {
                uVar12 = (uint)CONCAT11((&DAT_100536a0)[unaff_EDI[1]],uVar2);
              }
              else if (cVar5 == '\x02') {
                uVar12 = (uint)CONCAT11((&DAT_100537a0)[unaff_EDI[1]],uVar2);
              }
              else if (cVar5 == '\x03') {
                uVar12 = (uint)CONCAT11(DAT_10060420,uVar2);
              }
              if ((byte)uVar12 != 0) {
                *unaff_EDI = (byte)uVar12;
                bVar4 = (byte)(uVar12 >> 8);
                uVar12 = (uint)bVar4 << 8;
                if (bVar4 == 0) goto LAB_10041e02;
              }
              unaff_EDI[1] = (byte)(uVar12 >> 8);
            }
LAB_10041e02:
            cVar5 = *(char *)((uint)(byte)*(undefined2 *)(pbVar16 + 2) + param_10);
            uVar2 = (undefined1)((ushort)*(undefined2 *)(pbVar16 + 2) >> 8);
            uVar12 = (uint)CONCAT11(uVar2,cVar5);
            if (CONCAT11(uVar2,cVar5) != 0) {
              if (cVar5 == '\x01') {
                uVar12 = (uint)CONCAT11(uVar2,(&DAT_100536a0)[unaff_EDI[2]]);
              }
              else if (cVar5 == '\x02') {
                uVar12 = (uint)CONCAT11(uVar2,(&DAT_100537a0)[unaff_EDI[2]]);
              }
              else if (cVar5 == '\x03') {
                uVar12 = (uint)CONCAT11(uVar2,DAT_10060420);
              }
              cVar5 = (char)(uVar12 >> 8);
              uVar2 = (undefined1)uVar12;
              if (cVar5 == '\x01') {
                uVar12 = (uint)CONCAT11((&DAT_100536a0)[unaff_EDI[3]],uVar2);
              }
              else if (cVar5 == '\x02') {
                uVar12 = (uint)CONCAT11((&DAT_100537a0)[unaff_EDI[3]],uVar2);
              }
              else if (cVar5 == '\x03') {
                uVar12 = (uint)CONCAT11(DAT_10060420,uVar2);
              }
              if ((byte)uVar12 != 0) {
                unaff_EDI[2] = (byte)uVar12;
                bVar4 = (byte)(uVar12 >> 8);
                uVar12 = (uint)bVar4 << 8;
                if (bVar4 == 0) goto LAB_10041e80;
              }
              unaff_EDI[3] = (byte)(uVar12 >> 8);
            }
LAB_10041e80:
            pbVar16 = pbVar16 + 4;
            unaff_EDI = unaff_EDI + 4;
          }
          bVar19 = uVar13 == 1;
          if (1 < uVar13) {
            cVar5 = *(char *)((uint)(byte)*(undefined2 *)pbVar16 + param_10);
            uVar2 = (undefined1)((ushort)*(undefined2 *)pbVar16 >> 8);
            uVar6 = (uint)CONCAT11(uVar2,cVar5);
            if (CONCAT11(uVar2,cVar5) != 0) {
              if (cVar5 == '\x01') {
                uVar6 = (uint)CONCAT11(uVar2,(&DAT_100536a0)[*unaff_EDI]);
              }
              else if (cVar5 == '\x02') {
                uVar6 = (uint)CONCAT11(uVar2,(&DAT_100537a0)[*unaff_EDI]);
              }
              else if (cVar5 == '\x03') {
                uVar6 = (uint)CONCAT11(uVar2,DAT_10060420);
              }
              cVar5 = (char)(uVar6 >> 8);
              uVar2 = (undefined1)uVar6;
              if (cVar5 == '\x01') {
                uVar6 = (uint)CONCAT11((&DAT_100536a0)[unaff_EDI[1]],uVar2);
              }
              else if (cVar5 == '\x02') {
                uVar6 = (uint)CONCAT11((&DAT_100537a0)[unaff_EDI[1]],uVar2);
              }
              else if (cVar5 == '\x03') {
                uVar6 = (uint)CONCAT11(DAT_10060420,uVar2);
              }
              if ((byte)uVar6 != 0) {
                *unaff_EDI = (byte)uVar6;
                bVar4 = (byte)(uVar6 >> 8);
                uVar6 = (uint)bVar4 << 8;
                if (bVar4 == 0) goto LAB_10041f11;
              }
              unaff_EDI[1] = (byte)(uVar6 >> 8);
            }
LAB_10041f11:
            pbVar16 = pbVar16 + 2;
            unaff_EDI = unaff_EDI + 2;
            bVar19 = uVar13 == 3;
          }
          if (bVar19) {
            bVar4 = *(byte *)((uint)*pbVar16 + param_10);
            if (bVar4 != 0) {
              if (bVar4 == 1) {
                bVar4 = (&DAT_100536a0)[*unaff_EDI];
              }
              else if (bVar4 == 2) {
                bVar4 = (&DAT_100537a0)[*unaff_EDI];
              }
              else if (bVar4 == 3) {
                bVar4 = DAT_10060420;
              }
              *unaff_EDI = bVar4;
            }
            pbVar16 = pbVar16 + 1;
            unaff_EDI = unaff_EDI + 1;
          }
          unaff_EDI = unaff_EDI + extraout_EDX;
          pbVar16 = pbVar16 + (int)puVar14;
          param_4 = param_4 + -1;
          uVar6 = DAT_10053904;
        } while (param_4 != 0);
      }
      else {
        do {
          for (; uVar6 != 0; uVar6 = uVar6 - 1) {
            uVar1 = *(undefined2 *)(pbVar16 + -4);
            cVar5 = *(char *)((uint)(byte)uVar1 + param_10);
            uVar2 = (undefined1)((ushort)uVar1 >> 8);
            uVar12 = (uint)CONCAT11(uVar2,cVar5);
            if (CONCAT11(uVar2,cVar5) != 0) {
              if (cVar5 == '\x01') {
                uVar12 = (uint)CONCAT11(uVar2,(&DAT_100536a0)[unaff_EDI[3]]);
              }
              else if (cVar5 == '\x02') {
                uVar12 = (uint)CONCAT11(uVar2,(&DAT_100537a0)[unaff_EDI[3]]);
              }
              else if (cVar5 == '\x03') {
                uVar12 = (uint)CONCAT11(uVar2,DAT_10060420);
              }
              cVar5 = (char)(uVar12 >> 8);
              uVar2 = (undefined1)uVar12;
              if (cVar5 == '\x01') {
                uVar12 = (uint)CONCAT11((&DAT_100536a0)[unaff_EDI[2]],uVar2);
              }
              else if (cVar5 == '\x02') {
                uVar12 = (uint)CONCAT11((&DAT_100537a0)[unaff_EDI[2]],uVar2);
              }
              else if (cVar5 == '\x03') {
                uVar12 = (uint)CONCAT11(DAT_10060420,uVar2);
              }
              if ((byte)uVar12 != 0) {
                unaff_EDI[3] = (byte)uVar12;
                bVar4 = (byte)(uVar12 >> 8);
                uVar12 = (uint)bVar4 << 8;
                if (bVar4 == 0) goto LAB_10042004;
              }
              unaff_EDI[2] = (byte)(uVar12 >> 8);
            }
LAB_10042004:
            cVar5 = *(char *)((uint)(byte)*(undefined2 *)(pbVar16 + -2) + param_10);
            uVar2 = (undefined1)((ushort)*(undefined2 *)(pbVar16 + -2) >> 8);
            uVar12 = (uint)CONCAT11(uVar2,cVar5);
            if (CONCAT11(uVar2,cVar5) != 0) {
              if (cVar5 == '\x01') {
                uVar12 = (uint)CONCAT11(uVar2,(&DAT_100536a0)[unaff_EDI[1]]);
              }
              else if (cVar5 == '\x02') {
                uVar12 = (uint)CONCAT11(uVar2,(&DAT_100537a0)[unaff_EDI[1]]);
              }
              else if (cVar5 == '\x03') {
                uVar12 = (uint)CONCAT11(uVar2,DAT_10060420);
              }
              cVar5 = (char)(uVar12 >> 8);
              uVar2 = (undefined1)uVar12;
              if (cVar5 == '\x01') {
                uVar12 = (uint)CONCAT11((&DAT_100536a0)[*unaff_EDI],uVar2);
              }
              else if (cVar5 == '\x02') {
                uVar12 = (uint)CONCAT11((&DAT_100537a0)[*unaff_EDI],uVar2);
              }
              else if (cVar5 == '\x03') {
                uVar12 = (uint)CONCAT11(DAT_10060420,uVar2);
              }
              if ((byte)uVar12 != 0) {
                unaff_EDI[1] = (byte)uVar12;
                bVar4 = (byte)(uVar12 >> 8);
                uVar12 = (uint)bVar4 << 8;
                if (bVar4 == 0) goto LAB_1004207f;
              }
              *unaff_EDI = (byte)(uVar12 >> 8);
            }
LAB_1004207f:
            unaff_EDI = unaff_EDI + 4;
            pbVar16 = pbVar16 + -4;
          }
          bVar19 = uVar13 == 1;
          if (1 < uVar13) {
            pbVar16 = pbVar16 + -2;
            cVar5 = *(char *)((uint)(byte)*(undefined2 *)pbVar16 + param_10);
            uVar2 = (undefined1)((ushort)*(undefined2 *)pbVar16 >> 8);
            uVar6 = (uint)CONCAT11(uVar2,cVar5);
            if (CONCAT11(uVar2,cVar5) != 0) {
              if (cVar5 == '\x01') {
                uVar6 = (uint)CONCAT11(uVar2,(&DAT_100536a0)[unaff_EDI[1]]);
              }
              else if (cVar5 == '\x02') {
                uVar6 = (uint)CONCAT11(uVar2,(&DAT_100537a0)[unaff_EDI[1]]);
              }
              else if (cVar5 == '\x03') {
                uVar6 = (uint)CONCAT11(uVar2,DAT_10060420);
              }
              cVar5 = (char)(uVar6 >> 8);
              uVar2 = (undefined1)uVar6;
              if (cVar5 == '\x01') {
                uVar6 = (uint)CONCAT11((&DAT_100536a0)[*unaff_EDI],uVar2);
              }
              else if (cVar5 == '\x02') {
                uVar6 = (uint)CONCAT11((&DAT_100537a0)[*unaff_EDI],uVar2);
              }
              else if (cVar5 == '\x03') {
                uVar6 = (uint)CONCAT11(DAT_10060420,uVar2);
              }
              if ((byte)uVar6 != 0) {
                unaff_EDI[1] = (byte)uVar6;
                bVar4 = (byte)(uVar6 >> 8);
                uVar6 = (uint)bVar4 << 8;
                if (bVar4 == 0) goto LAB_10042110;
              }
              *unaff_EDI = (byte)(uVar6 >> 8);
            }
LAB_10042110:
            unaff_EDI = unaff_EDI + 2;
            bVar19 = uVar13 == 3;
          }
          if (bVar19) {
            pbVar16 = pbVar16 + -1;
            bVar4 = *(byte *)((uint)*pbVar16 + param_10);
            if (bVar4 != 0) {
              if (bVar4 == 1) {
                bVar4 = (&DAT_100536a0)[unaff_EDI[1]];
              }
              else if (bVar4 == 2) {
                bVar4 = (&DAT_100537a0)[unaff_EDI[1]];
              }
              else if (bVar4 == 3) {
                bVar4 = DAT_10060420;
              }
              *unaff_EDI = bVar4;
            }
            unaff_EDI = unaff_EDI + 1;
          }
          unaff_EDI = unaff_EDI + extraout_EDX;
          pbVar16 = pbVar16 + (int)puVar14;
          param_4 = param_4 + -1;
          uVar6 = DAT_10053904;
        } while (param_4 != 0);
      }
    }
    else {
      if ((param_9 & 0xff) != 0) {
        param_7 = (*(int *)(param_2 + 4) - param_3) - param_7;
        uVar20 = FUN_10044a90();
        iVar10 = (int)(uVar20 >> 0x20);
        bVar19 = (ushort)((ushort)uVar20 >> 1) != 0;
        if ((uVar20 & 1) != 0) {
          if (bVar19) {
LAB_10041b79:
            iVar11 = param_7;
            do {
              while( true ) {
                pbVar15 = pbVar16;
                bVar4 = *pbVar15;
                pbVar17 = pbVar15 + 1;
                if (bVar4 < 0x80) break;
                uVar13 = bVar4 ^ 0xff;
                if (bVar4 == 0xff) {
                  uVar13 = (uint)*pbVar17;
                  iVar8 = iVar11 - uVar13;
                  bVar19 = iVar11 < (int)uVar13;
                  iVar11 = iVar8;
                  pbVar16 = pbVar15 + uVar13 + 2;
                  if (bVar19) {
                    pbVar16 = pbVar15 + uVar13 + 2 + iVar8;
                    iVar8 = -iVar8;
                    uVar13 = param_3;
                    goto LAB_10041c5c;
                  }
                }
                else {
                  iVar8 = iVar11 - uVar13;
                  bVar19 = iVar11 < (int)uVar13;
                  iVar11 = iVar8;
                  pbVar16 = pbVar17 + uVar13;
                  if (bVar19) {
                    pbVar16 = pbVar17 + uVar13 + iVar8;
                    iVar11 = -iVar8;
                    uVar13 = param_3 + iVar8;
                    if ((int)param_3 < iVar11) {
                      iVar11 = iVar11 + uVar13;
                    }
                    uVar9 = (undefined3)((uint)iVar11 >> 8);
                    bVar4 = (byte)iVar11 >> 1;
                    if ((bool)((byte)iVar11 & 1)) {
                      *unaff_EDI = *(byte *)((uint)*pbVar16 + param_10);
                      pbVar16 = pbVar16 + 1;
                      unaff_EDI = unaff_EDI + -1;
                      iVar8 = CONCAT31(uVar9,bVar4);
                      if (bVar4 == 0) goto LAB_10041bfb;
                    }
                    iVar8 = CONCAT31(uVar9,bVar4);
                    pbVar15 = unaff_EDI + -1;
                    do {
                      pbVar17 = pbVar15;
                      *(ushort *)pbVar17 =
                           CONCAT11(*(undefined1 *)((uint)*pbVar16 + param_10),
                                    *(undefined1 *)((uint)pbVar16[1] + param_10));
                      pbVar16 = pbVar16 + 2;
                      cVar5 = (char)iVar8 + -1;
                      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar5);
                      pbVar15 = pbVar17 + -2;
                    } while (cVar5 != '\0');
                    unaff_EDI = pbVar17 + -1;
                    goto LAB_10041bfb;
                  }
                }
              }
              iVar8 = iVar11 - (uint)bVar4;
              bVar19 = (int)(uint)bVar4 <= iVar11;
              iVar11 = iVar8;
              pbVar16 = pbVar15 + 2;
            } while (bVar19);
            pbVar15 = pbVar15 + 1;
            iVar8 = -iVar8;
            uVar6 = param_3;
            do {
              uVar13 = uVar6 - iVar8;
              if ((int)uVar6 < iVar8) {
                iVar8 = iVar8 + uVar13;
              }
              bVar4 = *(byte *)((uint)*pbVar15 + param_10);
              pbVar16 = pbVar15 + 1;
              if (bVar4 < 3) {
                if (bVar4 < 2) {
                  if (bVar4 == 1) {
                    do {
                      *unaff_EDI = (&DAT_100536a0)[*unaff_EDI];
                      unaff_EDI = unaff_EDI + -1;
                      cVar5 = (char)iVar8 + -1;
                      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar5);
                    } while (cVar5 != '\0');
                  }
                  else {
                    unaff_EDI = unaff_EDI + -iVar8;
                  }
                }
                else {
                  do {
                    *unaff_EDI = (&DAT_100537a0)[*unaff_EDI];
                    unaff_EDI = unaff_EDI + -1;
                    cVar5 = (char)iVar8 + -1;
                    iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar5);
                  } while (cVar5 != '\0');
                }
              }
              else {
                if (bVar4 == 3) {
                  bVar4 = DAT_10060420;
                }
                iVar11 = CONCAT31((int3)((uint)iVar8 >> 8),(byte)iVar8 >> 1);
                if ((bool)((byte)iVar8 & 1)) {
                  *unaff_EDI = bVar4;
                  unaff_EDI = unaff_EDI + -1;
                }
                pbVar15 = unaff_EDI + -1;
                for (; iVar11 != 0; iVar11 = iVar11 + -1) {
                  *(ushort *)pbVar15 = CONCAT11(bVar4,bVar4);
                  pbVar15 = pbVar15 + -2;
                }
                unaff_EDI = pbVar15 + 1;
                iVar8 = 0;
              }
LAB_10041bfb:
              while( true ) {
                if ((int)uVar13 < 1) {
                  unaff_EDI = unaff_EDI + iVar10;
                  param_4 = param_4 + -1;
                  if (param_4 == 0) {
                    return;
                  }
                  puVar14 = puVar14 + -1;
                  pbVar16 = (byte *)((uint)*puVar14 + DAT_10053900);
                  goto LAB_10041b79;
                }
                bVar4 = *pbVar16;
                uVar9 = (undefined3)((uint)iVar8 >> 8);
                iVar8 = CONCAT31(uVar9,bVar4);
                pbVar15 = pbVar16 + 1;
                uVar6 = uVar13;
                if (bVar4 < 0x80) break;
                uVar6 = CONCAT31(uVar9,bVar4) ^ 0xff;
                if (bVar4 == 0xff) {
                  iVar8 = CONCAT31(uVar9,*pbVar15);
                  pbVar16 = pbVar16 + 2;
LAB_10041c5c:
                  uVar6 = uVar13 - iVar8;
                  if ((int)uVar13 < iVar8) {
                    iVar8 = iVar8 + uVar6;
                  }
                  do {
                    bVar4 = *(byte *)((uint)*pbVar16 + param_10);
                    pbVar16 = pbVar16 + 1;
                    if (bVar4 < 4) {
                      if (bVar4 == 3) {
                        bVar4 = DAT_10060420;
                        goto LAB_10041cab;
                      }
                      if (bVar4 == 2) {
                        *unaff_EDI = (&DAT_100537a0)[*unaff_EDI];
                      }
                      else if (bVar4 != 0) {
                        *unaff_EDI = (&DAT_100536a0)[*unaff_EDI];
                      }
                    }
                    else {
LAB_10041cab:
                      *unaff_EDI = bVar4;
                    }
                    unaff_EDI = unaff_EDI + -1;
                    cVar5 = (char)iVar8 + -1;
                    iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar5);
                  } while (cVar5 != '\0');
                  uVar13 = uVar6;
                }
                else {
                  uVar12 = uVar13 - uVar6;
                  if ((int)uVar13 < (int)uVar6) {
                    uVar6 = uVar6 + uVar12;
                  }
                  uVar9 = (undefined3)(uVar6 >> 8);
                  bVar4 = (byte)uVar6 >> 1;
                  if ((bool)((byte)uVar6 & 1)) {
                    *unaff_EDI = *(byte *)((uint)*pbVar15 + param_10);
                    pbVar16 = pbVar16 + 2;
                    unaff_EDI = unaff_EDI + -1;
                    iVar8 = CONCAT31(uVar9,bVar4);
                    pbVar15 = pbVar16;
                    if (bVar4 != 0) goto LAB_10041c37;
                  }
                  else {
LAB_10041c37:
                    pbVar16 = pbVar15;
                    iVar8 = CONCAT31(uVar9,bVar4);
                    pbVar15 = unaff_EDI + -1;
                    do {
                      pbVar17 = pbVar15;
                      *(ushort *)pbVar17 =
                           CONCAT11(*(undefined1 *)((uint)*pbVar16 + param_10),
                                    *(undefined1 *)((uint)pbVar16[1] + param_10));
                      pbVar16 = pbVar16 + 2;
                      cVar5 = (char)iVar8 + -1;
                      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar5);
                      pbVar15 = pbVar17 + -2;
                    } while (cVar5 != '\0');
                    unaff_EDI = pbVar17 + -1;
                  }
                  uVar13 = uVar12;
                }
              }
            } while( true );
          }
          iVar11 = 0;
          do {
            uVar13 = param_3;
            while (0 < (int)uVar13) {
              bVar4 = *pbVar16;
              uVar9 = (undefined3)((uint)iVar11 >> 8);
              iVar11 = CONCAT31(uVar9,bVar4);
              pbVar15 = pbVar16 + 1;
              if (bVar4 < 0x80) {
                uVar6 = uVar13 - iVar11;
                if ((int)uVar13 < iVar11) {
                  iVar11 = iVar11 + uVar6;
                }
                bVar4 = *(byte *)((uint)*pbVar15 + param_10);
                pbVar16 = pbVar16 + 2;
                if (bVar4 < 3) {
                  if (bVar4 < 2) {
                    if (bVar4 == 1) {
                      do {
                        *unaff_EDI = (&DAT_100536a0)[*unaff_EDI];
                        unaff_EDI = unaff_EDI + -1;
                        cVar5 = (char)iVar11 + -1;
                        iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),cVar5);
                      } while (cVar5 != '\0');
                    }
                    else {
                      unaff_EDI = unaff_EDI + -iVar11;
                    }
                  }
                  else {
                    do {
                      *unaff_EDI = (&DAT_100537a0)[*unaff_EDI];
                      unaff_EDI = unaff_EDI + -1;
                      cVar5 = (char)iVar11 + -1;
                      iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),cVar5);
                    } while (cVar5 != '\0');
                  }
                }
                else {
                  if (bVar4 == 3) {
                    bVar4 = DAT_10060420;
                  }
                  iVar8 = CONCAT31((int3)((uint)iVar11 >> 8),(byte)iVar11 >> 1);
                  if ((bool)((byte)iVar11 & 1)) {
                    *unaff_EDI = bVar4;
                    unaff_EDI = unaff_EDI + -1;
                  }
                  pbVar15 = unaff_EDI + -1;
                  for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                    *(ushort *)pbVar15 = CONCAT11(bVar4,bVar4);
                    pbVar15 = pbVar15 + -2;
                  }
                  unaff_EDI = pbVar15 + 1;
                  iVar11 = 0;
                }
                uVar13 = uVar6;
              }
              else {
                uVar6 = CONCAT31(uVar9,bVar4) ^ 0xff;
                if (bVar4 == 0xff) {
                  iVar11 = CONCAT31(uVar9,*pbVar15);
                  pbVar16 = pbVar16 + 2;
                  uVar6 = uVar13 - iVar11;
                  if ((int)uVar13 < iVar11) {
                    iVar11 = iVar11 + uVar6;
                  }
                  do {
                    bVar4 = *(byte *)((uint)*pbVar16 + param_10);
                    pbVar16 = pbVar16 + 1;
                    if (bVar4 < 4) {
                      if (bVar4 == 3) {
                        bVar4 = DAT_10060420;
                        goto LAB_10041ad3;
                      }
                      if (bVar4 == 2) {
                        *unaff_EDI = (&DAT_100537a0)[*unaff_EDI];
                      }
                      else if (bVar4 != 0) {
                        *unaff_EDI = (&DAT_100536a0)[*unaff_EDI];
                      }
                    }
                    else {
LAB_10041ad3:
                      *unaff_EDI = bVar4;
                    }
                    unaff_EDI = unaff_EDI + -1;
                    cVar5 = (char)iVar11 + -1;
                    iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),cVar5);
                  } while (cVar5 != '\0');
                  uVar13 = uVar6;
                }
                else {
                  uVar12 = uVar13 - uVar6;
                  if ((int)uVar13 < (int)uVar6) {
                    uVar6 = uVar6 + uVar12;
                  }
                  uVar9 = (undefined3)(uVar6 >> 8);
                  bVar4 = (byte)uVar6 >> 1;
                  if ((bool)((byte)uVar6 & 1)) {
                    *unaff_EDI = *(byte *)((uint)*pbVar15 + param_10);
                    pbVar16 = pbVar16 + 2;
                    unaff_EDI = unaff_EDI + -1;
                    iVar11 = CONCAT31(uVar9,bVar4);
                    pbVar15 = pbVar16;
                    if (bVar4 != 0) goto LAB_10041a5f;
                  }
                  else {
LAB_10041a5f:
                    pbVar16 = pbVar15;
                    iVar11 = CONCAT31(uVar9,bVar4);
                    pbVar15 = unaff_EDI + -1;
                    do {
                      pbVar17 = pbVar15;
                      *(ushort *)pbVar17 =
                           CONCAT11(*(undefined1 *)((uint)*pbVar16 + param_10),
                                    *(undefined1 *)((uint)pbVar16[1] + param_10));
                      pbVar16 = pbVar16 + 2;
                      cVar5 = (char)iVar11 + -1;
                      iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),cVar5);
                      pbVar15 = pbVar17 + -2;
                    } while (cVar5 != '\0');
                    unaff_EDI = pbVar17 + -1;
                  }
                  uVar13 = uVar12;
                }
              }
            }
            unaff_EDI = unaff_EDI + iVar10;
            param_4 = param_4 + -1;
            if (param_4 == 0) {
              return;
            }
            puVar14 = puVar14 + -1;
            pbVar16 = (byte *)((uint)*puVar14 + DAT_10053900);
          } while( true );
        }
        if (bVar19) {
          iVar11 = extraout_ECX_00;
LAB_1004186b:
          iVar8 = param_7;
          do {
            while( true ) {
              pbVar15 = pbVar16;
              bVar4 = *pbVar15;
              pbVar17 = pbVar15 + 1;
              if (bVar4 < 0x80) break;
              uVar13 = bVar4 ^ 0xff;
              if (bVar4 == 0xff) {
                uVar13 = (uint)*pbVar17;
                iVar7 = iVar8 - uVar13;
                bVar19 = iVar8 < (int)uVar13;
                iVar8 = iVar7;
                pbVar16 = pbVar15 + uVar13 + 2;
                if (bVar19) {
                  pbVar15 = pbVar15 + uVar13 + 2 + iVar7;
                  iVar7 = -iVar7;
                  goto LAB_10041948;
                }
              }
              else {
                iVar7 = iVar8 - uVar13;
                bVar19 = iVar8 < (int)uVar13;
                iVar8 = iVar7;
                pbVar16 = pbVar17 + uVar13;
                if (bVar19) {
                  pbVar15 = pbVar17 + uVar13 + iVar7;
                  bVar4 = (byte)-iVar7;
                  uVar9 = (undefined3)((uint)-iVar7 >> 8);
                  bVar3 = bVar4 >> 1;
                  if ((bool)(bVar4 & 1)) {
                    *unaff_EDI = *(byte *)((uint)*pbVar15 + param_10);
                    pbVar15 = pbVar15 + 1;
                    unaff_EDI = unaff_EDI + -1;
                    iVar7 = CONCAT31(uVar9,bVar3);
                    if (bVar3 == 0) goto LAB_100418e3;
                  }
                  iVar7 = CONCAT31(uVar9,bVar3);
                  pbVar16 = unaff_EDI + -1;
                  do {
                    pbVar17 = pbVar16;
                    *(ushort *)pbVar17 =
                         CONCAT11(*(undefined1 *)((uint)*pbVar15 + param_10),
                                  *(undefined1 *)((uint)pbVar15[1] + param_10));
                    pbVar15 = pbVar15 + 2;
                    cVar5 = (char)iVar7 + -1;
                    iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar5);
                    pbVar16 = pbVar17 + -2;
                  } while (cVar5 != '\0');
                  unaff_EDI = pbVar17 + -1;
                  goto LAB_100418e3;
                }
              }
            }
            iVar7 = iVar8 - (uint)bVar4;
            bVar19 = (int)(uint)bVar4 <= iVar8;
            iVar8 = iVar7;
            pbVar16 = pbVar15 + 2;
          } while (bVar19);
          pbVar16 = pbVar15 + 1;
          iVar7 = -iVar7;
          do {
            bVar4 = *(byte *)((uint)*pbVar16 + param_10);
            pbVar15 = pbVar16 + 1;
            if (bVar4 < 3) {
              if (bVar4 < 2) {
                if (bVar4 == 1) {
                  do {
                    *unaff_EDI = (&DAT_100536a0)[*unaff_EDI];
                    unaff_EDI = unaff_EDI + -1;
                    cVar5 = (char)iVar7 + -1;
                    iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar5);
                  } while (cVar5 != '\0');
                }
                else {
                  unaff_EDI = unaff_EDI + -iVar7;
                }
              }
              else {
                do {
                  *unaff_EDI = (&DAT_100537a0)[*unaff_EDI];
                  unaff_EDI = unaff_EDI + -1;
                  cVar5 = (char)iVar7 + -1;
                  iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar5);
                } while (cVar5 != '\0');
              }
            }
            else {
              if (bVar4 == 3) {
                bVar4 = DAT_10060420;
              }
              iVar8 = CONCAT31((int3)((uint)iVar7 >> 8),(byte)iVar7 >> 1);
              if ((bool)((byte)iVar7 & 1)) {
                *unaff_EDI = bVar4;
                unaff_EDI = unaff_EDI + -1;
              }
              pbVar16 = unaff_EDI + -1;
              for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                *(ushort *)pbVar16 = CONCAT11(bVar4,bVar4);
                pbVar16 = pbVar16 + -2;
              }
              unaff_EDI = pbVar16 + 1;
              iVar7 = 0;
            }
LAB_100418e3:
            while( true ) {
              bVar4 = *pbVar15;
              uVar9 = (undefined3)((uint)iVar7 >> 8);
              pbVar16 = pbVar15 + 1;
              iVar7 = CONCAT31(uVar9,bVar4);
              if (bVar4 == 0) {
                unaff_EDI = unaff_EDI + iVar10;
                iVar11 = iVar11 + -1;
                if (iVar11 == 0) {
                  return;
                }
                goto LAB_1004186b;
              }
              if (bVar4 < 0x80) break;
              if ((bVar4 ^ 0xff) != 0) {
                bVar3 = (bVar4 ^ 0xff) >> 1;
                if ((bool)((bVar4 ^ 0xff) & 1)) goto code_r0x1004190a;
                goto LAB_10041919;
              }
              iVar7 = CONCAT31(uVar9,*pbVar16);
              pbVar15 = pbVar15 + 2;
LAB_10041948:
              do {
                bVar4 = *(byte *)((uint)*pbVar15 + param_10);
                pbVar15 = pbVar15 + 1;
                if (bVar4 < 4) {
                  if (bVar4 == 3) {
                    bVar4 = DAT_10060420;
                    goto LAB_10041987;
                  }
                  if (bVar4 == 2) {
                    *unaff_EDI = (&DAT_100537a0)[*unaff_EDI];
                  }
                  else if (bVar4 != 0) {
                    *unaff_EDI = (&DAT_100536a0)[*unaff_EDI];
                  }
                }
                else {
LAB_10041987:
                  *unaff_EDI = bVar4;
                }
                unaff_EDI = unaff_EDI + -1;
                cVar5 = (char)iVar7 + -1;
                iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar5);
              } while (cVar5 != '\0');
            }
          } while( true );
        }
        iVar11 = extraout_ECX_00;
LAB_10041634:
        do {
          bVar4 = *pbVar16;
          pbVar17 = pbVar16 + 1;
          uVar13 = (uint)bVar4;
          pbVar15 = pbVar17;
          if (bVar4 != 0) {
            if (bVar4 < 0x80) goto LAB_10041795;
            if ((bVar4 ^ 0xff) != 0) {
              bVar3 = (bVar4 ^ 0xff) >> 1;
              if ((bool)((bVar4 ^ 0xff) & 1)) {
                *unaff_EDI = *(byte *)((uint)*pbVar17 + param_10);
                pbVar17 = pbVar16 + 2;
                unaff_EDI = unaff_EDI + -1;
                if (bVar3 != 0) goto LAB_1004166e;
              }
              else {
LAB_1004166e:
                pbVar16 = unaff_EDI + -1;
                do {
                  pbVar15 = pbVar16;
                  *(ushort *)pbVar15 =
                       CONCAT11(*(undefined1 *)((uint)*pbVar17 + param_10),
                                *(undefined1 *)((uint)pbVar17[1] + param_10));
                  pbVar17 = pbVar17 + 2;
                  bVar3 = bVar3 - 1;
                  pbVar16 = pbVar15 + -2;
                } while (bVar3 != 0);
                unaff_EDI = pbVar15 + -1;
              }
              bVar4 = *pbVar17;
              pbVar16 = pbVar17 + 1;
              uVar13 = (uint)bVar4;
              pbVar15 = pbVar16;
              if (bVar4 == 0) goto LAB_10041856;
              if (bVar4 < 0x80) goto LAB_10041795;
              if ((bVar4 ^ 0xff) != 0) {
                bVar3 = (bVar4 ^ 0xff) >> 1;
                if ((bool)((bVar4 ^ 0xff) & 1)) {
                  *unaff_EDI = *(byte *)((uint)*pbVar16 + param_10);
                  pbVar16 = pbVar17 + 2;
                  unaff_EDI = unaff_EDI + -1;
                  if (bVar3 == 0) goto LAB_10041634;
                }
                pbVar15 = unaff_EDI + -1;
                do {
                  pbVar17 = pbVar15;
                  *(ushort *)pbVar17 =
                       CONCAT11(*(undefined1 *)((uint)*pbVar16 + param_10),
                                *(undefined1 *)((uint)pbVar16[1] + param_10));
                  pbVar16 = pbVar16 + 2;
                  bVar3 = bVar3 - 1;
                  pbVar15 = pbVar17 + -2;
                } while (bVar3 != 0);
                unaff_EDI = pbVar17 + -1;
                goto LAB_10041634;
              }
            }
LAB_100416e9:
            bVar4 = *pbVar15;
            pbVar16 = pbVar15 + 1;
            do {
              pbVar18 = unaff_EDI;
              pbVar17 = pbVar16;
              bVar3 = *(byte *)((uint)*pbVar17 + param_10);
              if (bVar3 < 4) {
                if (bVar3 == 3) {
                  bVar3 = DAT_10060420;
                  goto LAB_10041735;
                }
                if (bVar3 == 2) {
                  *pbVar18 = (&DAT_100537a0)[*pbVar18];
                }
                else if (bVar3 != 0) {
                  *pbVar18 = (&DAT_100536a0)[*pbVar18];
                }
              }
              else {
LAB_10041735:
                *pbVar18 = bVar3;
              }
              unaff_EDI = pbVar18 + -1;
              bVar4 = bVar4 - 1;
              pbVar16 = pbVar17 + 1;
            } while (bVar4 != 0);
            bVar4 = pbVar17[1];
            pbVar16 = pbVar17 + 2;
            uVar13 = (uint)bVar4;
            pbVar15 = pbVar16;
            if (bVar4 == 0) goto LAB_10041856;
            if (bVar4 < 0x80) {
LAB_10041795:
              do {
                pbVar17 = pbVar15;
                bVar4 = *(byte *)((uint)*pbVar17 + param_10);
                if (bVar4 < 3) {
                  if (bVar4 < 2) {
                    if (bVar4 == 1) {
                      do {
                        *unaff_EDI = (&DAT_100536a0)[*unaff_EDI];
                        unaff_EDI = unaff_EDI + -1;
                        bVar4 = (char)uVar13 - 1;
                        uVar13 = (uint)bVar4;
                      } while (bVar4 != 0);
                    }
                    else {
                      unaff_EDI = unaff_EDI + -uVar13;
                    }
                  }
                  else {
                    do {
                      *unaff_EDI = (&DAT_100537a0)[*unaff_EDI];
                      unaff_EDI = unaff_EDI + -1;
                      bVar4 = (char)uVar13 - 1;
                      uVar13 = (uint)bVar4;
                    } while (bVar4 != 0);
                  }
                }
                else {
                  if (bVar4 == 3) {
                    bVar4 = DAT_10060420;
                  }
                  uVar6 = (uint)(byte)((byte)uVar13 >> 1);
                  if ((bool)((byte)uVar13 & 1)) {
                    *unaff_EDI = bVar4;
                    unaff_EDI = unaff_EDI + -1;
                  }
                  pbVar16 = unaff_EDI + -1;
                  for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                    *(ushort *)pbVar16 = CONCAT11(bVar4,bVar4);
                    pbVar16 = pbVar16 + -2;
                  }
                  unaff_EDI = pbVar16 + 1;
                }
                bVar4 = pbVar17[1];
                pbVar16 = pbVar17 + 2;
                uVar13 = (uint)bVar4;
                pbVar15 = pbVar16;
                if (bVar4 == 0) goto LAB_10041856;
              } while (bVar4 < 0x80);
              bVar4 = bVar4 ^ 0xff;
              if (bVar4 != 0) goto code_r0x10041814;
              goto LAB_100416e9;
            }
            bVar4 = bVar4 ^ 0xff;
            if (bVar4 == 0) goto LAB_100416e9;
            bVar3 = bVar4 >> 1;
            if ((bool)(bVar4 & 1)) {
              *unaff_EDI = *(byte *)((uint)*pbVar16 + param_10);
              pbVar16 = pbVar17 + 3;
              unaff_EDI = pbVar18 + -2;
              if (bVar3 == 0) goto LAB_10041634;
            }
            pbVar15 = unaff_EDI + -1;
            do {
              pbVar17 = pbVar15;
              *(ushort *)pbVar17 =
                   CONCAT11(*(undefined1 *)((uint)*pbVar16 + param_10),
                            *(undefined1 *)((uint)pbVar16[1] + param_10));
              pbVar16 = pbVar16 + 2;
              bVar3 = bVar3 - 1;
              pbVar15 = pbVar17 + -2;
            } while (bVar3 != 0);
            unaff_EDI = pbVar17 + -1;
            goto LAB_10041634;
          }
LAB_10041856:
          pbVar16 = pbVar15;
          unaff_EDI = unaff_EDI + iVar10;
          iVar11 = iVar11 + -1;
          if (iVar11 == 0) {
            return;
          }
        } while( true );
      }
      uVar20 = FUN_10044a90();
      iVar10 = (int)(uVar20 >> 0x20);
      bVar19 = (ushort)((ushort)uVar20 >> 1) != 0;
      if ((uVar20 & 1) != 0) {
        if (bVar19) {
          do {
            iVar11 = param_7;
            do {
              while( true ) {
                while( true ) {
                  pbVar15 = pbVar16;
                  bVar4 = *pbVar15;
                  pbVar17 = pbVar15 + 1;
                  if (0x7f < bVar4) break;
                  iVar8 = iVar11 - (uint)bVar4;
                  bVar19 = iVar11 < (int)(uint)bVar4;
                  iVar11 = iVar8;
                  pbVar16 = pbVar15 + 2;
                  if (bVar19) {
                    pbVar15 = pbVar15 + 1;
                    iVar8 = -iVar8;
                    uVar6 = param_3;
                    goto LAB_1004157a;
                  }
                }
                uVar13 = bVar4 ^ 0xff;
                if (bVar4 != 0xff) break;
                uVar13 = (uint)*pbVar17;
                iVar8 = iVar11 - uVar13;
                bVar19 = iVar11 < (int)uVar13;
                iVar11 = iVar8;
                pbVar16 = pbVar15 + uVar13 + 2;
                if (bVar19) {
                  pbVar16 = pbVar15 + uVar13 + 2 + iVar8;
                  iVar8 = -iVar8;
                  uVar13 = param_3;
                  goto LAB_1004151d;
                }
              }
              iVar8 = iVar11 - uVar13;
              bVar19 = (int)uVar13 <= iVar11;
              iVar11 = iVar8;
              pbVar16 = pbVar17 + uVar13;
            } while (bVar19);
            pbVar16 = pbVar17 + uVar13 + iVar8;
            iVar11 = -iVar8;
            uVar13 = param_3 + iVar8;
            if ((int)param_3 < iVar11) {
              iVar11 = iVar11 + uVar13;
            }
            uVar9 = (undefined3)((uint)iVar11 >> 8);
            bVar4 = (byte)iVar11 >> 1;
            iVar8 = CONCAT31(uVar9,bVar4);
            if (!(bool)((byte)iVar11 & 1)) goto LAB_10041495;
            *unaff_EDI = *(byte *)((uint)*pbVar16 + param_10);
            pbVar16 = pbVar16 + 1;
            unaff_EDI = unaff_EDI + 1;
            iVar8 = CONCAT31(uVar9,bVar4);
            while (bVar4 != 0) {
LAB_10041495:
              *(ushort *)unaff_EDI =
                   CONCAT11(*(undefined1 *)
                             ((uint)(byte)((ushort)*(undefined2 *)pbVar16 >> 8) + param_10),
                            *(undefined1 *)((uint)(byte)*(undefined2 *)pbVar16 + param_10));
              pbVar16 = pbVar16 + 2;
              unaff_EDI = unaff_EDI + 2;
              bVar4 = (char)iVar8 - 1;
              iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),bVar4);
            }
            while (0 < (int)uVar13) {
              bVar4 = *pbVar16;
              uVar9 = (undefined3)((uint)iVar8 >> 8);
              iVar8 = CONCAT31(uVar9,bVar4);
              pbVar15 = pbVar16 + 1;
              uVar6 = uVar13;
              if (bVar4 < 0x80) {
LAB_1004157a:
                uVar13 = uVar6 - iVar8;
                if ((int)uVar6 < iVar8) {
                  iVar8 = iVar8 + uVar13;
                }
                bVar4 = *(byte *)((uint)*pbVar15 + param_10);
                pbVar16 = pbVar15 + 1;
                if (bVar4 < 3) {
                  if (bVar4 < 2) {
                    if (bVar4 == 1) {
                      do {
                        *unaff_EDI = (&DAT_100536a0)[*unaff_EDI];
                        unaff_EDI = unaff_EDI + 1;
                        cVar5 = (char)iVar8 + -1;
                        iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar5);
                      } while (cVar5 != '\0');
                    }
                    else {
                      unaff_EDI = unaff_EDI + iVar8;
                    }
                  }
                  else {
                    do {
                      *unaff_EDI = (&DAT_100537a0)[*unaff_EDI];
                      unaff_EDI = unaff_EDI + 1;
                      cVar5 = (char)iVar8 + -1;
                      iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar5);
                    } while (cVar5 != '\0');
                  }
                }
                else {
                  if (bVar4 == 3) {
                    bVar4 = DAT_10060420;
                  }
                  iVar11 = CONCAT31((int3)((uint)iVar8 >> 8),(byte)iVar8 >> 1);
                  if ((bool)((byte)iVar8 & 1)) {
                    *unaff_EDI = bVar4;
                    unaff_EDI = unaff_EDI + 1;
                  }
                  for (; iVar11 != 0; iVar11 = iVar11 + -1) {
                    *(ushort *)unaff_EDI = CONCAT11(bVar4,bVar4);
                    unaff_EDI = unaff_EDI + 2;
                  }
                  iVar8 = 0;
                }
              }
              else {
                uVar6 = CONCAT31(uVar9,bVar4) ^ 0xff;
                if (bVar4 == 0xff) {
                  iVar8 = CONCAT31(uVar9,*pbVar15);
                  pbVar16 = pbVar16 + 2;
LAB_1004151d:
                  uVar6 = uVar13 - iVar8;
                  if ((int)uVar13 < iVar8) {
                    iVar8 = iVar8 + uVar6;
                  }
                  do {
                    bVar4 = *(byte *)((uint)*pbVar16 + param_10);
                    pbVar16 = pbVar16 + 1;
                    if (bVar4 < 4) {
                      if (bVar4 == 3) {
                        bVar4 = DAT_10060420;
                        goto LAB_1004156c;
                      }
                      if (bVar4 == 2) {
                        *unaff_EDI = (&DAT_100537a0)[*unaff_EDI];
                      }
                      else if (bVar4 != 0) {
                        *unaff_EDI = (&DAT_100536a0)[*unaff_EDI];
                      }
                    }
                    else {
LAB_1004156c:
                      *unaff_EDI = bVar4;
                    }
                    unaff_EDI = unaff_EDI + 1;
                    cVar5 = (char)iVar8 + -1;
                    iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar5);
                  } while (cVar5 != '\0');
                  uVar13 = uVar6;
                }
                else {
                  uVar12 = uVar13 - uVar6;
                  if ((int)uVar13 < (int)uVar6) {
                    uVar6 = uVar6 + uVar12;
                  }
                  uVar9 = (undefined3)(uVar6 >> 8);
                  bVar4 = (byte)uVar6 >> 1;
                  iVar8 = CONCAT31(uVar9,bVar4);
                  if (!(bool)((byte)uVar6 & 1)) goto LAB_100414fc;
                  *unaff_EDI = *(byte *)((uint)*pbVar15 + param_10);
                  unaff_EDI = unaff_EDI + 1;
                  iVar8 = CONCAT31(uVar9,bVar4);
                  pbVar15 = pbVar16;
                  while (pbVar15 = pbVar15 + 2, bVar4 != 0) {
LAB_100414fc:
                    *(ushort *)unaff_EDI =
                         CONCAT11(*(undefined1 *)
                                   ((uint)(byte)((ushort)*(undefined2 *)pbVar15 >> 8) + param_10),
                                  *(undefined1 *)((uint)(byte)*(undefined2 *)pbVar15 + param_10));
                    unaff_EDI = unaff_EDI + 2;
                    bVar4 = (char)iVar8 - 1;
                    iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),bVar4);
                  }
                  uVar13 = uVar12;
                  pbVar16 = pbVar15;
                }
              }
            }
            unaff_EDI = unaff_EDI + iVar10;
            param_4 = param_4 + -1;
            if (param_4 == 0) {
              return;
            }
            puVar14 = puVar14 + -1;
            pbVar16 = (byte *)((uint)*puVar14 + DAT_10053900);
          } while( true );
        }
        iVar11 = 0;
        do {
          uVar13 = param_3;
          while (0 < (int)uVar13) {
            bVar4 = *pbVar16;
            uVar9 = (undefined3)((uint)iVar11 >> 8);
            iVar11 = CONCAT31(uVar9,bVar4);
            pbVar15 = pbVar16 + 1;
            if (bVar4 < 0x80) {
              uVar6 = uVar13 - iVar11;
              if ((int)uVar13 < iVar11) {
                iVar11 = iVar11 + uVar6;
              }
              bVar4 = *(byte *)((uint)*pbVar15 + param_10);
              pbVar16 = pbVar16 + 2;
              if (bVar4 < 3) {
                if (bVar4 < 2) {
                  if (bVar4 == 1) {
                    do {
                      *unaff_EDI = (&DAT_100536a0)[*unaff_EDI];
                      unaff_EDI = unaff_EDI + 1;
                      cVar5 = (char)iVar11 + -1;
                      iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),cVar5);
                    } while (cVar5 != '\0');
                  }
                  else {
                    unaff_EDI = unaff_EDI + iVar11;
                  }
                }
                else {
                  do {
                    *unaff_EDI = (&DAT_100537a0)[*unaff_EDI];
                    unaff_EDI = unaff_EDI + 1;
                    cVar5 = (char)iVar11 + -1;
                    iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),cVar5);
                  } while (cVar5 != '\0');
                }
              }
              else {
                if (bVar4 == 3) {
                  bVar4 = DAT_10060420;
                }
                iVar8 = CONCAT31((int3)((uint)iVar11 >> 8),(byte)iVar11 >> 1);
                if ((bool)((byte)iVar11 & 1)) {
                  *unaff_EDI = bVar4;
                  unaff_EDI = unaff_EDI + 1;
                }
                for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *(ushort *)unaff_EDI = CONCAT11(bVar4,bVar4);
                  unaff_EDI = unaff_EDI + 2;
                }
                iVar11 = 0;
              }
              uVar13 = uVar6;
            }
            else {
              uVar6 = CONCAT31(uVar9,bVar4) ^ 0xff;
              if (bVar4 == 0xff) {
                iVar11 = CONCAT31(uVar9,*pbVar15);
                pbVar16 = pbVar16 + 2;
                uVar6 = uVar13 - iVar11;
                if ((int)uVar13 < iVar11) {
                  iVar11 = iVar11 + uVar6;
                }
                do {
                  bVar4 = *(byte *)((uint)*pbVar16 + param_10);
                  pbVar16 = pbVar16 + 1;
                  if (bVar4 < 4) {
                    if (bVar4 == 3) {
                      bVar4 = DAT_10060420;
                      goto LAB_1004139e;
                    }
                    if (bVar4 == 2) {
                      *unaff_EDI = (&DAT_100537a0)[*unaff_EDI];
                    }
                    else if (bVar4 != 0) {
                      *unaff_EDI = (&DAT_100536a0)[*unaff_EDI];
                    }
                  }
                  else {
LAB_1004139e:
                    *unaff_EDI = bVar4;
                  }
                  unaff_EDI = unaff_EDI + 1;
                  cVar5 = (char)iVar11 + -1;
                  iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),cVar5);
                } while (cVar5 != '\0');
                uVar13 = uVar6;
              }
              else {
                uVar12 = uVar13 - uVar6;
                if ((int)uVar13 < (int)uVar6) {
                  uVar6 = uVar6 + uVar12;
                }
                uVar9 = (undefined3)(uVar6 >> 8);
                bVar4 = (byte)uVar6 >> 1;
                iVar11 = CONCAT31(uVar9,bVar4);
                if (!(bool)((byte)uVar6 & 1)) goto LAB_1004132e;
                *unaff_EDI = *(byte *)((uint)*pbVar15 + param_10);
                unaff_EDI = unaff_EDI + 1;
                iVar11 = CONCAT31(uVar9,bVar4);
                pbVar15 = pbVar16;
                while( true ) {
                  pbVar16 = pbVar15 + 2;
                  pbVar15 = pbVar16;
                  if (bVar4 == 0) break;
LAB_1004132e:
                  *(ushort *)unaff_EDI =
                       CONCAT11(*(undefined1 *)
                                 ((uint)(byte)((ushort)*(undefined2 *)pbVar15 >> 8) + param_10),
                                *(undefined1 *)((uint)(byte)*(undefined2 *)pbVar15 + param_10));
                  unaff_EDI = unaff_EDI + 2;
                  bVar4 = (char)iVar11 - 1;
                  iVar11 = CONCAT31((int3)((uint)iVar11 >> 8),bVar4);
                }
                uVar13 = uVar12;
              }
            }
          }
          unaff_EDI = unaff_EDI + iVar10;
          param_4 = param_4 + -1;
          if (param_4 == 0) {
            return;
          }
          puVar14 = puVar14 + -1;
          pbVar16 = (byte *)((uint)*puVar14 + DAT_10053900);
        } while( true );
      }
      if (bVar19) {
        iVar11 = extraout_ECX;
LAB_10041144:
        iVar8 = param_7;
        do {
          while( true ) {
            pbVar15 = pbVar16;
            bVar4 = *pbVar15;
            pbVar17 = pbVar15 + 1;
            if (bVar4 < 0x80) break;
            uVar13 = bVar4 ^ 0xff;
            if (bVar4 == 0xff) {
              uVar13 = (uint)*pbVar17;
              iVar7 = iVar8 - uVar13;
              bVar19 = iVar8 < (int)uVar13;
              iVar8 = iVar7;
              pbVar16 = pbVar15 + uVar13 + 2;
              if (bVar19) {
                pbVar15 = pbVar15 + uVar13 + 2 + iVar7;
                iVar7 = -iVar7;
                goto LAB_10041219;
              }
            }
            else {
              iVar7 = iVar8 - uVar13;
              bVar19 = iVar8 < (int)uVar13;
              iVar8 = iVar7;
              pbVar16 = pbVar17 + uVar13;
              if (bVar19) {
                pbVar15 = pbVar17 + uVar13 + iVar7;
                bVar4 = (byte)-iVar7;
                uVar9 = (undefined3)((uint)-iVar7 >> 8);
                bVar3 = bVar4 >> 1;
                iVar7 = CONCAT31(uVar9,bVar3);
                if (!(bool)(bVar4 & 1)) goto LAB_1004118d;
                *unaff_EDI = *(byte *)((uint)*pbVar15 + param_10);
                pbVar15 = pbVar15 + 1;
                unaff_EDI = unaff_EDI + 1;
                iVar7 = CONCAT31(uVar9,bVar3);
                do {
                  if (bVar3 == 0) goto LAB_100411b8;
LAB_1004118d:
                  *(ushort *)unaff_EDI =
                       CONCAT11(*(undefined1 *)
                                 ((uint)(byte)((ushort)*(undefined2 *)pbVar15 >> 8) + param_10),
                                *(undefined1 *)((uint)(byte)*(undefined2 *)pbVar15 + param_10));
                  pbVar15 = pbVar15 + 2;
                  unaff_EDI = unaff_EDI + 2;
                  bVar3 = (char)iVar7 - 1;
                  iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),bVar3);
                } while( true );
              }
            }
          }
          iVar7 = iVar8 - (uint)bVar4;
          bVar19 = (int)(uint)bVar4 <= iVar8;
          iVar8 = iVar7;
          pbVar16 = pbVar15 + 2;
        } while (bVar19);
        pbVar16 = pbVar15 + 1;
        iVar7 = -iVar7;
        do {
          bVar4 = *(byte *)((uint)*pbVar16 + param_10);
          pbVar15 = pbVar16 + 1;
          if (bVar4 < 3) {
            if (bVar4 < 2) {
              if (bVar4 == 1) {
                do {
                  *unaff_EDI = (&DAT_100536a0)[*unaff_EDI];
                  unaff_EDI = unaff_EDI + 1;
                  cVar5 = (char)iVar7 + -1;
                  iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar5);
                } while (cVar5 != '\0');
              }
              else {
                unaff_EDI = unaff_EDI + iVar7;
              }
            }
            else {
              do {
                *unaff_EDI = (&DAT_100537a0)[*unaff_EDI];
                unaff_EDI = unaff_EDI + 1;
                cVar5 = (char)iVar7 + -1;
                iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar5);
              } while (cVar5 != '\0');
            }
          }
          else {
            if (bVar4 == 3) {
              bVar4 = DAT_10060420;
            }
            iVar8 = CONCAT31((int3)((uint)iVar7 >> 8),(byte)iVar7 >> 1);
            if ((bool)((byte)iVar7 & 1)) {
              *unaff_EDI = bVar4;
              unaff_EDI = unaff_EDI + 1;
            }
            for (; iVar8 != 0; iVar8 = iVar8 + -1) {
              *(ushort *)unaff_EDI = CONCAT11(bVar4,bVar4);
              unaff_EDI = unaff_EDI + 2;
            }
            iVar7 = 0;
          }
LAB_100411b8:
          while( true ) {
            bVar4 = *pbVar15;
            uVar9 = (undefined3)((uint)iVar7 >> 8);
            pbVar16 = pbVar15 + 1;
            iVar7 = CONCAT31(uVar9,bVar4);
            if (bVar4 == 0) {
              unaff_EDI = unaff_EDI + iVar10;
              iVar11 = iVar11 + -1;
              if (iVar11 == 0) {
                return;
              }
              goto LAB_10041144;
            }
            if (bVar4 < 0x80) break;
            if ((bVar4 ^ 0xff) == 0) {
              iVar7 = CONCAT31(uVar9,*pbVar16);
              pbVar15 = pbVar15 + 2;
LAB_10041219:
              do {
                bVar4 = *(byte *)((uint)*pbVar15 + param_10);
                pbVar15 = pbVar15 + 1;
                if (bVar4 < 4) {
                  if (bVar4 == 3) {
                    bVar4 = DAT_10060420;
                    goto LAB_10041258;
                  }
                  if (bVar4 == 2) {
                    *unaff_EDI = (&DAT_100537a0)[*unaff_EDI];
                  }
                  else if (bVar4 != 0) {
                    *unaff_EDI = (&DAT_100536a0)[*unaff_EDI];
                  }
                }
                else {
LAB_10041258:
                  *unaff_EDI = bVar4;
                }
                unaff_EDI = unaff_EDI + 1;
                cVar5 = (char)iVar7 + -1;
                iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar5);
              } while (cVar5 != '\0');
            }
            else {
              bVar3 = (bVar4 ^ 0xff) >> 1;
              iVar7 = CONCAT31(uVar9,bVar3);
              if (!(bool)((bVar4 ^ 0xff) & 1)) goto LAB_100411ee;
              *unaff_EDI = *(byte *)((uint)*pbVar16 + param_10);
              unaff_EDI = unaff_EDI + 1;
              iVar7 = CONCAT31(uVar9,bVar3);
              pbVar16 = pbVar15;
              while (pbVar16 = pbVar16 + 2, bVar3 != 0) {
LAB_100411ee:
                *(ushort *)unaff_EDI =
                     CONCAT11(*(undefined1 *)
                               ((uint)(byte)((ushort)*(undefined2 *)pbVar16 >> 8) + param_10),
                              *(undefined1 *)((uint)(byte)*(undefined2 *)pbVar16 + param_10));
                unaff_EDI = unaff_EDI + 2;
                bVar3 = (char)iVar7 - 1;
                iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),bVar3);
              }
              pbVar15 = pbVar16;
            }
          }
        } while( true );
      }
      iVar11 = extraout_ECX;
LAB_10040f1f:
      do {
        bVar4 = *pbVar16;
        pbVar15 = pbVar16 + 1;
        uVar13 = (uint)bVar4;
        if (bVar4 != 0) {
          if (bVar4 < 0x80) goto LAB_10041074;
          if ((bVar4 ^ 0xff) != 0) {
            bVar3 = (bVar4 ^ 0xff) >> 1;
            if (!(bool)((bVar4 ^ 0xff) & 1)) goto LAB_10040f59;
            *unaff_EDI = *(byte *)((uint)*pbVar15 + param_10);
            unaff_EDI = unaff_EDI + 1;
            pbVar17 = pbVar16;
            for (; pbVar15 = pbVar17 + 2, bVar3 != 0; bVar3 = bVar3 - 1) {
LAB_10040f59:
              *(ushort *)unaff_EDI =
                   CONCAT11(*(undefined1 *)
                             ((uint)(byte)((ushort)*(undefined2 *)pbVar15 >> 8) + param_10),
                            *(undefined1 *)((uint)(byte)*(undefined2 *)pbVar15 + param_10));
              unaff_EDI = unaff_EDI + 2;
              pbVar17 = pbVar15;
            }
            bVar4 = *pbVar15;
            pbVar16 = pbVar17 + 3;
            uVar13 = (uint)bVar4;
            pbVar15 = pbVar16;
            if (bVar4 == 0) goto LAB_1004112f;
            if (bVar4 < 0x80) goto LAB_10041074;
            if ((bVar4 ^ 0xff) != 0) {
              bVar3 = (bVar4 ^ 0xff) >> 1;
              if (!(bool)((bVar4 ^ 0xff) & 1)) goto LAB_10040fab;
              *unaff_EDI = *(byte *)((uint)*pbVar16 + param_10);
              pbVar16 = pbVar17 + 4;
              unaff_EDI = unaff_EDI + 1;
              for (; bVar3 != 0; bVar3 = bVar3 - 1) {
LAB_10040fab:
                *(ushort *)unaff_EDI =
                     CONCAT11(*(undefined1 *)
                               ((uint)(byte)((ushort)*(undefined2 *)pbVar16 >> 8) + param_10),
                              *(undefined1 *)((uint)(byte)*(undefined2 *)pbVar16 + param_10));
                pbVar16 = pbVar16 + 2;
                unaff_EDI = unaff_EDI + 2;
              }
              goto LAB_10040f1f;
            }
          }
LAB_10040fcc:
          bVar4 = *pbVar15;
          pbVar16 = pbVar15 + 1;
          do {
            pbVar18 = unaff_EDI;
            pbVar17 = pbVar16;
            bVar3 = *(byte *)((uint)*pbVar17 + param_10);
            if (bVar3 < 4) {
              if (bVar3 == 3) {
                bVar3 = DAT_10060420;
                goto LAB_10041018;
              }
              if (bVar3 == 2) {
                *pbVar18 = (&DAT_100537a0)[*pbVar18];
              }
              else if (bVar3 != 0) {
                *pbVar18 = (&DAT_100536a0)[*pbVar18];
              }
            }
            else {
LAB_10041018:
              *pbVar18 = bVar3;
            }
            unaff_EDI = pbVar18 + 1;
            bVar4 = bVar4 - 1;
            pbVar16 = pbVar17 + 1;
          } while (bVar4 != 0);
          bVar4 = pbVar17[1];
          pbVar16 = pbVar17 + 2;
          uVar13 = (uint)bVar4;
          pbVar15 = pbVar16;
          if (bVar4 == 0) goto LAB_1004112f;
          if (bVar4 < 0x80) {
LAB_10041074:
            do {
              pbVar17 = pbVar15;
              bVar4 = *(byte *)((uint)*pbVar17 + param_10);
              if (bVar4 < 3) {
                if (bVar4 < 2) {
                  if (bVar4 == 1) {
                    do {
                      *unaff_EDI = (&DAT_100536a0)[*unaff_EDI];
                      unaff_EDI = unaff_EDI + 1;
                      bVar4 = (char)uVar13 - 1;
                      uVar13 = (uint)bVar4;
                    } while (bVar4 != 0);
                  }
                  else {
                    unaff_EDI = unaff_EDI + uVar13;
                  }
                }
                else {
                  do {
                    *unaff_EDI = (&DAT_100537a0)[*unaff_EDI];
                    unaff_EDI = unaff_EDI + 1;
                    bVar4 = (char)uVar13 - 1;
                    uVar13 = (uint)bVar4;
                  } while (bVar4 != 0);
                }
              }
              else {
                if (bVar4 == 3) {
                  bVar4 = DAT_10060420;
                }
                uVar6 = (uint)(byte)((byte)uVar13 >> 1);
                if ((bool)((byte)uVar13 & 1)) {
                  *unaff_EDI = bVar4;
                  unaff_EDI = unaff_EDI + 1;
                }
                for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *(ushort *)unaff_EDI = CONCAT11(bVar4,bVar4);
                  unaff_EDI = unaff_EDI + 2;
                }
              }
              bVar4 = pbVar17[1];
              pbVar16 = pbVar17 + 2;
              uVar13 = (uint)bVar4;
              pbVar15 = pbVar16;
              if (bVar4 == 0) goto LAB_1004112f;
            } while (bVar4 < 0x80);
            bVar4 = bVar4 ^ 0xff;
            if (bVar4 != 0) goto code_r0x100410f1;
            goto LAB_10040fcc;
          }
          bVar4 = bVar4 ^ 0xff;
          if (bVar4 == 0) goto LAB_10040fcc;
          bVar3 = bVar4 >> 1;
          if (!(bool)(bVar4 & 1)) goto LAB_10041053;
          *unaff_EDI = *(byte *)((uint)*pbVar16 + param_10);
          pbVar16 = pbVar17 + 3;
          unaff_EDI = pbVar18;
          for (; unaff_EDI = unaff_EDI + 2, bVar3 != 0; bVar3 = bVar3 - 1) {
LAB_10041053:
            *(ushort *)unaff_EDI =
                 CONCAT11(*(undefined1 *)
                           ((uint)(byte)((ushort)*(undefined2 *)pbVar16 >> 8) + param_10),
                          *(undefined1 *)((uint)(byte)*(undefined2 *)pbVar16 + param_10));
            pbVar16 = pbVar16 + 2;
          }
          goto LAB_10040f1f;
        }
LAB_1004112f:
        pbVar16 = pbVar15;
        unaff_EDI = unaff_EDI + iVar10;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
  }
  return;
code_r0x1004190a:
  *unaff_EDI = *(byte *)((uint)*pbVar16 + param_10);
  pbVar15 = pbVar15 + 2;
  unaff_EDI = unaff_EDI + -1;
  iVar7 = CONCAT31(uVar9,bVar3);
  pbVar16 = pbVar15;
  if (bVar3 != 0) {
LAB_10041919:
    pbVar15 = pbVar16;
    iVar7 = CONCAT31(uVar9,bVar3);
    pbVar16 = unaff_EDI + -1;
    do {
      pbVar17 = pbVar16;
      *(ushort *)pbVar17 =
           CONCAT11(*(undefined1 *)((uint)*pbVar15 + param_10),
                    *(undefined1 *)((uint)pbVar15[1] + param_10));
      pbVar15 = pbVar15 + 2;
      cVar5 = (char)iVar7 + -1;
      iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar5);
      pbVar16 = pbVar17 + -2;
    } while (cVar5 != '\0');
    unaff_EDI = pbVar17 + -1;
  }
  goto LAB_100418e3;
code_r0x10041814:
  bVar3 = bVar4 >> 1;
  if ((bool)(bVar4 & 1)) {
    *unaff_EDI = *(byte *)((uint)*pbVar16 + param_10);
    pbVar16 = pbVar17 + 3;
    unaff_EDI = unaff_EDI + -1;
    if (bVar3 == 0) goto LAB_10041634;
  }
  pbVar15 = unaff_EDI + -1;
  do {
    pbVar17 = pbVar15;
    *(ushort *)pbVar17 =
         CONCAT11(*(undefined1 *)((uint)*pbVar16 + param_10),
                  *(undefined1 *)((uint)pbVar16[1] + param_10));
    pbVar16 = pbVar16 + 2;
    bVar3 = bVar3 - 1;
    pbVar15 = pbVar17 + -2;
  } while (bVar3 != 0);
  unaff_EDI = pbVar17 + -1;
  goto LAB_10041634;
code_r0x100410f1:
  bVar3 = bVar4 >> 1;
  if ((bool)(bVar4 & 1)) {
    *unaff_EDI = *(byte *)((uint)*pbVar16 + param_10);
    pbVar16 = pbVar17 + 3;
    unaff_EDI = unaff_EDI + 1;
    if (bVar3 == 0) goto LAB_10040f1f;
  }
  do {
    *(ushort *)unaff_EDI =
         CONCAT11(*(undefined1 *)((uint)(byte)((ushort)*(undefined2 *)pbVar16 >> 8) + param_10),
                  *(undefined1 *)((uint)(byte)*(undefined2 *)pbVar16 + param_10));
    pbVar16 = pbVar16 + 2;
    unaff_EDI = unaff_EDI + 2;
    bVar3 = bVar3 - 1;
  } while (bVar3 != 0);
  goto LAB_10040f1f;
}

