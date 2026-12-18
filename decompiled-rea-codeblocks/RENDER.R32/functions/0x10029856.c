// rea decompile_all
// name: FUN_10029856
// address: 0x10029856
// body: available
// range: 0x10029856-0x10029e56 inclusive
// range: 0x10029e5c-0x10029e72 inclusive
// range: 0x10029e93-0x10029eb0 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10029856(void)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  undefined3 extraout_var;
  longlong lVar7;
  void *local_10;
  int local_c;
  
  DAT_1003d618 = &DAT_1003cf38;
  DVar5 = timeGetTime();
  if (*(short *)(DAT_1003d618 + 2) == 0) {
    return;
  }
  if ((*(short *)(DAT_1003d618 + 2) == 1) && (DVar5 - DAT_1003d618[0x24] < 5)) {
    return;
  }
  if ((DAT_1003d618[0x44] != 0) && (DAT_1003d618[0x57] + DAT_1003d618[0x11f] + 0x14 < DVar5)) {
    DAT_1003d618[0x11f] = DVar5;
    if ((*(byte *)(DAT_1003d618 + 0x44) & 1) != 0) {
      FUN_1000c460(0);
    }
    if ((*(byte *)(DAT_1003d618 + 0x44) & 2) != 0) {
      FUN_1000c460(1);
    }
  }
  switch(*(undefined2 *)(DAT_1003d618 + 2)) {
  default:
    *(undefined2 *)(DAT_1003d618 + 2) = 1;
    break;
  case 1:
  case 5:
    DAT_1003d618[0x1d] = 0;
    DAT_1003a7f8 = timeGetTime();
    if (*(short *)(DAT_1003d618 + 2) == 1) {
      *(undefined2 *)(DAT_1003d618 + 2) = 2;
    }
    DAT_1003d618[4] = 0;
    if (DAT_1003d618[0x1e] == 0) {
      GetNextWindow((HWND__ *)DAT_1003d618[8],(uint)(DAT_1003d618 + 0x25));
      if (DAT_1003d618[5] != 0) {
        FUN_10005bd1();
      }
    }
    else {
      pvVar1 = (void *)DAT_1003d618[0x1e];
      if ((*(int *)((int)pvVar1 + 0xec) == 6) &&
         ((uint)(*(int *)((int)pvVar1 + 0xf4) + *(int *)((int)pvVar1 + 0xf8)) < DAT_1003a7f8)) {
        FUN_10028fb2(pvVar1);
        iVar2 = DAT_1003d618[0x1e];
        if (iVar2 != 0) {
          if ((*(byte *)(iVar2 + 0x54) & 0x40) == 0) {
            *(uint *)(iVar2 + 0xf8) = DAT_1003a7f8;
          }
          *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) & 0xffffffbf;
          if ((iVar2 != 0) && ((DAT_1003d618[6] == 0 || ((*(byte *)(iVar2 + 0x54) & 8) != 0)))) {
            DAT_1003d618[4] = 1;
            *(uint *)(iVar2 + 0x54) = *(uint *)(iVar2 + 0x54) & 0xfffffff7;
            DAT_1003a7f0 = DAT_1003a7f0 + 1;
            DVar5 = timeGetTime();
            if (1000 < DVar5 - _DAT_1003a7f4) {
              DAT_1003a7d8 = (uint)(DAT_1003a7f0 * 1000) / (DVar5 - _DAT_1003a7f4);
              _DAT_1003a7f4 = timeGetTime();
              DAT_1003a7f0 = 0;
              DAT_1003a7dc = DAT_1003a7dc + DAT_1003a7d8;
              DAT_1003a7e0 = DAT_1003a7e0 + 1;
            }
            DAT_1003d618[0xc] = 0;
            DAT_1003d618[0xd] = 0;
            DAT_1003d618[0xe] = (DAT_1003d618[0x12] - DAT_1003d618[0x10]) + 1;
            DAT_1003d618[0xf] = (DAT_1003d618[0x13] - DAT_1003d618[0x11]) + 1;
            FUN_10006198();
            if (DAT_1003d618[5] != 0) {
              FUN_10005bd1();
            }
          }
        }
      }
    }
    if (*(short *)(DAT_1003d618 + 2) == 2) {
      *(undefined2 *)(DAT_1003d618 + 2) = 3;
    }
    for (local_c = 0; local_c < DAT_10040268; local_c = local_c + 1) {
      local_10 = *(void **)(DAT_10040264 + local_c * 4);
      if (((local_10 != (void *)0x0) && (*(int *)((int)local_10 + 0xec) == 6)) &&
         ((DAT_1003d618[4] != 0 ||
          ((DAT_1003d618[6] != 0 &&
           ((uint)(*(int *)((int)local_10 + 0xf4) + *(int *)((int)local_10 + 0xf8)) < DAT_1003a7f8))
          )))) {
        if ((void *)DAT_1003d618[0x1e] != local_10) {
          FUN_10028fb2(local_10);
          local_10 = *(void **)(DAT_10040264 + local_c * 4);
          if (local_10 != (void *)0x0) {
            if (((*(byte *)((int)local_10 + 0x54) & 8) != 0) && (DAT_1003d618[6] != 0)) {
              uVar3 = *(undefined4 *)((int)local_10 + 8);
              RtLoad(DAT_1003d618[0x12a],uVar3);
              puVar6 = (undefined4 *)RtGetResource(DAT_1003d618[0x12a],uVar3);
              uVar3 = *puVar6;
              lVar7 = FUN_10006ec8();
              SpriteSetLevel(DAT_1003d618[0x127],uVar3,(int)lVar7);
            }
            if ((*(byte *)((int)local_10 + 0x54) & 0x40) == 0) {
              *(uint *)((int)local_10 + 0xf8) = DAT_1003a7f8;
            }
            *(uint *)((int)local_10 + 0x54) = *(uint *)((int)local_10 + 0x54) & 0xffffffbf;
          }
        }
        if (*(short *)(DAT_1003d618 + 2) == 0) {
          return;
        }
        if (local_10 != (void *)0x0) {
          FUN_10029059((int)local_10);
        }
      }
    }
    if (DAT_1003d618[0x1e] == 0) {
      DVar5 = timeGetTime();
      DAT_1003a7e8 = DVar5 - DAT_1003a7f8;
    }
    else if ((DAT_1003d618[4] != 0) || (DAT_1003d618[6] != 0)) {
      DVar5 = timeGetTime();
      DAT_1003a7e8 = DVar5 - DAT_1003a7f8;
    }
    if (*(short *)(DAT_1003d618 + 2) != 5) break;
    *(undefined2 *)(DAT_1003d618 + 2) = 3;
  case 3:
    if (DAT_1003d618[6] == 0) {
      if (DAT_1003d618[0xc] == 30000) {
        *(undefined2 *)(DAT_1003d618 + 2) = 1;
      }
      else {
        bVar4 = FUN_10029eb1();
        if (CONCAT31(extraout_var,bVar4) == 0) {
          *(undefined2 *)(DAT_1003d618 + 2) = 1;
        }
      }
    }
    else {
      for (local_c = 0; local_c < DAT_10040268; local_c = local_c + 1) {
        iVar2 = *(int *)(DAT_10040264 + local_c * 4);
        if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x54) & 8) != 0)) {
          FUN_10029f5c(iVar2);
        }
      }
      *(undefined2 *)(DAT_1003d618 + 2) = 1;
    }
    break;
  case 4:
  case 6:
    break;
  case 0xffff:
  }
  DVar5 = timeGetTime();
  DAT_1003d618[0x24] = DVar5;
  return;
}

