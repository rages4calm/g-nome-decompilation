// rea decompile_all
// name: ResCopyResource
// address: 0x10044fa4
// body: available
// range: 0x10044fa4-0x10045131 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint ResCopyResource(int param_1,uint param_2)

{
  byte bVar1;
  SIZE_T SVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int extraout_EDX;
  int iVar5;
  int extraout_EDX_00;
  byte *local_14;
  uint local_8;
  
                    /* 0x44fa4  88  ResCopyResource */
  if ((param_1 == 0) || (*(uint *)(param_1 + 0x458) <= param_2)) {
    local_8 = 0;
  }
  else {
    pbVar3 = (byte *)FUN_10044d1b(param_1,param_2);
    bVar1 = *pbVar3;
    if (bVar1 == 0) {
      local_8 = 0;
    }
    else {
      iVar5 = extraout_EDX;
      for (local_8 = *(uint *)(param_1 + 0x464); local_8 < *(uint *)(param_1 + 0x458);
          local_8 = local_8 + 1) {
        local_14 = (byte *)FUN_10044d1b(param_1,local_8);
        iVar5 = extraout_EDX_00;
        if (*local_14 == 0) break;
      }
      if (local_8 < *(uint *)(param_1 + 0x458)) {
        if ((bVar1 < 0xd) || (0x16 < bVar1)) {
          FUN_10024a50(local_8,iVar5,(undefined4 *)local_14,(undefined4 *)pbVar3,10);
        }
        else {
          SVar2 = *(SIZE_T *)(pbVar3 + 6);
          puVar4 = winmalloc(SVar2,0);
          if (puVar4 == (undefined4 *)0x0) {
            local_8 = 0;
          }
          else {
            pbVar3 = ResLoadResource(param_1,param_2,(SIZE_T *)0x0);
            if (pbVar3 == (byte *)0x0) {
              winfree(puVar4);
              local_8 = 0;
            }
            else {
              CopyHugeBytes(puVar4,(undefined4 *)pbVar3,SVar2);
              *(undefined4 **)(local_14 + 2) = puVar4;
              *(SIZE_T *)(local_14 + 6) = SVar2;
              *local_14 = bVar1;
              if (bVar1 == 0x14) {
                FUN_10045132(puVar4);
              }
            }
          }
        }
      }
      else {
        local_8 = 0;
      }
    }
  }
  return local_8;
}

