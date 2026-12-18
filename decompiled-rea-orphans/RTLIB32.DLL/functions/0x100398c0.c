// rea decompile_all
// name: FUN_100398c0
// address: 0x100398c0
// body: available
// range: 0x100398c0-0x10039a64 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_100398c0(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int local_28;
  int local_24;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = param_4[3] - param_4[1];
  puVar3 = (undefined4 *)
           ((*(int *)(param_1 + 0xc) - (param_4[1] + *(int *)(param_1 + 0xc) / 2)) * iVar1 +
            *(int *)(param_1 + 0x20) + *param_4 + (*(int *)(param_1 + 4) + -1) / 2);
  if (param_2 < 0) {
    local_24 = param_2;
  }
  else {
    local_24 = -param_2;
  }
  uVar4 = (param_4[2] - *param_4) + local_24;
  if (param_3 < 0) {
    local_28 = param_3;
  }
  else {
    local_28 = -param_3;
  }
  local_28 = iVar2 + local_28;
  if (param_3 < 0) {
    if (param_2 < 1) {
      FUN_10039a65(puVar3,(undefined4 *)((int)puVar3 + (iVar1 * param_3 - param_2)),-iVar1,uVar4,
                   local_28);
    }
    else {
      FUN_10039a65((undefined4 *)(param_2 + (int)puVar3),
                   (undefined4 *)(iVar1 * param_3 + (int)puVar3),-iVar1,uVar4,local_28);
    }
  }
  else if (param_2 < 0) {
    FUN_10039a65((undefined4 *)((int)puVar3 - (iVar2 + -1) * iVar1),
                 (undefined4 *)((int)puVar3 + (-param_2 - ((iVar2 - param_3) + -1) * iVar1)),iVar1,
                 uVar4,local_28);
  }
  else {
    iVar5 = (iVar2 + -1) * iVar1;
    FUN_10039aaf(iVar5,*(int *)(param_1 + 0xc) >> 0x1f,
                 (undefined4 *)((int)puVar3 + (param_2 - iVar5)),
                 (undefined4 *)((int)puVar3 - ((iVar2 - param_3) + -1) * iVar1),iVar1,uVar4,local_28
                );
  }
  return;
}

