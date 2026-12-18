// rea decompile_all
// name: FUN_10019542
// address: 0x10019542
// body: available
// range: 0x10019542-0x10019845 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * __cdecl FUN_10019542(undefined4 *param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *extraout_ECX;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  float10 fVar10;
  int *local_3c;
  undefined4 *local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  uint local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_3c = (int *)*param_1;
  local_38 = (undefined4 *)winmalloc(0x68,0);
  for (local_30 = (undefined4 *)0x0; (int)local_30 < 4; local_30 = (undefined4 *)((int)local_30 + 1)
      ) {
    local_34 = *local_3c;
    local_3c = local_3c + 1;
    local_38[(int)local_30] = (local_34 * 3 + -3) * 4 + *(int *)(param_2 + 4);
  }
  pfVar1 = (float *)*local_38;
  pfVar2 = (float *)local_38[2];
  local_2c = (undefined4 *)(*pfVar2 - *pfVar1);
  local_28 = pfVar2[1] - pfVar1[1];
  local_24 = pfVar2[2] - pfVar1[2];
  local_38[4] = 0;
  local_38[8] = 0;
  local_38[5] = 0;
  local_38[9] = local_24;
  local_38[6] = local_2c;
  local_38[10] = local_24;
  local_38[7] = local_2c;
  local_38[0xb] = 0;
  puVar4 = local_2c;
  for (local_30 = (undefined4 *)0x0; (int)local_30 < 4; local_30 = (undefined4 *)((int)local_30 + 1)
      ) {
    local_38[(int)local_30 + 0x11] = 0;
    puVar4 = local_38;
  }
  if (*local_3c == 0x3d) {
    local_14 = local_3c[1];
    piVar7 = local_3c + 2;
    piVar8 = local_3c + 3;
    local_3c = piVar7;
    FUN_100039cf((char *)piVar8,*piVar7);
    local_3c = (int *)((int)local_3c + ((local_14 & 0xfffffffc) - 4));
    puVar4 = extraout_ECX;
  }
  if (*local_3c == 0x2e) {
    local_14 = local_3c[1];
    uVar5 = 0xffffffff;
    piVar7 = local_3c + 2;
    do {
      piVar8 = piVar7;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      piVar8 = (int *)((int)piVar7 + 1);
      iVar3 = *piVar7;
      piVar7 = piVar8;
    } while ((char)iVar3 != '\0');
    uVar5 = ~uVar5;
    puVar4 = (undefined4 *)((int)piVar8 - uVar5);
    puVar9 = local_38 + 0xd;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar9 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    local_3c = local_3c + 2 + local_14;
    puVar4 = (undefined4 *)0x0;
  }
  for (local_30 = (undefined4 *)0x0; (int)local_30 < 4; local_30 = (undefined4 *)((int)local_30 + 1)
      ) {
    if (*local_3c == 0x23) {
      local_3c = local_3c + 1;
      puVar4 = FUN_10019542(&local_3c,param_2);
      local_38[(int)local_30 + 0x11] = puVar4;
      puVar4 = local_30;
    }
    else {
      local_38[(int)local_30 + 0x11] = 0;
      puVar4 = local_38;
      local_3c = local_3c + 1;
    }
  }
  pfVar1 = (float *)local_38[1];
  pfVar2 = (float *)*local_38;
  local_10 = *pfVar2 - *pfVar1;
  local_c = pfVar2[1] - pfVar1[1];
  local_8 = pfVar2[2] - pfVar1[2];
  fVar10 = (float10)FUN_10018ffb(puVar4);
  local_38[0x19] = (float)fVar10;
  pfVar1 = (float *)local_38[1];
  pfVar2 = (float *)local_38[2];
  local_20 = *pfVar2 - *pfVar1;
  local_1c = pfVar2[1] - pfVar1[1];
  local_18 = pfVar2[2] - pfVar1[2];
  (*DAT_10041690)(&local_10);
  (*DAT_10041690)(&local_20);
  local_38[0x15] = local_c * local_18 - local_1c * local_8;
  local_38[0x16] = local_8 * local_20 - local_18 * local_10;
  local_38[0x17] = local_1c * local_10 - local_c * local_20;
  *param_1 = local_3c;
  return local_38;
}

