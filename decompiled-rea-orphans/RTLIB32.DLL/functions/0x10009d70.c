// rea decompile_all
// name: FUN_10009d70
// address: 0x10009d70
// body: available
// range: 0x10009d70-0x10009eec inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10009d70(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_EDX;
  int iVar5;
  int *local_1c;
  uint local_18;
  
  iVar1 = *(int *)(param_1 + 0xe);
  iVar2 = *(int *)(param_1 + 0x12);
  iVar3 = *(int *)(param_1 + 0x16);
  iVar4 = *(int *)(param_1 + 0x1a);
  local_1c = *(int **)(DAT_10054788 + 0xb40);
  local_18 = 0;
  for (; (local_18 < *(uint *)(DAT_10054788 + 0xb44) &&
         ((((*local_1c != iVar1 || (local_1c[1] != iVar2)) || (local_1c[2] != iVar3)) ||
          (local_1c[3] != iVar4)))); local_1c = (int *)((int)local_1c + 0x19)) {
    local_18 = local_18 + 1;
  }
  iVar5 = iVar3;
  if ((local_18 < *(uint *)(DAT_10054788 + 0xb44)) ||
     (local_1c = FUN_10001da0((int *)(DAT_10054788 + 0xb40)), iVar5 = extraout_EDX,
     local_1c != (int *)0x0)) {
    if (*(char *)(param_1 + 0x20) == '\0') {
      if (*(char *)(param_1 + 0x1f) == '\0') {
        if (*(int *)(param_1 + 6) == 0) {
          FUN_10001e64(0,iVar5,(int *)(DAT_10054788 + 0xb40),local_18);
        }
        else {
          *local_1c = iVar1;
          local_1c[1] = iVar2;
          local_1c[2] = iVar3;
          local_1c[3] = iVar4;
          local_1c[4] = *(int *)(param_1 + 6);
          local_1c[5] = *(int *)(param_1 + 10);
          *(undefined1 *)(local_1c + 6) = 0;
        }
      }
      else {
        *(undefined1 *)(local_1c + 6) = 0;
      }
    }
    else {
      *(undefined1 *)(local_1c + 6) = 1;
    }
  }
  return;
}

