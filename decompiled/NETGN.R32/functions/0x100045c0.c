// rea decompile_all
// name: FUN_100045c0
// address: 0x100045c0
// body: available
// range: 0x100045c0-0x1000483e inclusive
// range: 0x10004844-0x10004852 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84467a72d2937c4bc041971379d78f764be49c1e017cb06c1e0bcb83482bb65b
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl FUN_100045c0(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  DWORD DVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_c;
  
  if ((*(int *)(DAT_1001e01c + 0x40) == 1) && (*(int *)(DAT_1001e01c + 100) != 0)) {
    if (DAT_1001206c != 0) {
      FUN_10004470();
    }
    uVar1 = 1;
  }
  else {
    uVar2 = FUN_10004501();
    if (param_2 + 3 < 0x144) {
      *(uint *)(&DAT_10014500 + uVar2 * 0x194) = (uint)DAT_10012070;
      *(undefined4 *)(&DAT_10014504 + uVar2 * 0x194) = param_3;
      DVar3 = timeGetTime();
      *(DWORD *)(&DAT_10014508 + uVar2 * 0x194) = DVar3;
      puVar6 = (undefined4 *)(&DAT_10014530 + uVar2 * 0x194);
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      for (local_c = 0; local_c < 2; local_c = local_c + 1) {
        if (*(int *)(*(int *)(DAT_1001e01c + 0x44) + local_c * 0x21) == 0) {
          *(undefined4 *)(&DAT_10014530 + local_c * 4 + uVar2 * 0x194) = 1;
        }
        *(undefined4 *)(&DAT_1001450c + local_c * 4 + uVar2 * 0x194) =
             *(undefined4 *)(&DAT_10014508 + uVar2 * 0x194);
      }
      *(uint *)(&DAT_1001452c + uVar2 * 0x194) = param_2 + 3;
      iVar4 = FUN_10001d11(*(int *)(DAT_1001e01c + 0x48));
      *(undefined4 *)(&DAT_1001452c + iVar4 * 4 + uVar2 * 0x194) = 1;
      (&DAT_10014550)[uVar2 * 0x194] = 2;
      *(ushort *)(&DAT_10014551 + uVar2 * 0x194) = DAT_10012070;
      puVar6 = (undefined4 *)(&DAT_10014553 + uVar2 * 0x194);
      for (uVar5 = param_2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = *param_1;
        param_1 = param_1 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar5 = param_2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)param_1;
        param_1 = (undefined4 *)((int)param_1 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      DAT_10012070 = DAT_10012070 + 2 | 1;
      DAT_1001206c = 1;
      iVar4 = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x68))
                        (*(undefined4 *)(DAT_1001e01c + 0x20),*(undefined4 *)(DAT_1001e01c + 0x48),
                         param_3,0,&DAT_10014550 + uVar2 * 0x194,param_2 + 3);
      if (iVar4 == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

