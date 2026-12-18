// rea decompile_all
// name: FUN_1001f027
// address: 0x1001f027
// body: available
// range: 0x1001f027-0x1001f07a inclusive
// range: 0x1001f080-0x1001f089 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001f076 to 0x1001f160 FUN_1001f160 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001f085 to 0x1001f160 FUN_1001f160 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1001f027(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iStack_c;
  
  if (*(int *)(DAT_1003d618 + 0x4b4) != 0) {
    iStack_c = 0;
    while( true ) {
      if (*(int *)(DAT_1003d618 + 0x4b4) <= iStack_c) {
        iVar2 = winrealloc(*(undefined4 *)(DAT_1003d618 + 0x4b8),
                           (*(int *)(DAT_1003d618 + 0x4b4) * 5 + 5) * 0x10,0);
        if (iVar2 == 0) {
          FUN_1001f160();
          return;
        }
        puVar4 = (undefined4 *)(*(int *)(DAT_1003d618 + 0x4b4) * 0x50 + iVar2);
        for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        *(int *)(DAT_1003d618 + 0x4b8) = iVar2;
        *(int *)(DAT_1003d618 + 0x4b4) = *(int *)(DAT_1003d618 + 0x4b4) + 1;
        FUN_1001f160();
        return;
      }
      if (*(int *)(*(int *)(DAT_1003d618 + 0x4b8) + 0x18 + iStack_c * 0x50) == 0) break;
      iStack_c = iStack_c + 1;
    }
    FUN_1001f160();
    return;
  }
  uVar1 = winmalloc(0x50,0);
  *(undefined4 *)(DAT_1003d618 + 0x4b8) = uVar1;
  if (*(int *)(DAT_1003d618 + 0x4b8) == 0) {
    FUN_1001f160();
    return;
  }
  *(int *)(DAT_1003d618 + 0x4b4) = *(int *)(DAT_1003d618 + 0x4b4) + 1;
  FUN_1001f160();
  return;
}

