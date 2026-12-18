// rea decompile_all
// name: FUN_100047f4
// address: 0x100047f4
// body: available
// range: 0x100047f4-0x1000485c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10004814 to 0x1000485d FUN_1000485d (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004839 to 0x1000485d FUN_1000485d (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004858 to 0x1000485d FUN_1000485d (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100047f4(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  if (*(uint *)(unaff_EBP + -0x38) < 0x444e5248) {
    if (*(uint *)(unaff_EBP + -0x38) != 0x444e5247) {
      if (*(int *)(unaff_EBP + -0x38) != 0x4433424f) {
        FUN_1000485d();
        return;
      }
      *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + 8);
      *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
      *(undefined4 *)(unaff_EBP + -0x20) = **(undefined4 **)(unaff_EBP + -0x18);
      *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
      uVar2 = winmalloc((*(int *)(unaff_EBP + -0x20) + -1) * 0x10 + 0xfc,1);
      *(undefined4 *)(unaff_EBP + -0x24) = uVar2;
      FUN_1001a850(*(undefined4 **)(unaff_EBP + -0x24));
      **(undefined4 **)(unaff_EBP + -0x24) = 0x4433424f;
      *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 4) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0xe4) = *(undefined4 *)(unaff_EBP + -0x20);
      *(undefined4 *)(unaff_EBP + -0x1c) = 0;
      if (*(uint *)(unaff_EBP + -0x1c) < *(uint *)(unaff_EBP + -0x20)) {
        *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x18);
        *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 4;
        *(undefined4 *)(unaff_EBP + -0x3c) = **(undefined4 **)(unaff_EBP + -0x30);
        FUN_1000477a();
        return;
      }
      *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + -0x24);
      if (*(int *)(unaff_EBP + 0x14) == 0) {
        winfree(*(undefined4 *)(unaff_EBP + 8));
      }
      FUN_1000485d();
      return;
    }
  }
  else if (*(uint *)(unaff_EBP + -0x38) < 0x4c444f4e) {
    if (*(uint *)(unaff_EBP + -0x38) == 0x4c444f4d) {
      *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 4);
      uVar2 = winmalloc(*(int *)(unaff_EBP + -0xc) * 4 + 0x14,0);
      *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
      **(undefined4 **)(unaff_EBP + -0x14) = 0x4c444f4d;
      *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + 8) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + 4) = *(undefined4 *)(unaff_EBP + -0xc);
      iVar1 = FUN_10003988((int *)(*(int *)(unaff_EBP + 8) + 8),*(int *)(unaff_EBP + 0xc) + -8,
                           *(undefined4 *)(unaff_EBP + -0x14));
      *(int *)(*(int *)(unaff_EBP + -0x14) + 0x10) = iVar1;
      *(undefined4 *)(unaff_EBP + -0x10) = 0;
      while (*(uint *)(unaff_EBP + -0x10) < *(uint *)(unaff_EBP + -0xc)) {
        uVar2 = (*_DAT_10041384)(*(undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x10),
                                 *(int *)(unaff_EBP + -0x10) + 1);
        *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + 0x14 + *(int *)(unaff_EBP + -0x10) * 4) =
             uVar2;
        *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + 1;
      }
      *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + -0x14);
      if (*(int *)(unaff_EBP + 0x14) == 0) {
        winfree(*(undefined4 *)(unaff_EBP + 8));
      }
      FUN_1000485d();
      return;
    }
    if (*(int *)(unaff_EBP + -0x38) != 0x454d5246) {
      FUN_1000485d();
      return;
    }
  }
  else {
    if (*(int *)(unaff_EBP + -0x38) == 0x5452504d) {
      FUN_10003f0b();
      *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + 8);
      FUN_1000485d();
      return;
    }
    if (*(int *)(unaff_EBP + -0x38) != 0x5452504f) {
      FUN_1000485d();
      return;
    }
  }
  *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + 8);
  FUN_1000485d();
  return;
}

