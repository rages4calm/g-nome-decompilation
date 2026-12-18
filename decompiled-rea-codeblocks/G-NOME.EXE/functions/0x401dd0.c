// rea decompile_all
// name: __setmbcp
// address: 0x401dd0
// body: available
// range: 0x401dd0-0x401ff2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bd995b29bbc11c84e5580276b1a1ead0ad64c59b85932b1d8dfca07d0125e6fa
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\G-NOME.EXE.tsv (sha256 2769fc36b49bfdd2349668e419eb250c8472bbe04a6bb0bd81876da486e6b34e: 2 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 2 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  __lock(0x19);
  CodePage = getSystemCP(_CodePage);
  if (DAT_004052fc == CodePage) {
    FUN_00401510(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_00401510(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_00405320;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_004051f8;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_00405330 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_00405318)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_004051f8 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_004052fc = CodePage;
      _DAT_00405300 = _CPtoLCID(CodePage);
      DAT_0040530c = *(undefined4 *)(&DAT_00405328 + local_18 * 0x30);
      DAT_00405308 = *(undefined4 *)(&DAT_00405324 + local_18 * 0x30);
      DAT_00405310 = *(undefined4 *)(local_18 * 0x30 + 0x40532c);
      FUN_00401510(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_00405410);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 != 1) {
    if (DAT_00405314 == 0) {
      FUN_00401510(0x19);
      return -1;
    }
    setSBCS();
    FUN_00401510(0x19);
    return 0;
  }
  puVar10 = &DAT_004051f8;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  *(undefined1 *)puVar10 = 0;
  if (local_14.MaxCharSize < 2) {
    _DAT_00405300 = 0;
    DAT_004052fc = 0;
  }
  else {
    pBVar8 = local_14.LeadByte;
    while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
      uVar5 = (uint)*pBVar8;
      if (uVar5 <= pBVar8[1]) {
        do {
          pbVar9 = (byte *)((int)&DAT_004051f8 + uVar5 + 1);
          *pbVar9 = *pbVar9 | 4;
          uVar5 = uVar5 + 1;
        } while (uVar5 <= pBVar8[1]);
      }
      pBVar8 = pBVar8 + 2;
      local_14.LeadByte[0] = *pBVar8;
    }
    uVar5 = 1;
    do {
      pbVar9 = (byte *)((int)&DAT_004051f8 + uVar5 + 1);
      *pbVar9 = *pbVar9 | 8;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xff);
    DAT_004052fc = CodePage;
    _DAT_00405300 = _CPtoLCID(CodePage);
  }
  DAT_00405308 = 0;
  DAT_0040530c = 0;
  DAT_00405310 = 0;
  FUN_00401510(0x19);
  return 0;
}

