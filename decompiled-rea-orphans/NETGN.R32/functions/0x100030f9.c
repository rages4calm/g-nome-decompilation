// rea decompile_all
// name: DPEnumPlayers
// address: 0x100030f9
// body: available
// range: 0x100030f9-0x10003268 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int __cdecl
DPEnumPlayers(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_3c [9];
  undefined1 local_33;
  undefined4 local_32;
  int local_2e;
  undefined4 local_18;
  char *local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
                    /* 0x30f9  10  DPEnumPlayers */
  local_8 = 0;
  DAT_1001e01c = &DAT_1001e028;
  if (DAT_1001e048 == 0) {
    local_8 = 0;
  }
  else {
    local_14 = (char *)RtGetString(DAT_1001e03c,param_2);
    if (local_14 == (char *)0x0) {
      local_8 = 0;
    }
    else {
      pcVar1 = (char *)RtGetString(DAT_1001e01c[5],param_3);
      if (pcVar1 == (char *)0x0) {
        local_8 = 0;
      }
      else {
        for (local_c = 0; local_c < (uint)DAT_1001e01c[0xf]; local_c = local_c + 1) {
          if (*(int *)(DAT_1001e01c[0x11] + local_c * 0x21) != 0) {
            local_10 = 0xff;
            local_18 = 0xff;
            FUN_10001090(*(undefined4 *)(DAT_1001e01c[0x11] + local_c * 0x21),local_14,0xff,pcVar1,
                         0xff);
            local_8 = local_8 + 1;
            puVar3 = (undefined4 *)local_3c;
            for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar3 = 0;
              puVar3 = puVar3 + 1;
            }
            *(undefined2 *)puVar3 = 0;
            local_3c._2_4_ = param_4;
            local_32 = *(undefined4 *)(DAT_1001e01c[0x11] + local_c * 0x21);
            local_2e = local_c + 1;
            local_33 = 2;
            iVar2 = RtRunMsg(DAT_1001e01c[5],local_3c);
            if (iVar2 == 0) {
              return local_8;
            }
          }
        }
      }
    }
  }
  return local_8;
}

