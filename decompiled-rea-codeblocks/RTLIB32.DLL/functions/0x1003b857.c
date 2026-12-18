// rea decompile_all
// name: SpriteInitLibrary
// address: 0x1003b857
// body: available
// range: 0x1003b857-0x1003bb46 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * SpriteInitLibrary(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
                    /* 0x3b857  255  SpriteInitLibrary */
  if (param_2 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_1003bb47();
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      DAT_10060428 = puVar2;
      uVar3 = IsMMX();
      DAT_10060428[0x63b] = uVar3;
      DAT_10060428[0x63a] = 0;
      if (DAT_10060428[0x63a] == 0) {
        DAT_10060428[0x632] = 0;
      }
      else {
        DAT_10060428[0x632] = 1;
      }
      DAT_10060428[0x633] = 0;
      if (4 < param_3) {
        param_3 = 0;
      }
      DAT_10060428[0x503] = param_1;
      DAT_10060428[0x118] = param_2;
      DAT_10060428[0x610] = param_3;
      uVar4 = GetDeviceCaps((HDC)DAT_10060428[0x118],0x26);
      DAT_10060428[0x636] = uVar4 & 0x100;
      DAT_10060428[10] = 0x28;
      *(undefined2 *)(DAT_10060428 + 0xd) = 1;
      *(undefined2 *)((int)DAT_10060428 + 0x36) = 8;
      DAT_10060428[0xe] = 0;
      DAT_10060428[0x60a] = 1;
      iVar5 = GetSystemMetrics(0);
      DAT_10060428[0x611] = iVar5;
      iVar5 = GetSystemMetrics(1);
      DAT_10060428[0x612] = iVar5;
      DAT_10060428[0x620] = -((DAT_10060428[0x611] + -1) / 2);
      DAT_10060428[0x621] = -((DAT_10060428[0x612] + -1) / 2);
      DAT_10060428[0x622] = DAT_10060428[0x620] + DAT_10060428[0x611];
      DAT_10060428[0x623] = DAT_10060428[0x621] + DAT_10060428[0x612];
      puVar1 = DAT_10060428;
      DAT_10060428[0x624] = DAT_10060428[0x620];
      puVar1[0x625] = puVar1[0x621];
      puVar1[0x626] = puVar1[0x622];
      puVar1[0x627] = puVar1[0x623];
      puVar1 = DAT_10060428;
      DAT_10060428[0x618] = DAT_10060428[0x620];
      puVar1[0x619] = puVar1[0x621];
      puVar1[0x61a] = puVar1[0x622];
      puVar1[0x61b] = puVar1[0x623];
      SetViewportOrgEx((HDC)DAT_10060428[0x118],(uint)DAT_10060428[0x611] >> 1,
                       (uint)DAT_10060428[0x612] >> 1,(LPPOINT)0x0);
      iVar5 = FUN_1003b1d0(0x100,0xfe);
      if (iVar5 == 0) {
        puVar2 = (undefined4 *)FUN_1003b80c(puVar2);
      }
      else {
        SpriteSetBackground((int)puVar2,0,(undefined4 *)0x0);
        FUN_10039f4c();
        DAT_10060428[1] = DAT_10060428 + 0x11b;
        *DAT_10060428 = DAT_10060428[1];
        DAT_10060428[2] = *DAT_10060428;
      }
    }
  }
  return puVar2;
}

