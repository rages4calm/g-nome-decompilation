// rea decompile_all
// name: SpriteCopy
// address: 0x10036138
// body: available
// range: 0x10036138-0x10036266 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * SpriteCopy(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  HLOCAL pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
                    /* 0x36138  226  SpriteCopy */
  DAT_10060428 = param_1;
  puVar1 = FUN_10036267((int *)param_2[0x20]);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    pvVar2 = FUN_10036410((HLOCAL)param_2[3]);
    if (pvVar2 == (HLOCAL)0x0) {
      puVar1 = (undefined4 *)SpriteDestroy(param_1,puVar1,0,0);
    }
    else {
      puVar4 = param_2;
      puVar5 = puVar1;
      for (iVar3 = 0x22; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar1[3] = pvVar2;
      puVar1[6] = 0;
      puVar1[5] = puVar1[6];
      puVar1[4] = puVar1[5];
      if ((param_2[4] != 0) &&
         (iVar3 = SpriteSetQueue(param_1,(int)puVar1,(undefined4 *)param_2[4],
                                 param_2[6] - param_2[4]), iVar3 == 0)) {
        puVar1 = (undefined4 *)SpriteDestroy(param_1,puVar1,0,0);
        return puVar1;
      }
      puVar1[0x21] = puVar1[0x21] & 0xfff7ffff;
      puVar1[0x21] = ((uint)param_2[0x21] >> 0x11 & 1) << 0x11 | puVar1[0x21] & 0xfffdffff;
    }
  }
  return puVar1;
}

