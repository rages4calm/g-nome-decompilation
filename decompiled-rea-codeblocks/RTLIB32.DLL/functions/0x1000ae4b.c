// rea decompile_all
// name: FUN_1000ae4b
// address: 0x1000ae4b
// body: available
// range: 0x1000ae4b-0x1000b03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1000ae4b(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  uint extraout_EDX;
  uint uVar6;
  undefined8 uVar7;
  int local_c;
  int local_8;
  
  if ((*(char *)(DAT_10054788 + 0x94ae) != '\0') &&
     ((*(char *)(DAT_10054788 + 0x94c1) == '\0' || (iVar2 = FUN_100133c0(0x200,param_1), iVar2 == 0)
      ))) {
    sVar1 = (short)((uint)param_1 >> 0x10);
    if (*(char *)(DAT_10054788 + 0x94da) == '\0') {
      local_c = (int)(short)param_1;
      local_8 = (int)sVar1;
      FUN_1000ad90(&local_c);
      *(int *)(DAT_10054788 + 0x8c63) = local_c;
      *(int *)(DAT_10054788 + 0x8c67) = local_8;
      if (*(char *)(DAT_10054788 + 0x94d0) == '\0') {
        uVar5 = 0;
        uVar6 = extraout_EDX;
        if (*(int *)(DAT_10054788 + 0x3dfb) != 0) {
          uVar7 = FUN_1000a28a(4);
          uVar6 = (uint)((ulonglong)uVar7 >> 0x20);
          uVar5 = extraout_ECX;
          if ((int)uVar7 == 0) {
            return;
          }
        }
        if (*(int *)(DAT_10054788 + 0x3cc7) != 4) {
          if (*(int *)(DAT_10054788 + 0x3d57) == 0) {
            if (*(int *)(DAT_10054788 + 0x3d4b) != 0) {
              FUN_1000b26d(uVar5,uVar6,local_c,local_8);
            }
            if (*(int *)(DAT_10054788 + 0x3cff) != 0) {
              FUN_1000b040(local_c,local_8);
            }
          }
          else {
            iVar2 = local_8 - *(int *)(DAT_10054788 + 0x35b3);
            iVar3 = local_c - *(int *)(DAT_10054788 + 0x35af);
            iVar4 = FUN_1001182d(*(uint *)(DAT_10054788 + 0x3d57));
            SpriteOffset(*(undefined4 *)(DAT_10054788 + 0xbd4),*(int **)(iVar4 + 4),iVar3,iVar2);
            iVar2 = DAT_10054788;
            *(int *)(DAT_10054788 + 0x35af) = local_c;
            *(int *)(iVar2 + 0x35b3) = local_8;
          }
        }
      }
    }
    else if (*(char *)(DAT_10054788 + 0x94dd) != '\0') {
      FUN_1002476e((int)(short)param_1,(int)sVar1);
    }
  }
  return;
}

