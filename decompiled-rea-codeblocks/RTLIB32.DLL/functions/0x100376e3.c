// rea decompile_all
// name: SpritePicked
// address: 0x100376e3
// body: available
// range: 0x100376e3-0x10037910 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int * __fastcall SpritePicked(undefined4 param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint local_18;
  int *local_14;
  int local_8;
  
                    /* 0x376e3  264  SpritePicked */
  DAT_10060428 = param_3;
  if ((((*(int *)(param_3 + 0x1870) <= param_4) && (param_4 < *(int *)(param_3 + 0x1878))) &&
      (*(int *)(param_3 + 0x1874) <= param_5)) && (param_5 < *(int *)(param_3 + 0x187c))) {
    local_8 = *(int *)(param_3 + 0x184c);
    while (local_8 = local_8 + -1, -1 < local_8) {
      piVar1 = *(int **)(*(int *)(DAT_10060428 + 8) + local_8 * 4);
      iVar2 = *(int *)(piVar1[7] + 0x2c);
      lVar4 = CONCAT44(param_2,iVar2);
      if ((iVar2 != 2) &&
         ((lVar4 = CONCAT44(param_2,(uint)piVar1[0x21] >> 0x13),
          ((uint)piVar1[0x21] >> 0x13 & 1) != 0 || (iVar2 == 1)))) {
        if ((param_4 < piVar1[0xb]) ||
           (((piVar1[0xd] <= param_4 || (param_5 < piVar1[0xc])) || (piVar1[0xe] <= param_5)))) {
          lVar4 = (ulonglong)param_2 << 0x20;
        }
        else {
          if ((*(byte *)(piVar1 + 0x21) & 1) != 0) {
            return piVar1;
          }
          if (piVar1[0x1e] == 0) {
            lVar4 = FUN_10043050(piVar1,param_2,*piVar1,param_4 - piVar1[0xb],param_5 - piVar1[0xc],
                                 piVar1[0x19]);
            if ((int)lVar4 != 0) {
              return piVar1;
            }
          }
          else {
            local_14 = (int *)piVar1[2];
            for (local_18 = 0; lVar4 = CONCAT44(param_2,piVar1), local_18 < (uint)piVar1[0x1e];
                local_18 = local_18 + 1) {
              if ((((local_14[1] <= param_4) && (param_4 < local_14[3])) && (local_14[2] <= param_5)
                  ) && (param_5 < local_14[4])) {
                uVar3 = FUN_10043050(local_14,param_2,*local_14,param_4 - local_14[1],
                                     param_5 - local_14[2],piVar1[0x19]);
                param_2 = (uint)((ulonglong)uVar3 >> 0x20);
                if ((int)uVar3 != 0) {
                  return piVar1;
                }
              }
              local_14 = local_14 + 5;
            }
          }
        }
      }
      param_2 = (uint)((ulonglong)lVar4 >> 0x20);
    }
  }
  return (int *)0x0;
}

