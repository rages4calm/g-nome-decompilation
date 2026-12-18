// rea decompile_all
// name: FUN_10001682
// address: 0x10001682
// body: available
// range: 0x10001682-0x1000178b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_10001682(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(DAT_1001e01c + 0x30) == 0) {
    uVar1 = winmalloc(0x3e,1);
    *(undefined4 *)(DAT_1001e01c + 0x30) = uVar1;
  }
  else {
    iVar2 = winrealloc(*(undefined4 *)(DAT_1001e01c + 0x30),
                       (*(int *)(DAT_1001e01c + 0x2c) + 1) * 0x3e,0);
    if (iVar2 == 0) {
      return 0;
    }
    *(int *)(DAT_1001e01c + 0x30) = iVar2;
  }
  puVar3 = (undefined4 *)(*(int *)(DAT_1001e01c + 0x2c) * 0x3e + *(int *)(DAT_1001e01c + 0x30));
  *puVar3 = *param_1;
  puVar3[1] = param_1[1];
  puVar3[2] = param_1[2];
  puVar3[3] = param_1[3];
  *(undefined1 *)(*(int *)(DAT_1001e01c + 0x2c) * 0x3e + 0x3d + *(int *)(DAT_1001e01c + 0x30)) = 0;
  _strncpy((char *)(*(int *)(DAT_1001e01c + 0x2c) * 0x3e + *(int *)(DAT_1001e01c + 0x30) + 0x10),
           param_2,0x2d);
  *(int *)(DAT_1001e01c + 0x2c) = *(int *)(DAT_1001e01c + 0x2c) + 1;
  return 1;
}

