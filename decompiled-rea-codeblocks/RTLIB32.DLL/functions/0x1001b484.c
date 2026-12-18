// rea decompile_all
// name: RtInit
// address: 0x1001b484
// body: available
// range: 0x1001b484-0x1001b781 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * __cdecl RtInit(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  UINT UVar4;
  
                    /* 0x1b484  173  RtInit */
  DAT_10054788 = FUN_1001b782();
  if (DAT_10054788 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar1 = LoadStringA(DAT_10054790,200,(LPSTR)((int)DAT_10054788 + 0x9955),0x40);
  if (((iVar1 == 0) || (iVar1 = FUN_1001b8c6(param_2), iVar1 == 0)) ||
     (iVar1 = FUN_1001baf2(), iVar1 == 0)) {
    if (DAT_10054788[0x2f9] != 0) {
      SendMessageA((HWND)DAT_10054788[0x2f9],0x10,0,0);
    }
    DAT_10054788 = (undefined4 *)FUN_1001b439(DAT_10054788);
  }
  else {
    GetViewportOrgEx((HDC)DAT_10054788[0x2f1],(LPPOINT)((int)DAT_10054788 + 0x35c7));
    uVar2 = AudioGetWaveDeviceInfo(DAT_10054788[0x2e7],(undefined4 *)0x0);
    *(char *)((int)DAT_10054788 + 0x94ab) = (char)uVar2;
    *(undefined1 *)((int)DAT_10054788 + 0x94dd) = 1;
    *(undefined1 *)((int)DAT_10054788 + 0x94df) = *(undefined1 *)((int)DAT_10054788 + 0x94dd);
    uVar3 = GetDeviceCaps((HDC)DAT_10054788[0x2f1],0x26);
    if ((uVar3 & 0x100) == 0) {
      *(undefined1 *)(DAT_10054788 + 0x2533) = 0;
    }
    else {
      *(undefined1 *)(DAT_10054788 + 0x2533) = 1;
    }
    if (*(char *)(DAT_10054788 + 0x2533) == '\0') {
      *(undefined1 *)((int)DAT_10054788 + 0x94be) = 1;
    }
    else {
      *(undefined1 *)((int)DAT_10054788 + 0x94be) = 0;
    }
    iVar1 = GetDeviceCaps((HDC)DAT_10054788[0x2f1],8);
    *(int *)((int)DAT_10054788 + 0x3cd7) = iVar1;
    iVar1 = GetDeviceCaps((HDC)DAT_10054788[0x2f1],10);
    *(int *)((int)DAT_10054788 + 0x3cfb) = iVar1;
    iVar1 = GetSystemMetrics(0);
    if (iVar1 < 0x281) {
      *(undefined1 *)((int)DAT_10054788 + 0x94ad) = 1;
    }
    else {
      *(undefined1 *)((int)DAT_10054788 + 0x94ad) = 0;
    }
    UVar4 = GetPrivateProfileIntA
                      ((LPCSTR)((int)DAT_10054788 + 0x9955),s_AltTab_1004e338,0,
                       s_7THLEVEL_INI_1004e328);
    *(char *)(DAT_10054788 + 0x252c) = (char)UVar4;
    UVar4 = GetPrivateProfileIntA
                      ((LPCSTR)((int)DAT_10054788 + 0x9955),s_Debug_1004e350,0,
                       s_7THLEVEL_INI_1004e340);
    *(char *)(DAT_10054788 + 0x252e) = (char)UVar4;
    UVar4 = GetPrivateProfileIntA
                      ((LPCSTR)((int)DAT_10054788 + 0x9955),s_MaxJoySticks_1004e368,2,
                       s_7THLEVEL_INI_1004e358);
    *(UINT *)((int)DAT_10054788 + 0x3ce3) = UVar4;
    *(undefined4 *)((int)DAT_10054788 + 0x3cc7) = 1;
    MemSetNotify();
    if (*(int *)((int)DAT_10054788 + 0x3ce3) != 0) {
      FUN_1001b7d8(0);
    }
    if (1 < *(uint *)((int)DAT_10054788 + 0x3ce3)) {
      FUN_1001b7d8(1);
    }
    if (*(char *)((int)DAT_10054788 + 0x94b6) == '\0') {
      FUN_1000eb80();
    }
    UVar4 = GetPrivateProfileIntA(s_Input_1004e320,s_Timeout_1004e388,200,s_7THLEVEL_INI_1004e378);
    *(UINT *)((int)DAT_10054788 + 0x3cdb) = UVar4;
  }
  return DAT_10054788;
}

