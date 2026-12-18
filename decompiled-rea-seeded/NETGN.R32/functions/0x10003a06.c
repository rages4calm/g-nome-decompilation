// rea decompile_all
// name: FUN_10003a06
// address: 0x10003a06
// body: available
// range: 0x10003a06-0x10003bea inclusive
// range: 0x10003bf0-0x10003c15 inclusive
// range: 0x10003cb7-0x10003cd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5177e2c65e92aa1741a5ee5af6e05fda5c90b1aef0968dedf1d7cfc794877a4a
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-seeds\NETGN.R32.tsv (sha256 b1eccf50cc668a1e814110f7d945438cb947a1f142bb68d060d450574acfa997: 8 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 8 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl FUN_10003a06(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  HMMIO pHVar2;
  LONG LVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  int local_24 [5];
  undefined4 local_10;
  char *local_8;
  
  DAT_1001e01c = &DAT_1001e028;
  local_8 = (char *)RtGetString(DAT_1001e03c,param_3);
  pHVar2 = mmioOpenA(local_8,(LPMMIOINFO)0x0,0);
  DAT_1001e01c[0x18] = pHVar2;
  if (DAT_1001e01c[0x18] == 0) {
    uVar5 = 0;
  }
  else {
    LVar3 = mmioSeek((HMMIO)DAT_1001e01c[0x18],0,2);
    mmioSeek((HMMIO)DAT_1001e01c[0x18],0,0);
    local_24[0] = 0x65;
    local_24[1] = 0;
    uVar4 = DAT_1001e01c[0x16];
    if (0x3ff < uVar4) {
      uVar4 = 0x400;
    }
    uVar4 = uVar4 - 0x18;
    uVar6 = 0xffffffff;
    pcVar9 = local_8;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    local_24[2] = (LVar3 - (~uVar6 + uVar4)) / uVar4 + 2;
    uVar6 = 0xffffffff;
    pcVar9 = local_8;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    local_24[4] = uVar4 - ~uVar6;
    if (local_24[2] == 1) {
      local_24[4] = LVar3;
    }
    local_24[3] = 1;
    local_10 = 0;
    piVar8 = local_24;
    piVar10 = (int *)DAT_1001e01c[0x1a];
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar10 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar10 = piVar10 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = local_8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar9 = local_8;
    pcVar11 = (char *)(DAT_1001e01c[0x1a] + 0x18);
    for (uVar6 = ~uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar4 = ~uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar11 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar11 = pcVar11 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = local_8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    mmioRead((HMMIO)DAT_1001e01c[0x18],(HPSTR)(~uVar4 + DAT_1001e01c[0x1a] + 0x18),local_24[4]);
    uVar4 = 0xffffffff;
    pcVar9 = local_8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    iVar7 = (**(code **)(*(int *)DAT_1001e01c[8] + 0x68))
                      (DAT_1001e01c[8],DAT_1001e01c[0x12],param_2,1,DAT_1001e01c[0x1a],
                       ~uVar4 + local_24[4] + 0x18);
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    else {
      switch(iVar7) {
      case -0x7788ff7e:
        break;
      case -0x7788ff6a:
        break;
      case -0x7788ff1a:
        break;
      case -0x7788fef2:
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}

