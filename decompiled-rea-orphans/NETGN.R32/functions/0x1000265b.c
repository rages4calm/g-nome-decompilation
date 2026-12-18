// rea decompile_all
// name: DPInitINetAddress
// address: 0x1000265b
// body: available
// range: 0x1000265b-0x100027e6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool __cdecl DPInitINetAddress(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 local_8;
  
                    /* 0x265b  18  DPInitINetAddress */
  DAT_1001e01c = &DAT_1001e028;
  local_10 = 0xff;
  local_c = (char *)RtGetString(DAT_1001e03c,param_2);
  local_8 = RtGetString(DAT_1001e01c[5],param_3);
  if (((local_c == (char *)0x0) || (*local_c == '\0')) || (DAT_1001e01c[9] == 0)) {
    if (DAT_1001e01c[9] != 0) {
      (**(code **)(*(int *)DAT_1001e01c[9] + 8))(DAT_1001e01c[9]);
    }
    DAT_1001e01c[9] = 0;
    iVar2 = DirectPlayCreate(DAT_1001e01c[7],&local_14,0);
    if (iVar2 == 0) {
      iVar2 = (**(code **)*local_14)(local_14,&DAT_10010bb8,DAT_1001e01c + 8);
      if (iVar2 == 0) {
        return true;
      }
      (**(code **)(*local_14 + 8))(local_14);
    }
  }
  else {
    uVar3 = 0xffffffff;
    pcVar4 = local_c;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar2 = (**(code **)(*(int *)DAT_1001e01c[9] + 0x10))
                      (DAT_1001e01c[9],DAT_1001e01c[7],&DAT_10010ba8,local_c,~uVar3 - 1,local_8,
                       &local_10);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*(int *)DAT_1001e01c[9] + 0xc))(DAT_1001e01c[9],0,DAT_1001e01c + 8,0);
      return iVar2 == 0;
    }
  }
  return false;
}

