// rea decompile_all
// name: ___init_numeric
// address: 0x1002ff60
// body: available
// range: 0x1002ff60-0x10030175 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
  
  _Lc_type = (uint)DAT_1003b5da;
  if (DAT_1003ac60 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x1003b5a4,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x1003b5a8,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x1003b5ac,unaff_EDI);
    fix_grouping(DAT_1003b5ac);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      _free(DAT_1003b5a4);
      _free(DAT_1003b5a8);
      _free(DAT_1003b5ac);
      DAT_1003b5a4 = (void *)0x0;
      DAT_1003b5a8 = (void *)0x0;
      DAT_1003b5ac = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_1003cb18 != &DAT_1003cae0) {
      _free(*(undefined **)PTR_PTR_1003cb18);
      _free(*(void **)(PTR_PTR_1003cb18 + 4));
      _free(*(void **)(PTR_PTR_1003cb18 + 8));
    }
    *(void **)PTR_PTR_1003cb18 = DAT_1003b5a4;
    *(void **)(PTR_PTR_1003cb18 + 4) = DAT_1003b5a8;
    *(char **)(PTR_PTR_1003cb18 + 8) = DAT_1003b5ac;
    _DAT_1003ae8c = 1;
    DAT_1003ae88 = **(undefined1 **)PTR_PTR_1003cb18;
    return 0;
  }
  _free(DAT_1003b5a4);
  _free(DAT_1003b5a8);
  _free(DAT_1003b5ac);
  DAT_1003b5a4 = (void *)0x0;
  DAT_1003b5a8 = (void *)0x0;
  DAT_1003b5ac = (char *)0x0;
  pvVar4 = _malloc(2);
  *(void **)PTR_PTR_1003cb18 = pvVar4;
  if (*(undefined2 **)PTR_PTR_1003cb18 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_1003cb18 = 0x2e;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1003cb18 + 4) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1003cb18 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1003cb18 + 4) = 0;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1003cb18 + 8) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1003cb18 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1003cb18 + 8) = 0;
  _DAT_1003ae8c = 1;
  DAT_1003ae88 = **(undefined1 **)PTR_PTR_1003cb18;
  return 0;
}

