// rea decompile_all
// name: AmputateClump
// address: 0x10007152
// body: available
// range: 0x10007152-0x100073fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl
AmputateClump(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  DWORD DVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
                    /* 0x7152  8  AmputateClump */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar3;
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  piVar3 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_3);
  local_8 = *piVar3;
  if (param_4 != 0) {
    local_c = *(undefined4 *)(local_8 + 0x10 + param_4 * 4);
    iVar4 = FUN_100295c6();
    if (iVar4 == -1) {
      param_2 = 0;
    }
    else {
      uVar5 = winmalloc(*(int *)(iVar1 + 0xe8) * 4 + 0xfc,1);
      *(undefined4 *)(DAT_10040264 + iVar4 * 4) = uVar5;
      puVar2 = *(undefined4 **)(DAT_10040264 + iVar4 * 4);
      FUN_1001a850(puVar2);
      uVar5 = RtDynamicResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),9,puVar2);
      puVar2[1] = uVar5;
      puVar2[0x20] = 0;
      puVar2[0x2e] = 0;
      puVar2[0x1f] = 0;
      puVar2[0x27] = 0;
      puVar2[0x3b] = 6;
      DVar6 = timeGetTime();
      puVar2[0x3e] = DVar6;
      puVar2[0x3d] = *(undefined4 *)(iVar1 + 0xf4);
      puVar2[0x3c] = 0;
      puVar2[0x39] = 1;
      puVar2[0x3a] = *(undefined4 *)(iVar1 + 0xe8);
      puVar2[0x16] = 0x3d4ccccd;
      puVar2[0x15] = puVar2[0x15] | 2;
      FUN_10004fd4((int)puVar2,local_c);
      (*DAT_10041494)(local_c,&local_18);
      (*DAT_1004172c)(local_c);
      DAT_10037960 = 0;
      (*DAT_10041398)(local_c,FUN_100073fe,local_8);
      uVar5 = winmalloc(DAT_10037960 * 4 + 0x14,0);
      puVar2[0x26] = uVar5;
      *(int *)(puVar2[0x26] + 4) = DAT_10037960;
      *(undefined4 *)(puVar2[0x26] + 0x10) = local_c;
      *(undefined4 **)(puVar2[0x26] + 0xc) = puVar2;
      *(undefined4 *)(puVar2[0x26] + 8) = 0;
      DAT_10037960 = 0;
      (*DAT_10041398)(local_c,FUN_10007460,puVar2[0x26]);
      FUN_1001a7ed((int)puVar2,local_18,local_14,local_10);
      FUN_10004e10((int)puVar2);
      param_2 = puVar2[1];
    }
  }
  return param_2;
}

