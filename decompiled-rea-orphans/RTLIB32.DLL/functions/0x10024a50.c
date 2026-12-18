// rea decompile_all
// name: FUN_10024a50
// address: 0x10024a50
// body: available
// range: 0x10024a50-0x10024a86 inclusive
// range: 0x10024aac-0x10024ab8 inclusive
// range: 0x10024abc-0x10024ac6 inclusive
// range: 0x10024ac8-0x10024aec inclusive
// range: 0x10024af0-0x10024af8 inclusive
// range: 0x10024afc-0x10024b1f inclusive
// range: 0x10024b30-0x10024b45 inclusive
// range: 0x10024b48-0x10024b65 inclusive
// range: 0x10024b68-0x10024b92 inclusive
// range: 0x10024b94-0x10024b9d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * __fastcall
FUN_10024a50(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((param_4 < param_3) && (param_3 < (undefined4 *)((int)param_4 + param_5))) {
    puVar3 = (undefined4 *)((int)param_4 + param_5);
    puVar5 = (undefined4 *)((int)param_3 + param_5);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = param_5 >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(param_5 & 3) {
      case 1:
switchD_10024b19_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return param_3;
      case 2:
switchD_10024b19_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return param_3;
      case 3:
switchD_10024b19_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return param_3;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (param_5 < 0xd) {
        for (; param_5 != 0; param_5 = param_5 - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return param_3;
      }
      uVar2 = -param_2 & 3;
      uVar1 = param_5 - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_10024b19_caseD_1;
      case 2:
        goto switchD_10024b19_caseD_2;
      case 3:
        goto switchD_10024b19_caseD_3;
      }
    }
    return param_3;
  }
  puVar3 = param_3;
  if (((uint)param_3 & 3) == 0) {
    for (uVar1 = param_5 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *param_4;
      param_4 = param_4 + 1;
      puVar3 = puVar3 + 1;
    }
    switch(param_5 & 3) {
    case 1:
switchD_10024a80_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)param_4;
      return param_3;
    case 2:
switchD_10024a80_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)param_4;
      return param_3;
    case 3:
switchD_10024a80_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)param_4;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)param_4 + 2);
      return param_3;
    }
  }
  else {
    if (param_5 < 0xd) {
      for (; param_5 != 0; param_5 = param_5 - 1) {
        *(undefined1 *)puVar3 = *(undefined1 *)param_4;
        param_4 = (undefined4 *)((int)param_4 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      return param_3;
    }
    uVar2 = -(int)param_3 & 3;
    uVar1 = param_5 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *param_4;
      param_4 = param_4 + 1;
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_10024a80_caseD_1;
    case 2:
      goto switchD_10024a80_caseD_2;
    case 3:
      goto switchD_10024a80_caseD_3;
    }
  }
  return param_3;
}

