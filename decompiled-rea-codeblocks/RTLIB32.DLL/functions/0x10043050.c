// rea decompile_all
// name: FUN_10043050
// address: 0x10043050
// body: available
// range: 0x10043050-0x100430f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined8 __fastcall
FUN_10043050(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,uint param_6
            )

{
  byte bVar1;
  bool bVar2;
  longlong lVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  if ((*(uint *)(param_3 + 0x10) & 0x80) == 0) {
    if ((param_6 & 0xff00) == 0) {
      param_5 = (*(int *)(param_3 + 0xc) - param_5) - 1;
    }
    lVar3 = (ulonglong)param_5 * (ulonglong)*(uint *)(param_3 + 8);
    param_2 = (undefined4)((ulonglong)lVar3 >> 0x20);
    if ((param_6 & 0xff) != 0) {
      param_4 = (*(int *)(param_3 + 4) - param_4) + -1;
    }
    pbVar8 = (byte *)(*(int *)(param_3 + 0x20) + (int)lVar3 + param_4);
  }
  else {
    if ((param_6 & 0xff00) != 0) {
      param_5 = (*(int *)(param_3 + 0xc) - param_5) - 1;
    }
    if ((param_6 & 0xff) != 0) {
      param_4 = (*(int *)(param_3 + 4) - param_4) + -1;
    }
    pbVar4 = (byte *)(*(int *)(param_3 + 0x20) +
                     (uint)*(ushort *)(param_5 * 2 + *(int *)(param_3 + 0x20)));
    do {
      while( true ) {
        pbVar8 = pbVar4;
        bVar1 = *pbVar8;
        pbVar7 = pbVar8 + 1;
        if (bVar1 < 0x80) break;
        uVar5 = bVar1 ^ 0xff;
        if (bVar1 == 0xff) {
          uVar5 = (uint)*pbVar7;
          iVar6 = param_4 - uVar5;
          bVar2 = param_4 < (int)uVar5;
          param_4 = iVar6;
          pbVar4 = pbVar8 + uVar5 + 2;
          if (bVar2) {
            pbVar8 = pbVar8 + uVar5 + 2 + iVar6;
            goto LAB_100430ed;
          }
        }
        else {
          iVar6 = param_4 - uVar5;
          bVar2 = param_4 < (int)uVar5;
          param_4 = iVar6;
          pbVar4 = pbVar7 + uVar5;
          if (bVar2) {
            pbVar8 = pbVar7 + uVar5 + iVar6;
            goto LAB_100430ed;
          }
        }
      }
      bVar2 = (int)(uint)bVar1 <= param_4;
      param_4 = param_4 - (uint)bVar1;
      pbVar4 = pbVar8 + 2;
    } while (bVar2);
    pbVar8 = pbVar8 + 1;
  }
LAB_100430ed:
  return CONCAT44(param_2,(uint)*pbVar8);
}

