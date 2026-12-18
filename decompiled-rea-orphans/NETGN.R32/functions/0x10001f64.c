// rea decompile_all
// name: FUN_10001f64
// address: 0x10001f64
// body: available
// range: 0x10001f64-0x10002091 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl FUN_10001f64(undefined4 param_1)

{
  char cVar1;
  HMMIO pHVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint local_c;
  
  local_c = 0;
  iVar3 = *(int *)(DAT_1001e01c + 0x68);
  if (*(int *)(iVar3 + 4) == 0) {
    pHVar2 = mmioOpenA((LPSTR)(*(int *)(DAT_1001e01c + 0x68) + 0x18),(LPMMIOINFO)0x0,0x1001);
    *(HMMIO *)(DAT_1001e01c + 0x60) = pHVar2;
    local_c = 0xffffffff;
    pcVar5 = (char *)(*(int *)(DAT_1001e01c + 0x68) + 0x18);
    do {
      if (local_c == 0) break;
      local_c = local_c - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_c = ~local_c;
  }
  if (*(int *)(DAT_1001e01c + 0x60) == 0) {
    uVar4 = 0;
  }
  else {
    mmioSeek(*(HMMIO *)(DAT_1001e01c + 0x60),*(LONG *)(iVar3 + 0x14),0);
    mmioWrite(*(HMMIO *)(DAT_1001e01c + 0x60),
              (char *)(*(int *)(DAT_1001e01c + 0x68) + local_c + 0x18),*(LONG *)(iVar3 + 0x10));
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x10);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + local_c;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    iVar3 = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x68))
                      (*(undefined4 *)(DAT_1001e01c + 0x20),*(undefined4 *)(DAT_1001e01c + 0x48),
                       param_1,1,*(undefined4 *)(DAT_1001e01c + 0x68),0x18);
    if (iVar3 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}

