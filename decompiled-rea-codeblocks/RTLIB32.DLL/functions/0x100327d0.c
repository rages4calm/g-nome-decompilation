// rea decompile_all
// name: FUN_100327d0
// address: 0x100327d0
// body: available
// range: 0x100327d0-0x100329b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_100327d0(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  param_1[9] = 0;
  if ((uint)param_1[5] <= (uint)param_1[6]) {
    iVar1 = FUN_10032ab4((int)param_1);
    if (iVar1 == 0) {
      return;
    }
    param_1[6] = 0;
  }
  if ((((param_1[1] != 0) || (iVar1 = FUN_10032d23(param_1), iVar1 != 0)) &&
      (uVar2 = FUN_10032b56((int)param_1,param_2), uVar2 != 0)) &&
     (((*(char *)((int)param_1 + 0x8d) == '\0' ||
       (iVar1 = FUN_100329b9((int)param_1,uVar2), iVar1 != 0)) &&
      ((*(char *)((int)param_1 + 0x87) == '\0' ||
       (iVar1 = FUN_10032a3f(param_1,param_2), iVar1 != 0)))))) {
    param_1[8] = param_1[2] + *param_1;
    param_1[9] = uVar2;
    param_1[1] = param_1[1] - uVar2;
    param_1[6] = param_1[6] + uVar2;
    param_1[2] = param_1[2] + uVar2;
    if (*(char *)((int)param_1 + 0x8d) != '\0') {
      ima2pcm(param_1 + 0x19,*(undefined2 **)(DAT_1005e664 + 0x26),(byte *)param_1[8],uVar2,
              (uint)(*(short *)((int)param_1 + 0x56) == 2));
      param_1[9] = uVar2 << (*(byte *)((int)param_1 + 0x8e) & 0x1f);
      param_1[8] = *(int *)(DAT_1005e664 + 0x26);
    }
    if (*(char *)((int)param_1 + 0x87) != '\0') {
      uVar2 = FUN_100326d8((int)param_1 + 0x93,*(undefined4 **)(DAT_1005e664 + 0x2a),
                           *(uint *)(DAT_1005e664 + 0x32),(undefined4 *)param_1[8],param_1[9],
                           (uint *)0x0);
      param_1[9] = uVar2 & 0xffff;
      param_1[8] = *(int *)(DAT_1005e664 + 0x2a);
    }
  }
  return;
}

