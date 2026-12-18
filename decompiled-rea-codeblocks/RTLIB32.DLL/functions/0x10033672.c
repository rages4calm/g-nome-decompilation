// rea decompile_all
// name: CompressBitmapData
// address: 0x10033672
// body: available
// range: 0x10033672-0x10033adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int CompressBitmapData(undefined4 *param_1,uint param_2,byte *param_3,undefined *param_4,
                      undefined4 param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint local_20;
  uint local_1c;
  int local_c;
  uint local_8;
  
                    /* 0x33672  48  CompressBitmapData */
  local_c = 1;
  while ((local_c != 0 && (param_2 != 0))) {
    if (param_2 < 0x2000) {
      local_8 = param_2;
      param_2 = 0;
    }
    else {
      local_8 = 0x1fff;
      param_2 = param_2 - 0x1fff;
    }
    uVar2 = (undefined2)local_8;
    if (DAT_100529d0 == 0) {
      uVar3 = FUN_10034f35((char *)param_3,local_8,param_1[1] + 2);
      if (uVar3 < local_8) {
        *(ushort *)param_1[1] = (ushort)uVar3 | 0x2000;
        local_c = (*(code *)param_4)(param_1[1],uVar3 + 2,param_5);
      }
      else {
        *(undefined2 *)param_1[1] = uVar2;
        (*(code *)param_4)(param_1[1],2,param_5);
        local_c = (*(code *)param_4)(param_3,local_8,param_5);
      }
    }
    else if (DAT_100529d0 == 1) {
      FUN_100345c0((undefined4 *)*param_1,0xb);
      uVar3 = FUN_100347c0((uint *)*param_1,local_8,param_3,param_1[2] + 2);
      if (uVar3 < local_8) {
        *(ushort *)param_1[2] = (ushort)uVar3 | 0x6000;
        local_c = (*(code *)param_4)(param_1[2],uVar3 + 2,param_5);
      }
      else {
        *(undefined2 *)param_1[1] = uVar2;
        (*(code *)param_4)(param_1[1],2,param_5);
        local_c = (*(code *)param_4)(param_3,local_8,param_5);
      }
    }
    else {
      uVar3 = FUN_10034f35((char *)param_3,local_8,param_1[1] + 2);
      FUN_100345c0((undefined4 *)*param_1,0xb);
      local_20 = FUN_100347c0((uint *)*param_1,local_8,param_3,param_1[2] + 2);
      if (local_8 < 0x1001) {
        FUN_100345c0((undefined4 *)*param_1,10);
        local_1c = FUN_100347c0((uint *)*param_1,local_8,param_3,param_1[3] + 2);
        if (local_1c < local_20) {
          uVar1 = 0x4000;
          local_20 = local_1c;
        }
        else {
          FUN_100345c0((undefined4 *)*param_1,0xc);
          local_1c = FUN_100347c0((uint *)*param_1,local_8,param_3,param_1[3] + 2);
          if (local_20 < local_1c) {
            uVar1 = 0x6000;
          }
          else {
            uVar1 = 0x8000;
            local_20 = local_1c;
          }
        }
      }
      else {
        FUN_100345c0((undefined4 *)*param_1,0xc);
        local_1c = FUN_100347c0((uint *)*param_1,local_8,param_3,param_1[3] + 2);
        if (local_1c < local_20) {
          uVar1 = 0x8000;
          local_20 = local_1c;
        }
        else {
          FUN_100345c0((undefined4 *)*param_1,10);
          local_1c = FUN_100347c0((uint *)*param_1,local_8,param_3,param_1[3] + 2);
          if (local_20 < local_1c) {
            uVar1 = 0x6000;
          }
          else {
            uVar1 = 0x4000;
            local_20 = local_1c;
          }
        }
      }
      if ((uVar3 < local_8) || (local_20 < local_8)) {
        if ((uVar3 < 0x1fff) && (uVar3 < local_20)) {
          *(ushort *)param_1[1] = (ushort)uVar3 | 0x2000;
          local_c = (*(code *)param_4)(param_1[1],uVar3 + 2,param_5);
        }
        else if (uVar1 == 0x6000) {
          *(ushort *)param_1[2] = (ushort)local_20 | 0x6000;
          local_c = (*(code *)param_4)(param_1[2],local_20 + 2,param_5);
        }
        else {
          *(ushort *)param_1[3] = uVar1 | (ushort)local_1c;
          local_c = (*(code *)param_4)(param_1[3],local_1c + 2,param_5);
        }
      }
      else {
        *(undefined2 *)param_1[1] = uVar2;
        (*(code *)param_4)(param_1[1],2,param_5);
        local_c = (*(code *)param_4)(param_3,local_8,param_5);
      }
    }
    if (param_2 != 0) {
      param_3 = param_3 + 0x1fff;
    }
  }
  return local_c;
}

