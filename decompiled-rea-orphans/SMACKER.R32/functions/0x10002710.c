// rea decompile_all
// name: __setmbcp
// address: 0x10002710
// body: available
// range: 0x10002710-0x10002932 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e5c801bb92b6abdc307260f5ab806595ac00f679dc5623f44e848ca70ce2194d
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\SMACKER.R32.tsv (sha256 17f886626fba0e5b6760f0aec05e02e85e542bbf54daf496ec1bedbfb2b35bc2: 1 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 1 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
  if (DAT_1000623c == CodePage) {
    FUN_10002f20(0x19);
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    FUN_10002f20(0x19);
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_10006260;
  do {
    if (*pUVar3 == CodePage) {
      uVar5 = 0;
      puVar10 = &DAT_10006138;
      for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_10006270 + (local_18 * 6 + uVar5) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_10006258)[uVar5];
            do {
              pbVar1 = (byte *)((int)&DAT_10006138 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
      DAT_1000623c = CodePage;
      _DAT_10006240 = _CPtoLCID(CodePage);
      DAT_1000624c = *(undefined4 *)(&DAT_10006268 + local_18 * 0x30);
      DAT_10006248 = *(undefined4 *)(&DAT_10006264 + local_18 * 0x30);
      DAT_10006250 = *(undefined4 *)(local_18 * 0x30 + 0x1000626c);
      FUN_10002f20(0x19);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_10006350);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 != 1) {
    if (DAT_10006254 == 0) {
      FUN_10002f20(0x19);
      return -1;
    }
    setSBCS();
    FUN_10002f20(0x19);
    return 0;
  }
  puVar10 = &DAT_10006138;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  *(undefined1 *)puVar10 = 0;
  if (local_14.MaxCharSize < 2) {
    _DAT_10006240 = 0;
    DAT_1000623c = 0;
  }
  else {
    pBVar8 = local_14.LeadByte;
    while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
      uVar5 = (uint)*pBVar8;
      if (uVar5 <= pBVar8[1]) {
        do {
          pbVar9 = (byte *)((int)&DAT_10006138 + uVar5 + 1);
          *pbVar9 = *pbVar9 | 4;
          uVar5 = uVar5 + 1;
        } while (uVar5 <= pBVar8[1]);
      }
      pBVar8 = pBVar8 + 2;
      local_14.LeadByte[0] = *pBVar8;
    }
    uVar5 = 1;
    do {
      pbVar9 = (byte *)((int)&DAT_10006138 + uVar5 + 1);
      *pbVar9 = *pbVar9 | 8;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xff);
    DAT_1000623c = CodePage;
    _DAT_10006240 = _CPtoLCID(CodePage);
  }
  DAT_10006248 = 0;
  DAT_1000624c = 0;
  DAT_10006250 = 0;
  FUN_10002f20(0x19);
  return 0;
}

