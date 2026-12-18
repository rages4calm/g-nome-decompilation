// rea decompile_all
// name: LinearSearch
// address: 0x1002afb8
// body: available
// range: 0x1002afb8-0x1002b061 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 LinearSearch(byte *param_1,byte *param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uStack_10;
  
                    /* 0x2afb8  78  LinearSearch */
  if (param_3 != 0) {
    sVar1 = 0;
    pbVar7 = param_2;
    iVar3 = param_3;
    while (pbVar6 = param_1, DAT_100503f0 = pbVar7, param_4 != 0) {
      while( true ) {
        bVar4 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        bVar5 = *pbVar6;
        if (bVar4 == 0) break;
        if ((0x40 < bVar4) && (bVar4 < 0x5b)) {
          bVar4 = bVar4 | 0x20;
        }
        if ((0x40 < bVar5) && (bVar5 < 0x5b)) {
          bVar5 = bVar5 | 0x20;
        }
        pbVar6 = pbVar6 + 1;
        if (bVar4 != bVar5) {
          param_3 = param_3 + -1;
          if (param_3 == 0) goto LAB_1002b045;
          do {
            bVar4 = *pbVar7;
            pbVar7 = pbVar7 + 1;
          } while (bVar4 != 0);
          sVar1 = sVar1 + 1;
          pbVar6 = param_1;
          DAT_100503f0 = pbVar7;
        }
      }
      if (bVar5 == 0) goto LAB_1002b04e;
      sVar1 = sVar1 + 1;
      iVar3 = 0;
      param_3 = param_3 + -1;
      param_4 = param_3;
    }
LAB_1002b01a:
    do {
      DAT_100503f0 = pbVar7;
      pbVar6 = param_1;
      pbVar7 = DAT_100503f0;
      do {
        bVar4 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        bVar5 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        if (bVar4 == 0) {
          if (bVar5 == 0) goto LAB_1002b04e;
          sVar1 = sVar1 + 1;
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) goto LAB_1002b045;
          goto LAB_1002b01a;
        }
      } while (bVar4 == bVar5);
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) break;
      do {
        bVar4 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      } while (bVar4 != 0);
      sVar1 = sVar1 + 1;
    } while( true );
  }
LAB_1002b045:
  sVar1 = -1;
  sVar2 = -1;
LAB_1002b057:
  uStack_10 = CONCAT22(sVar2,sVar1);
  return uStack_10;
LAB_1002b04e:
  sVar2 = (short)DAT_100503f0 - (short)param_2;
  goto LAB_1002b057;
}

