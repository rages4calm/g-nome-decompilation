// rea decompile_all
// name: DPReceiveMsg
// address: 0x10003d1f
// body: available
// range: 0x10003d1f-0x10003e54 inclusive
// range: 0x10003e69-0x10003fe9 inclusive
// range: 0x100040fd-0x1000415b inclusive
// range: 0x10004161-0x10004256 inclusive
// range: 0x1000425c-0x100042ae inclusive
// range: 0x100042b4-0x100043cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5177e2c65e92aa1741a5ee5af6e05fda5c90b1aef0968dedf1d7cfc794877a4a
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-seeds\NETGN.R32.tsv (sha256 b1eccf50cc668a1e814110f7d945438cb947a1f142bb68d060d450574acfa997: 8 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 8 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl
DPReceiveMsg(undefined4 param_1,undefined4 *param_2,int *param_3,uint *param_4,undefined4 *param_5,
            uint *param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_48;
  undefined4 local_44 [6];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
                    /* 0x3d1f  24  DPReceiveMsg */
  DAT_1001e01c = &DAT_1001e028;
  *param_4 = 0;
  if (DAT_1001e01c[0x12] == 0) {
    uVar1 = 0;
  }
  else {
    local_18 = DAT_1001e01c[0x16];
    if (0x3ff < local_18) {
      local_18 = 0x400;
    }
    local_1c = DAT_1001e01c[0x12];
    if (*param_3 == 0) {
      local_14 = 1;
    }
    else {
      local_14 = 4;
    }
    local_c = (**(code **)(*(int *)DAT_1001e01c[8] + 100))
                        (DAT_1001e01c[8],param_3,&local_1c,local_14,DAT_1001e01c[0x1a],&local_18);
    if (local_c == 0) {
      local_10 = *(uint *)DAT_1001e01c[0x1a];
      if (*param_3 == 0) {
        switch(local_10) {
        case 3:
          local_8 = FUN_10001493(*(int *)(DAT_1001e01c[0x1a] + 8));
          local_44[0] = 0x28;
          (**(code **)(*(int *)DAT_1001e01c[8] + 0x4c))
                    (DAT_1001e01c[8],*(undefined4 *)(DAT_1001e01c[0x1a] + 8),local_44,0);
          if (1000 < local_2c) {
            local_2c = 1000;
          }
          if (local_2c < 100) {
            local_2c = 100;
          }
          if ((uint)DAT_1001e01c[0x17] < local_2c) {
            DAT_1001e01c[0x17] = local_2c;
          }
          *(uint *)((local_8 + -1) * 0x21 + 0x19 + DAT_1001e01c[0x11]) = local_2c;
          if (param_7 != 0) {
            uVar5 = *param_6;
            if (0x27 < uVar5) {
              uVar5 = 0x28;
            }
            puVar6 = (undefined4 *)DAT_1001e01c[0x1a];
            for (uVar4 = uVar5 >> 2; puVar6 = puVar6 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
              *param_5 = *puVar6;
              param_5 = param_5 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)param_5 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              param_5 = (undefined4 *)((int)param_5 + 1);
            }
          }
          *param_4 = local_10;
          break;
        default:
          if (param_7 != 0) {
            uVar5 = *param_6;
            puVar6 = (undefined4 *)DAT_1001e01c[0x1a];
            for (uVar4 = uVar5 >> 2; puVar6 = puVar6 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
              *param_5 = *puVar6;
              param_5 = param_5 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)param_5 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              param_5 = (undefined4 *)((int)param_5 + 1);
            }
          }
          *param_6 = local_18;
          *param_4 = local_10;
          break;
        case 5:
          FUN_100015b8(*(int *)(DAT_1001e01c[0x1a] + 8));
          if (param_7 != 0) {
            uVar5 = *param_6;
            if (0x1b < uVar5) {
              uVar5 = 0x1c;
            }
            puVar6 = (undefined4 *)DAT_1001e01c[0x1a];
            for (uVar4 = uVar5 >> 2; puVar6 = puVar6 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
              *param_5 = *puVar6;
              param_5 = param_5 + 1;
            }
            for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)param_5 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              param_5 = (undefined4 *)((int)param_5 + 1);
            }
          }
          *param_4 = local_10;
          break;
        case 0x31:
        case 0x101:
          DAT_1001e01c[0x19] = 1;
          *param_4 = local_10;
        }
        *param_2 = 1;
      }
      else {
        local_48 = local_10 & 0xff;
        if (local_48 == 2) {
          iVar2 = FUN_10004a94(*(short *)(DAT_1001e01c[0x1a] + 1),*param_3);
          if (iVar2 == 0) {
            *param_4 = 0;
            return 1;
          }
          local_48 = (uint)*(byte *)(DAT_1001e01c[0x1a] + 3);
          FID_conflict__memcpy
                    ((void *)DAT_1001e01c[0x1a],(void *)(DAT_1001e01c[0x1a] + 3),local_18 - 3);
          local_10 = *(uint *)DAT_1001e01c[0x1a];
          local_18 = local_18 - 3;
        }
        if (local_48 == 0xf) {
          local_10 = local_10 >> 8;
          iVar2 = FUN_10001d11(*param_3);
          DVar3 = timeGetTime();
          *(DWORD *)((iVar2 + -1) * 0x21 + 0x1d + DAT_1001e01c[0x11]) = DVar3;
          *param_2 = 0;
          if (local_10 == 0x65) {
            if (*(int *)(DAT_1001e01c[0x1a] + 0xc) == 0) {
              FUN_10002092(*param_3);
            }
            else {
              FUN_10001f64(*param_3);
            }
            if (param_7 != 0) {
              puVar6 = (undefined4 *)DAT_1001e01c[0x1a];
              for (iVar2 = 6; puVar6 = puVar6 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
                *param_5 = *puVar6;
                param_5 = param_5 + 1;
              }
            }
            *param_6 = 0x18;
          }
          else if (local_10 == 0x66) {
            DPDestroyPlayer();
            *param_6 = 0;
          }
          else if (local_10 != 0x67) {
            if (param_7 != 0) {
              uVar5 = *param_6;
              puVar6 = (undefined4 *)DAT_1001e01c[0x1a];
              for (uVar4 = uVar5 >> 2; puVar6 = puVar6 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
                *param_5 = *puVar6;
                param_5 = param_5 + 1;
              }
              for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
                *(undefined1 *)param_5 = *(undefined1 *)puVar6;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
                param_5 = (undefined4 *)((int)param_5 + 1);
              }
            }
            *param_6 = local_18;
          }
          *param_4 = local_10;
        }
        else if (local_48 == 3) {
          FUN_10004853((uint)*(ushort *)(DAT_1001e01c[0x1a] + 1),*param_3);
          *param_4 = 0;
        }
        else {
          *param_4 = 0;
        }
      }
      uVar1 = 1;
    }
    else {
      FUN_10004b8d();
      if (local_c == -0x7788ffe2) {
        if (param_7 != 0) {
          uVar5 = *param_6;
          puVar6 = (undefined4 *)DAT_1001e01c[0x1a];
          for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *param_5 = *puVar6;
            puVar6 = puVar6 + 1;
            param_5 = param_5 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)param_5 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            param_5 = (undefined4 *)((int)param_5 + 1);
          }
        }
        *param_6 = local_14;
        *param_4 = local_10;
        uVar1 = 0;
      }
      else if (local_c == -0x7ff8ffa9) {
        uVar1 = 0;
      }
      else if (local_c == -0x7788ff7e) {
        uVar1 = 0;
      }
      else if (local_c == -0x7fffbffb) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}

