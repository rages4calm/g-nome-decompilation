// rea decompile_all
// name: FUN_10047f0f
// address: 0x10047f0f
// body: available
// range: 0x10047f0f-0x100480c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10047f0f(int param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 extraout_ECX;
  int extraout_EDX;
  uint local_1c;
  uint local_8;
  
  for (local_8 = 1; local_8 < param_3; local_8 = local_8 + 1) {
    if ((*(char *)(param_1 + 1 + (local_8 * 5 + -5) * 2) != *(char *)(param_1 + 1 + local_8 * 10))
       || (*(uint *)(param_1 + 2 + local_8 * 10) < *(uint *)(param_1 + 2 + (local_8 * 5 + -5) * 2)))
    {
      for (local_1c = 0;
          ((local_1c < local_8 &&
           (*(byte *)(param_1 + 1 + local_1c * 10) <= *(byte *)(param_1 + 1 + local_8 * 10))) &&
          (*(uint *)(param_1 + 2 + local_1c * 10) <= *(uint *)(param_1 + 2 + local_8 * 10)));
          local_1c = local_1c + 1) {
      }
      if (local_1c < local_8) {
        puVar5 = (undefined4 *)(local_8 * 10 + param_1);
        uVar2 = *puVar5;
        iVar3 = puVar5[1];
        uVar1 = *(undefined2 *)(puVar5 + 2);
        uVar4 = *(undefined4 *)(param_2 + local_8 * 4);
        FUN_10024a50(param_2,iVar3,(undefined4 *)(local_1c * 10 + param_1 + 10),
                     (undefined4 *)(local_1c * 10 + param_1),(local_8 - local_1c) * 10);
        FUN_10024a50(extraout_ECX,extraout_EDX,(undefined4 *)(local_1c * 4 + param_2 + 4),
                     (undefined4 *)(local_1c * 4 + param_2),(local_8 - local_1c) * 4);
        puVar5 = (undefined4 *)(local_1c * 10 + param_1);
        *puVar5 = uVar2;
        puVar5[1] = iVar3;
        *(undefined2 *)(puVar5 + 2) = uVar1;
        *(undefined4 *)(param_2 + local_1c * 4) = uVar4;
      }
    }
  }
  return;
}

