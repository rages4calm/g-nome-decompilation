// rea decompile_all
// name: ___init_numeric
// address: 0x1000dcf0
// body: available
// range: 0x1000dcf0-0x1000df05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___init_numeric
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *unaff_EDI;
  uint _Lc_type;
  
  _Lc_type = (uint)DAT_1001360a;
  if (DAT_100132b8 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x100135d8,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x100135dc,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x100135e0,unaff_EDI);
    fix_grouping(DAT_100135e0);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      _free(DAT_100135d8);
      _free(DAT_100135dc);
      _free(DAT_100135e0);
      DAT_100135d8 = (void *)0x0;
      DAT_100135dc = (void *)0x0;
      DAT_100135e0 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_10013f00 != &DAT_10013ec8) {
      _free(*(undefined **)PTR_PTR_10013f00);
      _free(*(void **)(PTR_PTR_10013f00 + 4));
      _free(*(void **)(PTR_PTR_10013f00 + 8));
    }
    *(void **)PTR_PTR_10013f00 = DAT_100135d8;
    *(void **)(PTR_PTR_10013f00 + 4) = DAT_100135dc;
    *(char **)(PTR_PTR_10013f00 + 8) = DAT_100135e0;
    _DAT_1001246c = 1;
    DAT_10012468 = **(undefined1 **)PTR_PTR_10013f00;
    return 0;
  }
  _free(DAT_100135d8);
  _free(DAT_100135dc);
  _free(DAT_100135e0);
  DAT_100135d8 = (void *)0x0;
  DAT_100135dc = (void *)0x0;
  DAT_100135e0 = (char *)0x0;
  pvVar4 = _malloc(2);
  *(void **)PTR_PTR_10013f00 = pvVar4;
  if (*(undefined2 **)PTR_PTR_10013f00 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_10013f00 = 0x2e;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_10013f00 + 4) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_10013f00 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10013f00 + 4) = 0;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_10013f00 + 8) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_10013f00 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10013f00 + 8) = 0;
  _DAT_1001246c = 1;
  DAT_10012468 = **(undefined1 **)PTR_PTR_10013f00;
  return 0;
}

