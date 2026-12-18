// rea decompile_all
// name: FUN_10027f48
// address: 0x10027f48
// body: available
// range: 0x10027f48-0x10028163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_10027f48(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  DWORD DVar5;
  uint local_18;
  
  uVar1 = RtGetNumResources(*(undefined4 *)(DAT_1003d618 + 0x4a8));
  for (local_18 = 0; local_18 < uVar1; local_18 = local_18 + 1) {
    iVar2 = RtGetResType(*(undefined4 *)(DAT_1003d618 + 0x4a8),local_18);
    if ((((iVar2 == 7) || (iVar2 == 9)) || (iVar2 == 10)) || (iVar2 == 8)) {
      RtUnload(*(undefined4 *)(DAT_1003d618 + 0x4a8),local_18);
    }
  }
  *(undefined4 *)(DAT_1003d618 + 0x6c) = 0;
  *(undefined4 *)(DAT_1003d618 + 0x78) = 0;
  FUN_10001d98();
  *(undefined4 *)(DAT_1003d618 + 0x20) = 0;
  FUN_10025150();
  FUN_10025193();
  iVar2 = (*DAT_10041698)(s_MSWindows_1003a7cc,0);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = (*(int *)(DAT_1003d618 + 0x48) - *(int *)(DAT_1003d618 + 0x40)) + 1;
    iVar4 = (*(int *)(DAT_1003d618 + 0x4c) - *(int *)(DAT_1003d618 + 0x44)) + 1;
    DAT_1003fd44 = (*DAT_100412d8)(iVar2,iVar4,*(undefined4 *)(*(int *)(DAT_1003d618 + 0x4a0) + 8),
                                   *(undefined4 *)(*(int *)(DAT_1003d618 + 0x4a0) + 0x20));
    uVar3 = (*DAT_100412a4)(iVar2,iVar4,DAT_1003fd44);
    *(undefined4 *)(DAT_1003d618 + 0x20) = uVar3;
    (*DAT_100417b0)(*(undefined4 *)(DAT_1003d618 + 0x20),0,0,0);
    FUN_10001ec2(iVar2,iVar4,*(undefined4 *)(DAT_1003d618 + 0x20));
    FUN_10001d4c(*(undefined4 *)(DAT_1003d618 + 0x20));
    iVar2 = FUN_10001d00();
    *(int *)(DAT_1003d618 + 0x24) = iVar2;
    iVar2 = FUN_10001d00();
    *(int *)(DAT_1003d618 + 0x28) = iVar2;
    iVar2 = FUN_10001d00();
    *(int *)(DAT_1003d618 + 0x2c) = iVar2;
    if (*(int *)(DAT_1003d618 + 0xec) != 0) {
      FUN_1000167c(DAT_1003d618,*(int *)(DAT_1003d618 + 0xec));
    }
    DVar5 = timeGetTime();
    *(DWORD *)(DAT_1003d618 + 0x90) = DVar5;
    uVar3 = 1;
  }
  return uVar3;
}

