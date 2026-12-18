// rea decompile_all
// name: ___crtGetStringTypeW
// address: 0x1000be80
// body: available
// range: 0x1000be80-0x1000c033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* Library Function - Single Match
    ___crtGetStringTypeW
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeW
          (DWORD param_1,LPCWSTR param_2,int param_3,LPWORD param_4,UINT param_5,LCID param_6)

{
  LPWORD pWVar1;
  BOOL in_EAX;
  BOOL BVar2;
  size_t _Size;
  LPSTR lpMultiByteStr;
  int iVar3;
  int extraout_EDX;
  LPWORD lpCharType;
  BOOL local_4;
  
  local_4 = in_EAX;
  if (DAT_100132e4 == 0) {
    local_4 = GetStringTypeW(1,L"",1,(LPWORD)&local_4);
    if (local_4 == 0) {
      local_4 = GetStringTypeA(0,1,"",1,(LPWORD)&local_4);
      if (local_4 == 0) {
        return 0;
      }
      DAT_100132e4 = 2;
    }
    else {
      DAT_100132e4 = 1;
    }
  }
  if (DAT_100132e4 == 1) {
    BVar2 = GetStringTypeW(param_1,param_2,param_3,param_4);
    return BVar2;
  }
  if (DAT_100132e4 == 2) {
    lpCharType = (LPWORD)0x0;
    local_4 = 0;
    if (param_5 == 0) {
      param_5 = DAT_100132c0;
    }
    _Size = WideCharToMultiByte(param_5,0x220,param_2,param_3,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if (_Size == 0) {
      return 0;
    }
    lpMultiByteStr = _calloc(1,_Size);
    if (lpMultiByteStr == (LPSTR)0x0) {
      return 0;
    }
    iVar3 = WideCharToMultiByte(param_5,0x220,param_2,param_3,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    if ((iVar3 != 0) && (lpCharType = _malloc(_Size * 2 + 2), lpCharType != (LPWORD)0x0)) {
      if (param_6 == 0) {
        param_6 = DAT_100132b0;
      }
      pWVar1 = lpCharType + param_3;
      *pWVar1 = 0xffff;
      pWVar1[-1] = 0xffff;
      local_4 = GetStringTypeA(param_6,param_1,lpMultiByteStr,_Size,lpCharType);
      if ((pWVar1[-1] == 0xffff) || (*pWVar1 != 0xffff)) {
        local_4 = 0;
      }
      else {
        FUN_100079e0(param_4,extraout_EDX,(undefined4 *)param_4,(undefined4 *)lpCharType,param_3 * 2
                    );
      }
    }
    _free(lpMultiByteStr);
    _free(lpCharType);
  }
  return local_4;
}

