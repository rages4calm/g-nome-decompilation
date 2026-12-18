// rea decompile_all
// name: FUN_100011de
// address: 0x100011de
// body: available
// range: 0x100011de-0x10001425 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint __cdecl FUN_100011de(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  uint local_c;
  
  local_c = 0;
  do {
    bVar5 = *(uint *)(DAT_1001e01c + 0x34) == local_c;
    if (*(uint *)(DAT_1001e01c + 0x34) <= local_c) {
      local_c = 0;
      while( true ) {
        if (*(uint *)(DAT_1001e01c + 0x34) <= local_c) {
          iVar1 = winrealloc(*(undefined4 *)(DAT_1001e01c + 0x38),
                             (*(int *)(DAT_1001e01c + 0x34) * 5 + 5) * 9,0);
          if (iVar1 == 0) {
            local_c = 0xffffffff;
          }
          else {
            *(int *)(DAT_1001e01c + 0x38) = iVar1;
            puVar2 = (undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + local_c * 0x2d);
            *puVar2 = *(undefined4 *)param_1;
            puVar2[1] = *(undefined4 *)(param_1 + 4);
            puVar2[2] = *(undefined4 *)(param_1 + 8);
            puVar2[3] = *(undefined4 *)(param_1 + 0xc);
            *(undefined1 *)(*(int *)(DAT_1001e01c + 0x38) + 0x24 + local_c * 0x2d) = 0;
            _strncpy((char *)(*(int *)(DAT_1001e01c + 0x38) + local_c * 0x2d + 0x10),param_2,0x14);
            *(int *)(DAT_1001e01c + 0x34) = *(int *)(DAT_1001e01c + 0x34) + 1;
            *(undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + 0x29 + local_c * 0x2d) = 0;
            *(undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + 0x25 + local_c * 0x2d) = 1;
          }
          return local_c;
        }
        if (*(int *)(*(int *)(DAT_1001e01c + 0x38) + 0x29 + local_c * 0x2d) != 0) break;
        local_c = local_c + 1;
      }
      puVar2 = (undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + local_c * 0x2d);
      *puVar2 = *(undefined4 *)param_1;
      puVar2[1] = *(undefined4 *)(param_1 + 4);
      puVar2[2] = *(undefined4 *)(param_1 + 8);
      puVar2[3] = *(undefined4 *)(param_1 + 0xc);
      *(undefined1 *)(*(int *)(DAT_1001e01c + 0x38) + 0x24 + local_c * 0x2d) = 0;
      _strncpy((char *)(*(int *)(DAT_1001e01c + 0x38) + local_c * 0x2d + 0x10),param_2,0x14);
      *(undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + 0x29 + local_c * 0x2d) = 0;
      *(undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + 0x25 + local_c * 0x2d) = 1;
      return local_c;
    }
    iVar1 = 0x10;
    pcVar3 = (char *)(*(int *)(DAT_1001e01c + 0x38) + local_c * 0x2d);
    pcVar4 = param_1;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      *(undefined4 *)(*(int *)(DAT_1001e01c + 0x38) + 0x25 + local_c * 0x2d) = 1;
      return local_c;
    }
    local_c = local_c + 1;
  } while( true );
}

