// rea decompile_all
// name: FUN_1000b6aa
// address: 0x1000b6aa
// body: available
// range: 0x1000b6aa-0x1000b8be inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1000b6aa(int param_1)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint extraout_ECX;
  uint uVar5;
  int extraout_EDX;
  int extraout_EDX_00;
  uint *local_24;
  uint local_20;
  undefined1 local_1c;
  uint local_18;
  undefined1 local_14;
  uint local_10;
  
  if (*(char *)(param_1 + 0x16) == '\0') {
    iVar4 = FUN_10010740(*(uint *)(param_1 + 2),0x14);
    if ((iVar4 == 0) || (iVar4 = FUN_10010740(*(uint *)(param_1 + 6),0x14), iVar4 == 0)) {
      uVar3 = 0;
    }
    else {
      local_10 = *(uint *)(param_1 + 2);
      uVar5 = *(uint *)(param_1 + 6);
      local_1c = *(undefined1 *)(param_1 + 0x18);
      local_18 = uVar5;
      local_14 = *(undefined1 *)(param_1 + 0x17);
      if (uVar5 < local_10) {
        local_1c = *(undefined1 *)(param_1 + 0x17);
        local_18 = local_10;
        local_14 = *(undefined1 *)(param_1 + 0x18);
        local_10 = uVar5;
      }
      local_24 = *(uint **)(DAT_10054788 + 0xb54);
      bVar2 = false;
      for (local_20 = 0; uVar5 = local_20, local_20 < *(uint *)(DAT_10054788 + 0xb58);
          local_20 = local_20 + 1) {
        uVar5 = local_10;
        if ((*local_24 == local_10) && (uVar5 = local_18, local_24[1] == local_18)) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) break;
        local_24 = local_24 + 6;
      }
      iVar4 = extraout_EDX;
      if ((bVar2) ||
         (local_24 = FUN_10001da0((int *)(DAT_10054788 + 0xb54)), uVar5 = extraout_ECX,
         iVar4 = extraout_EDX_00, local_24 != (uint *)0x0)) {
        uVar1 = *(uint *)(param_1 + 10);
        if (uVar1 == 0) {
          FUN_10001e64(uVar5,iVar4,(int *)(DAT_10054788 + 0xb54),local_20);
          uVar3 = 1;
        }
        else {
          *local_24 = local_10;
          local_24[1] = local_18;
          local_24[2] = uVar1;
          local_24[3] = *(uint *)(param_1 + 0xe);
          local_24[4] = *(uint *)(param_1 + 0x12);
          *(undefined1 *)(local_24 + 5) = *(undefined1 *)(param_1 + 0x1a);
          *(undefined1 *)((int)local_24 + 0x16) = local_14;
          *(undefined1 *)((int)local_24 + 0x17) = local_1c;
          *(undefined1 *)((int)local_24 + 0x15) = *(undefined1 *)(param_1 + 0x19);
          uVar3 = 1;
        }
      }
      else {
        uVar3 = 0;
      }
    }
  }
  else {
    FUN_10001ef9((int *)(DAT_10054788 + 0xb54));
    uVar3 = 1;
  }
  return uVar3;
}

