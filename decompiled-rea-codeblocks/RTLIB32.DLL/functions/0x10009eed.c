// rea decompile_all
// name: FUN_10009eed
// address: 0x10009eed
// body: available
// range: 0x10009eed-0x1000a289 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10009eed(int param_1,byte param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar3;
  undefined8 uVar4;
  int *local_28;
  uint local_24;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int *local_10;
  uint local_c;
  int local_8;
  
  if (((*(char *)(DAT_10054788 + 0x94c1) == '\0') || (*(char *)(DAT_10054788 + 0x94ae) == '\0')) ||
     (iVar1 = FUN_100133c0(param_1,param_3), iVar1 == 0)) {
    SetCapture(*(HWND *)(DAT_10054788 + 0xbe4));
    if (param_1 == 0x201) {
      *(undefined1 *)(DAT_10054788 + 0x94c6) = 1;
    }
    else if (param_1 == 0x204) {
      *(undefined1 *)(DAT_10054788 + 0x94d4) = 1;
    }
    if (*(char *)(DAT_10054788 + 0x94d0) == '\0') {
      local_18 = (int)(short)param_3;
      local_14 = (int)(short)((uint)param_3 >> 0x10);
      if (((param_1 == 0x201) && (*(char *)(DAT_10054788 + 0x94dd) != '\0')) &&
         ((param_2 & 0xc) == 0xc)) {
        FUN_100241c0(local_18,local_14);
      }
      if (((*(char *)(DAT_10054788 + 0x94da) == '\0') && (*(int *)(DAT_10054788 + 0x3cc7) != 3)) &&
         ((*(int *)(DAT_10054788 + 0x3cc7) != 4 && (*(int *)(DAT_10054788 + 0x3d57) == 0)))) {
        FUN_1000ad90(&local_18);
        if (param_1 == 0x201) {
          *(undefined4 *)(DAT_10054788 + 0x8c53) = 1;
        }
        else {
          *(undefined4 *)(DAT_10054788 + 0x8c53) = 2;
        }
        *(int *)(DAT_10054788 + 0x8c6b) = local_18;
        iVar1 = DAT_10054788;
        *(int *)(DAT_10054788 + 0x8c6f) = local_14;
        uVar3 = extraout_EDX;
        if (*(int *)(DAT_10054788 + 0x3dfb) != 0) {
          uVar4 = FUN_1000a28a(1);
          uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
          iVar1 = extraout_ECX;
          if ((int)uVar4 == 0) {
            return;
          }
        }
        local_10 = SpritePicked(iVar1,uVar3,*(int *)(DAT_10054788 + 0xbd4),local_18,local_14);
        local_8 = 0;
        local_c = 0;
        local_1c = 0;
        if (local_10 != (int *)0x0) {
          local_c = SpriteGetId((int)local_10);
          piVar2 = (int *)FUN_1001182d(local_c);
          if (*(char *)(*piVar2 + 0x22) == '\0') {
            if (*(char *)(*piVar2 + 0x20) == '\0') {
              local_8 = *(int *)*piVar2;
              local_1c = *(undefined4 *)(*piVar2 + 4);
            }
          }
          else {
            *(uint *)(DAT_10054788 + 0x3d57) = local_c;
            iVar1 = DAT_10054788;
            *(int *)(DAT_10054788 + 0x35af) = local_18;
            *(int *)(iVar1 + 0x35b3) = local_14;
            local_8 = *(int *)(*piVar2 + 0x10);
          }
        }
        if ((local_8 == 0) && (local_c = 0, *(int *)(DAT_10054788 + 0xb44) != 0)) {
          local_24 = 0;
          piVar2 = (int *)(*(int *)(DAT_10054788 + 0xb44) * 0x19 + *(int *)(DAT_10054788 + 0xb40));
          while ((local_28 = (int *)((int)piVar2 + -0x19),
                 local_24 < *(uint *)(DAT_10054788 + 0xb44) && (local_8 == 0))) {
            if (((*(char *)((int)piVar2 + -1) == '\0') &&
                (((*local_28 <= local_18 && (local_18 < *(int *)((int)piVar2 + -0x11))) &&
                 (*(int *)((int)piVar2 + -0x15) <= local_14)))) &&
               (local_14 < *(int *)((int)piVar2 + -0xd))) {
              local_8 = *(int *)((int)piVar2 + -9);
              local_1c = *(undefined4 *)((int)piVar2 + -5);
            }
            local_24 = local_24 + 1;
            piVar2 = local_28;
          }
        }
        if (local_8 != 0) {
          FUN_10022a0a(local_8,local_c,local_1c);
        }
      }
    }
  }
  return;
}

