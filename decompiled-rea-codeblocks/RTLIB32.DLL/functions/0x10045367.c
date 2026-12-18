// rea decompile_all
// name: ResExtractFile
// address: 0x10045367
// body: available
// range: 0x10045367-0x10045567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int ResExtractFile(undefined4 *param_1,uint param_2,HMMIO param_3)

{
  HMMIO pHVar1;
  LONG LVar2;
  bool bVar3;
  byte *pbVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar5;
  HPSTR pch;
  SIZE_T cch;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  SIZE_T SVar6;
  LONG local_1c;
  int local_14;
  SIZE_T local_10;
  char local_c;
  SIZE_T local_8;
  
                    /* 0x45367  103  ResExtractFile */
  if ((param_1 == (undefined4 *)0x0) || ((uint)param_1[0x116] <= param_2)) {
    local_14 = 0;
  }
  else {
    pbVar4 = (byte *)FUN_10044d1b((int)param_1,param_2);
    if ((*pbVar4 == 0) || (0xc < *pbVar4)) {
      local_14 = 0;
    }
    else {
      pHVar1 = (HMMIO)param_1[pbVar4[1] + 1];
      LVar2 = *(LONG *)(pbVar4 + 2);
      bVar3 = FUN_10045670((HMMIO)*param_1,LVar2);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        local_14 = 0;
      }
      else {
        bVar3 = FUN_10045637((HMMIO)*param_1,(HPSTR)&local_10,6);
        if (CONCAT31(extraout_var_00,bVar3) == 0) {
          local_14 = 0;
        }
        else {
          iVar5 = ResGetSize((int)param_1,param_2);
          local_8 = iVar5 - 6;
          local_1c = LVar2 + 6;
          if (local_c == '\0') {
            pch = winmalloc(64000,0);
            if (pch == (HPSTR)0x0) {
              local_14 = 0;
            }
            else {
              local_14 = 1;
              while ((local_14 != 0 && (0 < (int)local_8))) {
                cch = local_8;
                if (63999 < (int)local_8) {
                  cch = 64000;
                }
                bVar3 = FUN_10045670(pHVar1,local_1c);
                if (((CONCAT31(extraout_var_01,bVar3) == 0) ||
                    (bVar3 = FUN_10045637(pHVar1,pch,cch), CONCAT31(extraout_var_02,bVar3) == 0)) ||
                   (SVar6 = mmioWrite(param_3,pch,cch), SVar6 != cch)) {
                  local_14 = 0;
                }
                else {
                  local_14 = 1;
                }
                if (local_14 != 0) {
                  local_1c = local_1c + cch;
                  local_8 = local_8 - cch;
                  if (param_1[0x66] != 0) {
                    (*(code *)param_1[0x66])();
                  }
                }
              }
              winfree(pch);
            }
          }
          else {
            local_14 = FUN_10045568(param_1[0x11b],pHVar1,param_3,local_8,local_10);
          }
        }
      }
    }
  }
  return local_14;
}

