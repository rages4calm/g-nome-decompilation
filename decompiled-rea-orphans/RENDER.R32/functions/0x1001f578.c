// rea decompile_all
// name: FUN_1001f578
// address: 0x1001f578
// body: available
// range: 0x1001f578-0x1001fb28 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_1001f578(undefined4 param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint local_38;
  byte local_34;
  uint local_24;
  byte local_20;
  byte local_1e;
  undefined4 local_1c;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined2 local_8;
  ushort local_6;
  
  DAT_1003d618 = &DAT_1003cf38;
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_1001f027();
    if (iVar1 < 0) {
      if (param_2[2] != 0) {
        (*(code *)param_2[2])(param_2[5]);
      }
      iVar1 = 0;
    }
    else {
      puVar7 = &local_24;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *param_3;
        param_3 = param_3 + 1;
        puVar7 = puVar7 + 1;
      }
      if (local_20 == 0) {
        local_38 = ((int)(uint)local_6 >> 3) * local_10 * 2 & 0xffffe000;
      }
      else if (local_1e == 0) {
        local_38 = local_24;
      }
      else {
        local_38 = local_24 << (local_6 == 0x10) + 1;
      }
      if (local_1e == 0) {
        if (local_24 < local_38) {
          local_38 = local_24;
        }
      }
      else if (local_24 << (local_6 == 0x10) + 1 < local_38) {
        local_38 = local_24 << (local_6 == 0x10) + 1;
      }
      if (local_1e == 0) {
        *(uint *)(DAT_1003d618[0x12e] + 0x1c + iVar1 * 0x50) = local_24;
      }
      else {
        local_38 = local_38 >> (local_6 == 0x10) + 1;
        *(uint *)(DAT_1003d618[0x12e] + 0x1c + iVar1 * 0x50) = local_24 << (local_6 == 0x10) + 1;
      }
      *(uint *)(DAT_1003d618[0x12e] + 0x2a + iVar1 * 0x50) = local_38;
      *(uint *)(DAT_1003d618[0x12e] + 0x24 + iVar1 * 0x50) = (uint)local_1e;
      *(uint *)(DAT_1003d618[0x12e] + 0x20 + iVar1 * 0x50) = (uint)local_20;
      *(short *)(DAT_1003d618[0x12e] + 0x28 + iVar1 * 0x50) = (short)local_1c;
      iVar4 = DAT_1003d618[0x12e] + iVar1 * 0x50;
      *(undefined4 *)(iVar4 + 0x3a) = local_14;
      *(int *)(iVar4 + 0x3e) = local_10;
      *(undefined4 *)(iVar4 + 0x42) = local_c;
      *(undefined2 *)(iVar4 + 0x46) = local_8;
      *(ushort *)(DAT_1003d618[0x12e] + 0x48 + iVar1 * 0x50) = local_6;
      *(undefined2 *)(DAT_1003d618[0x12e] + 0x4a + iVar1 * 0x50) = 0;
      *(undefined4 *)(DAT_1003d618[0x12e] + 0x32 + iVar1 * 0x50) = 0;
      if (*(int *)(DAT_1003d618[0x12e] + 0x24 + iVar1 * 0x50) == 0) {
        uVar5 = *(int *)(DAT_1003d618[0x12e] + 0x3e + iVar1 * 0x50) * ((int)(uint)local_6 >> 3) * 2
                & 0xffffe000;
        uVar2 = *(uint *)(DAT_1003d618[0x12e] + 0x2a + iVar1 * 0x50);
        if (uVar2 <= uVar5) {
          uVar5 = uVar2;
        }
        *(uint *)(DAT_1003d618[0x12e] + 0x36 + iVar1 * 0x50) = uVar5;
      }
      else {
        if (*(short *)(DAT_1003d618[0x12e] + 0x48 + iVar1 * 0x50) == 0x10) {
          local_34 = 2;
        }
        else {
          local_34 = 1;
        }
        uVar2 = *(int *)(DAT_1003d618[0x12e] + 0x3e + iVar1 * 0x50) * ((int)(uint)local_6 >> 3) * 2
                & 0xffffe000;
        uVar5 = *(int *)(DAT_1003d618[0x12e] + 0x2a + iVar1 * 0x50) << local_34;
        if (uVar5 <= uVar2) {
          uVar2 = uVar5;
        }
        *(uint *)(DAT_1003d618[0x12e] + 0x36 + iVar1 * 0x50) = uVar2;
      }
      uVar3 = winmalloc(*(undefined4 *)(DAT_1003d618[0x12e] + 0x2a + iVar1 * 0x50),0);
      *(undefined4 *)(DAT_1003d618[0x12e] + 0x2e + iVar1 * 0x50) = uVar3;
      if (*(int *)(DAT_1003d618[0x12e] + 0x2e + iVar1 * 0x50) == 0) {
        puVar9 = (undefined4 *)(DAT_1003d618[0x12e] + iVar1 * 0x50);
        for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        }
        iVar1 = 0;
      }
      else {
        piVar6 = param_2;
        piVar8 = (int *)(DAT_1003d618[0x12e] + iVar1 * 0x50);
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar8 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar8 = piVar8 + 1;
        }
        iVar4 = (*(code *)*param_2)(param_2[5],
                                    *(undefined4 *)(DAT_1003d618[0x12e] + 0x2e + iVar1 * 0x50),
                                    *(undefined4 *)(DAT_1003d618[0x12e] + 0x2a + iVar1 * 0x50));
        if (iVar4 == 0) {
          puVar9 = (undefined4 *)(DAT_1003d618[0x12e] + iVar1 * 0x50);
          for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          iVar1 = 0;
        }
        else {
          if (*(int *)(DAT_1003d618[0x12e] + 0x24 + iVar1 * 0x50) == 0) {
            piVar6 = (int *)(DAT_1003d618[0x12e] + 0x32 + iVar1 * 0x50);
            *piVar6 = *piVar6 + *(int *)(DAT_1003d618[0x12e] + 0x36 + iVar1 * 0x50);
          }
          else {
            piVar6 = (int *)(DAT_1003d618[0x12e] + 0x32 + iVar1 * 0x50);
            *piVar6 = *piVar6 + (*(uint *)(DAT_1003d618[0x12e] + 0x36 + iVar1 * 0x50) >>
                                (local_34 & 0x1f));
          }
          iVar1 = iVar1 + 1;
        }
      }
    }
  }
  return iVar1;
}

