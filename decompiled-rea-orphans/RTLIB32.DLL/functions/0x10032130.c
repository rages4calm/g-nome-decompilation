// rea decompile_all
// name: FUN_10032130
// address: 0x10032130
// body: available
// range: 0x10032130-0x1003220e inclusive
// range: 0x10032214-0x10032271 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10032164 to 0x1003227c FUN_1003227c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003220a to 0x1003227c FUN_1003227c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10032130(int *param_1)

{
  int iVar1;
  MMRESULT MVar2;
  UINT local_c;
  uint local_8;
  
  do {
    while( true ) {
      if ((*(ushort *)((int)param_1 + 6) <= *(ushort *)(param_1 + 1)) &&
         (iVar1 = FUN_10032283((int)param_1), iVar1 == 0)) {
        FUN_1003227c();
        return;
      }
      local_8 = *(uint *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 4);
      *(short *)(param_1 + 1) = (short)param_1[1] + 1;
      if ((local_8 & 0xf0000000) != 0) break;
      if ((((byte)local_8 & 0xf) == 9) && (DAT_1005e5a8 != 0)) {
        local_8 = local_8 | 0xf;
      }
      if ((*(char *)((local_8 & 0xf) + 0x40 + (int)param_1) == '\0') ||
         (((byte)local_8 & 0xf0) != 0x90)) {
        midiOutShortMsg(*(HMIDIOUT *)(DAT_1005e664 + 0x286),local_8);
      }
    }
    local_c = local_8 & 0x7fffffff;
    if (*(short *)((int)param_1 + 0x2a) != 0) {
      local_c = (*(ushort *)(param_1 + 10) * local_c) / (uint)*(ushort *)((int)param_1 + 0x2a);
    }
  } while (local_c == 0);
  if (local_c < 3) {
    local_c = 3;
  }
  MVar2 = timeSetEvent(local_c,1,AudioTimerProc,0,0);
  *(MMRESULT *)(DAT_1005e664 + 0x28e) = MVar2;
  FUN_1003227c();
  return;
}

