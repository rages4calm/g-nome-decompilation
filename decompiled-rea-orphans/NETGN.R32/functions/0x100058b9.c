// rea decompile_all
// name: NetDPListen
// address: 0x100058b9
// body: available
// range: 0x100058b9-0x10005944 inclusive
// range: 0x1000594a-0x100059ca inclusive
// range: 0x10005a0f-0x10005af9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10005940 to 0x10005b22 FUN_10005b22 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10005982 to 0x100059dc FUN_100059dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10005998 to 0x10005a02 FUN_10005a02 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100059ae to 0x10005a02 FUN_10005a02 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100059c6 to 0x10005a02 FUN_10005a02 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10005a27 to 0x10005afa FUN_10005afa (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10005ac6 to 0x10005afa FUN_10005afa (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void NetDPListen(undefined4 param_1,int *param_2)

{
  int iVar1;
  DWORD DVar2;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
                    /* 0x58b9  41  NetDPListen */
  local_8 = 0;
  local_c = 0;
  DAT_100144f8 = *(uint *)(DAT_1001e01c + 0x58);
  if (0x143 < DAT_100144f8) {
    DAT_100144f8 = 0x144;
  }
  local_14 = *(int *)(DAT_1001e01c + 0x48);
  if (*(int *)(DAT_1001e01c + 0x20) != 0) {
    local_c = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 100))
                        (*(undefined4 *)(DAT_1001e01c + 0x20),&local_8,&local_14,1,&DAT_10014310,
                         &DAT_100144f8);
    if (local_c != 0) {
      FUN_10005b22();
      return;
    }
    *param_2 = local_8;
    local_10 = 0;
    if (*(int *)(DAT_1001e01c + 0x48) == local_14) {
      if (local_8 == 0) {
        FUN_100059dc();
        return;
      }
      if (*(int *)(DAT_1001e01c + 0x48) == local_8) {
        local_10 = 1;
        FUN_10005afa();
        return;
      }
      iVar1 = FUN_10001d11(local_8);
      DVar2 = timeGetTime();
      *(DWORD *)((iVar1 + -1) * 0x21 + 0x1d + *(int *)(DAT_1001e01c + 0x44)) = DVar2;
      local_10 = (uint)DAT_10014310;
      if (local_10 == 2) {
        iVar1 = FUN_10004a94(DAT_10014311,local_8);
        if (iVar1 == 0) {
          local_10 = 1;
        }
        else {
          local_10 = (uint)DAT_10014313;
        }
        FUN_100079e0(extraout_ECX,extraout_EDX,(undefined4 *)&DAT_10014310,
                     (undefined4 *)&DAT_10014313,DAT_100144f8 - 3);
        FUN_10005afa();
        return;
      }
      if (local_10 == 3) {
        FUN_10004853((uint)DAT_10014311,local_8);
        local_10 = 1;
      }
    }
    FUN_10004b8d();
  }
  if ((0x1d < local_10) || ((int)local_10 < 0)) {
    local_10 = 1;
  }
  FUN_10005b22();
  return;
}

