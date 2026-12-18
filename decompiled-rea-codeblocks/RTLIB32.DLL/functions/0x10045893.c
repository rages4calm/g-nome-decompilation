// rea decompile_all
// name: ResLoadResource
// address: 0x10045893
// body: available
// range: 0x10045893-0x10045add inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


byte * ResLoadResource(int param_1,uint param_2,SIZE_T *param_3)

{
  byte bVar1;
  SIZE_T SVar2;
  HMMIO pHVar3;
  bool bVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint local_24;
  byte *local_1c;
  byte *local_14;
  int local_10;
  
                    /* 0x45893  117  ResLoadResource */
  if ((param_1 == 0) || (*(uint *)(param_1 + 0x458) <= param_2)) {
    pbVar5 = (byte *)0x0;
  }
  else {
    pbVar6 = (byte *)FUN_10044d1b(param_1,param_2);
    SVar2 = *(SIZE_T *)(pbVar6 + 6);
    pbVar5 = *(byte **)(pbVar6 + 2);
    bVar1 = *pbVar6;
    if ((bVar1 < 0xd) || (0x16 < bVar1)) {
      pHVar3 = *(HMMIO *)(param_1 + 4 + (uint)pbVar6[1] * 4);
      bVar4 = FUN_10045670(pHVar3,(LONG)pbVar5);
      if (CONCAT31(extraout_var,bVar4) == 0) {
        pbVar5 = (byte *)0x0;
      }
      else {
        *(undefined4 *)(param_1 + 0x450) = 0;
        if (bVar1 == 1) {
          pbVar5 = FUN_10045ade(param_1,pHVar3,SVar2,param_3);
        }
        else {
          pbVar5 = winmalloc(SVar2,0);
          if (pbVar5 == (byte *)0x0) {
            pbVar5 = (byte *)0x0;
          }
          else {
            if (*(int *)(param_1 + 0x198) == 0) {
              bVar4 = FUN_10045637(pHVar3,(HPSTR)pbVar5,SVar2);
              local_10 = CONCAT31(extraout_var_00,bVar4);
            }
            else {
              local_10 = FUN_10045c44(param_1,pHVar3,(HPSTR)pbVar5,SVar2);
            }
            if (local_10 == 0) {
              pbVar5 = (byte *)winfree(pbVar5);
            }
            else if (bVar1 == 0xb) {
              *(byte **)pbVar5 = pbVar5 + 0x3c;
              pbVar5[8] = 1;
              pbVar5[9] = 0;
              pbVar5[10] = 0;
              pbVar5[0xb] = 0;
              if (param_3 != (SIZE_T *)0x0) {
                *param_3 = SVar2;
              }
            }
            else if (param_3 != (SIZE_T *)0x0) {
              *param_3 = SVar2;
            }
          }
        }
      }
    }
    else {
      if (param_3 != (SIZE_T *)0x0) {
        *param_3 = SVar2;
      }
      if (param_2 < *(uint *)(param_1 + 0x464)) {
        for (local_24 = 0;
            (local_24 < *(uint *)(param_1 + 0x3bc) &&
            (*(byte **)(param_1 + 0x2fc + local_24 * 4) <= pbVar5)); local_24 = local_24 + 1) {
        }
        local_1c = pbVar5;
        if (local_24 != 0) {
          local_1c = pbVar5 + -*(int *)(param_1 + 0x2f8 + local_24 * 4);
        }
        pbVar5 = local_1c + *(int *)(param_1 + 0x1c8 + local_24 * 4);
      }
    }
  }
  return pbVar5;
}

