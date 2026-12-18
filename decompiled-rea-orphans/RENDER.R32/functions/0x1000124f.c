// rea decompile_all
// name: FUN_1000124f
// address: 0x1000124f
// body: available
// range: 0x1000124f-0x100014d4 inclusive
// range: 0x100014da-0x1000150e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100014d0 to 0x1000154e FUN_1000154e (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000150a to 0x1000154e FUN_1000154e (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1000124f(void)

{
  DWORD DVar1;
  int iVar2;
  undefined4 *puVar3;
  
  DAT_1003d618 = &DAT_1003cf38;
  DAT_1003cf40 = 0;
  DAT_1003d3d0 = 0;
  DAT_1003cf54 = 0;
  DAT_1003cf58 = 0;
  DAT_1003cf5c = 0;
  DAT_1003cfa8 = 0;
  DAT_1003d02c = 0;
  DAT_1003d030 = 0;
  DAT_1003cf60 = 0;
  DAT_1003cfa0 = 0x3f800000;
  DAT_1003d048 = 0;
  joyReleaseCapture(0);
  joyReleaseCapture(1);
  DAT_1003d618[0xd] = 30000;
  DAT_1003d618[0xc] = DAT_1003d618[0xd];
  DAT_1003d618[0xf] = 0xffff8ad0;
  DAT_1003d618[0xe] = DAT_1003d618[0xf];
  DAT_1003d618[0x17] = 0;
  DAT_1003d618[0x16] = DAT_1003d618[0x17];
  DAT_1003d618[0x15] = DAT_1003d618[0x16];
  DAT_1003d618[0x14] = DAT_1003d618[0x15];
  DAT_1003d618[0x1b] = 0;
  DAT_1003d618[0x1e] = 0;
  DAT_1003d618[0x22] = 0;
  DAT_1003d618[0x28] = 0;
  DAT_1003d618[0x23] = 0;
  DAT_1003d618[0x31] = 1;
  DAT_1003d618[0x28] = 0;
  DAT_1003d618[0x3b] = 0;
  DVar1 = timeGetTime();
  DAT_1003d618[0x24] = DVar1;
  DVar1 = timeGetTime();
  *(DWORD *)((int)DAT_1003d618 + 0x6da) = DVar1;
  DAT_1003d618[0x2e] = 0;
  DAT_1003d618[3] = 0;
  DAT_1003d618[0x2b] = 0;
  DAT_1003d618[0x2c] = 0;
  DAT_1003d618[0x45] = 0;
  DVar1 = timeGetTime();
  DAT_1003d618[0x11f] = DVar1;
  DAT_1003d618[0x120] = 0;
  DAT_1003d618[0x121] = 0;
  DAT_1003d618[0x11d] = 0;
  DAT_1003d618[0x11e] = 0;
  DAT_1003d618[0x46] = 0;
  iVar2 = DirectSoundCreate(0,DAT_1003d618 + 299,0);
  if (iVar2 != 0) {
    FUN_1000154e();
    return;
  }
  iVar2 = (**(code **)(*(int *)DAT_1003d618[299] + 0x18))(DAT_1003d618[299],*DAT_1003d618,1);
  if (iVar2 != 0) {
    FUN_1000154e();
    return;
  }
  DAT_1003d618[0x12d] = 0;
  DAT_1003d618[0x12e] = 0;
  puVar3 = DAT_1003d618 + 0x130;
  for (iVar2 = 0x84; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  FUN_1000154e();
  return;
}

