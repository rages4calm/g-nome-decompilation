// rea decompile_all
// name: SpriteIsPicked
// address: 0x10037531
// body: available
// range: 0x10037531-0x100376e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8 __fastcall
SpriteIsPicked(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5,
              int param_6)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int *local_c;
  
                    /* 0x37531  256  SpriteIsPicked */
  DAT_10060428 = param_3;
  if (*(int *)(param_4[7] + 0x2c) == 2) {
    uVar2 = 0;
  }
  else if ((((uint)param_4[0x21] >> 0x13 & 1) == 0) && (*(int *)(param_4[7] + 0x2c) != 1)) {
    uVar2 = 0;
  }
  else if ((param_5 < param_4[0xb]) ||
          (((param_4[0xd] <= param_5 || (param_6 < param_4[0xc])) || (param_4[0xe] <= param_6)))) {
    uVar2 = 0;
  }
  else if ((*(byte *)(param_4 + 0x21) & 1) == 0) {
    if (param_4[0x1e] == 0) {
      uVar3 = FUN_10043050(param_4,param_2,*param_4,param_5 - param_4[0xb],param_6 - param_4[0xc],
                           param_4[0x19]);
      param_2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      if ((int)uVar3 != 0) {
        uVar2 = 1;
        goto LAB_100376dc;
      }
    }
    else {
      local_c = (int *)param_4[2];
      for (uVar1 = 0; uVar3 = CONCAT44(param_2,param_4), (uint)uVar1 < (uint)param_4[0x1e];
          uVar1 = uVar1 + 1) {
        if (((local_c[1] <= param_5) && (param_5 < local_c[3])) &&
           ((local_c[2] <= param_6 && (param_6 < local_c[4])))) {
          uVar3 = FUN_10043050(local_c,param_2,*local_c,param_5 - local_c[1],param_6 - local_c[2],
                               param_4[0x19]);
          param_2 = (undefined4)((ulonglong)uVar3 >> 0x20);
          if ((int)uVar3 != 0) {
            uVar2 = 1;
            goto LAB_100376dc;
          }
        }
        local_c = local_c + 5;
      }
    }
    param_2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
LAB_100376dc:
  return CONCAT44(param_2,uVar2);
}

