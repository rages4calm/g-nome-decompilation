// rea decompile_all
// name: FUN_10011aa9
// address: 0x10011aa9
// body: available
// range: 0x10011aa9-0x10011cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_10011aa9(int *param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined3 extraout_var;
  uint *local_24;
  uint local_20;
  uint *local_1c;
  uint local_18;
  byte *local_10;
  uint local_c;
  uint local_8;
  
  if ((((param_3 == 1) || (param_3 == 0xf)) || (param_3 == 0x10)) || (param_3 == 0x14)) {
    iVar3 = FUN_1001291c(param_2,param_3);
    if (iVar3 == 0) {
      if (param_3 == 1) {
        local_1c = (uint *)*param_1;
        for (local_18 = 0; local_18 < (uint)param_1[1]; local_18 = local_18 + 1) {
          if (*local_1c == param_2) {
            return 1;
          }
          local_1c = local_1c + 1;
        }
        puVar4 = FUN_10001da0(param_1);
        if (puVar4 == (uint *)0x0) {
          uVar2 = 0;
        }
        else {
          *puVar4 = param_2;
          uVar2 = 1;
        }
      }
      else if (param_3 == 0xf) {
        puVar4 = (uint *)FUN_10012b18(param_2,(SIZE_T *)0x0);
        if (puVar4 == (uint *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar5 = *puVar4;
          iVar3 = FUN_1001291c(uVar5,1);
          if (iVar3 == 0) {
            local_24 = (uint *)*param_1;
            for (local_20 = 0; local_20 < (uint)param_1[1]; local_20 = local_20 + 1) {
              if (*local_24 == uVar5) {
                return 1;
              }
              local_24 = local_24 + 1;
            }
            puVar4 = FUN_10001da0(param_1);
            if (puVar4 == (uint *)0x0) {
              uVar2 = 0;
            }
            else {
              *puVar4 = uVar5;
              uVar2 = 1;
            }
          }
          else {
            uVar2 = 1;
          }
        }
      }
      else {
        local_10 = FUN_10012b18(param_2,&local_c);
        if (local_10 == (byte *)0x0) {
          uVar2 = 0;
        }
        else {
          if (param_3 == 0x14) {
            local_10 = local_10 + 0x26;
            local_c = local_c - 0x26;
          }
          uVar5 = local_c >> 2;
          for (local_8 = 0; local_8 < uVar5; local_8 = local_8 + 1) {
            uVar1 = ResGetType(*(int *)(DAT_10054788 + 0xbcc),*(uint *)(local_10 + local_8 * 4));
            iVar3 = FUN_10011aa9(param_1,*(uint *)(local_10 + local_8 * 4),
                                 CONCAT31(extraout_var,uVar1));
            if (iVar3 == 0) {
              return 0;
            }
          }
          uVar2 = 1;
        }
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

