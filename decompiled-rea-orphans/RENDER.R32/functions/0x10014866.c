// rea decompile_all
// name: RadarClear
// address: 0x10014866
// body: available
// range: 0x10014866-0x10014bb6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl RadarClear(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 local_9c [4];
  int local_8c;
  int local_78;
  uint local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
                    /* 0x14866  154  RadarClear */
  DAT_1003d618 = &DAT_1003cf38;
  RtLoad(DAT_1003d3e0,param_2);
  iVar6 = RtGetResource(DAT_1003d618[0x12a],param_2);
  local_2c = *(undefined4 *)(iVar6 + 4);
  SpriteGetBounds(local_2c,&local_28);
  local_8 = local_20 - local_28;
  local_30 = local_1c - local_24;
  if (DAT_1003d618[0x31] != 0) {
    local_c = CONCAT13(local_c._3_1_,0xff);
    uVar7 = FUN_10014bb7(local_c);
    DAT_1003d618[0x33] = uVar7;
    local_c = CONCAT13((char)(local_c >> 0x18),0xff00);
    uVar7 = FUN_10014bb7(local_c);
    DAT_1003d618[0x32] = uVar7;
    local_c = CONCAT13((char)(local_c >> 0x18),0xffff00);
    uVar7 = FUN_10014bb7(local_c);
    DAT_1003d618[0x34] = uVar7;
    local_c = CONCAT13(local_c._3_1_,0xffff);
    uVar7 = FUN_10014bb7(local_c);
    DAT_1003d618[0x35] = uVar7;
    local_c = CONCAT13(local_c._3_1_,0xffffff);
    uVar7 = FUN_10014bb7(local_c);
    DAT_1003d618[0x36] = uVar7;
    local_c = local_c & 0xff000000;
    uVar7 = FUN_10014bb7(local_c);
    DAT_1003d618[0x37] = uVar7;
    local_c = CONCAT13(local_c._3_1_,0x808080);
    uVar7 = FUN_10014bb7(local_c);
    DAT_1003d618[0x38] = uVar7;
    DAT_1003d618[0x31] = 0;
  }
  local_10 = local_28 + 0x13f;
  local_14 = local_24 + 0xef;
  if (DAT_1003a7ec == 0) {
    iVar8 = GetSystemMetrics(0);
    iVar9 = GetSystemMetrics(1);
    iVar6 = DAT_1003d618[0x13];
    iVar1 = DAT_1003d618[0x11];
    iVar2 = DAT_1003d618[0x12];
    iVar3 = DAT_1003d618[0x10];
    iVar4 = *(int *)(DAT_1003d618[0x128] + 0x20);
    for (local_18 = 0; local_18 < local_30; local_18 = local_18 + 1) {
      uVar5 = (undefined1)DAT_1003d618[0x37];
      puVar10 = (undefined4 *)
                ((local_14 + local_18) * iVar8 + local_10 +
                ((uint)(((iVar9 - iVar6) + iVar1 + -1) * iVar8) >> 1) +
                ((iVar8 - iVar2) + -1 + iVar3) / 2 + iVar4);
      for (uVar7 = local_8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = CONCAT22(CONCAT11(uVar5,uVar5),CONCAT11(uVar5,uVar5));
        puVar10 = puVar10 + 1;
      }
      for (uVar7 = local_8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar10 = uVar5;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
    }
  }
  else {
    local_9c[0] = 0x6c;
    iVar6 = (**(code **)(*(int *)DAT_1003d618[0x129] + 100))(DAT_1003d618[0x129],0,local_9c,1,0);
    if (iVar6 == 0) {
      for (local_18 = 0; local_18 < local_30; local_18 = local_18 + 1) {
        uVar5 = (undefined1)DAT_1003d618[0x37];
        puVar10 = (undefined4 *)((local_14 + local_18) * local_8c + local_78 + local_10);
        for (uVar7 = local_8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = CONCAT22(CONCAT11(uVar5,uVar5),CONCAT11(uVar5,uVar5));
          puVar10 = puVar10 + 1;
        }
        for (uVar7 = local_8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar10 = uVar5;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
      }
      (**(code **)(*(int *)DAT_1003d618[0x129] + 0x80))(DAT_1003d618[0x129],0);
    }
  }
  return;
}

