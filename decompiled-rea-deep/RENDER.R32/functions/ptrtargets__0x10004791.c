// rea decompile_all
// name: switchD_1000478a::switchdataD_10004791
// address: 0x10004791
// body: available
// range: 0x10004791-0x100047ee inclusive
// range: 0x100047f4-0x1000485c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7c4358128241903f56581c58eda94166e3946a1c7cfdc71043deb5b5b1ab1087
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100047b1 to 0x10004529 FUN_10004529 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100047cf to 0x1000485d FUN_1000485d (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100047df to 0x1000485d FUN_1000485d (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100047ea to 0x1000485d FUN_1000485d (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004814 to 0x1000485d FUN_1000485d (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004839 to 0x1000485d FUN_1000485d (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004858 to 0x1000485d FUN_1000485d (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RENDER.R32.tsv (sha256 baef8944501bc92f69c0de7f237d58dd8a186d665a20db26f8a3600af5cab238: 98 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 98 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; E
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall switchD_1000478a::switchdataD_10004791(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *in_EAX;
  int unaff_EBP;
  
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  if (CONCAT31((int3)((uint)param_1 >> 8),0x47) == 1) {
    *in_EAX = *in_EAX + param_2;
switchD_1000478a_caseD_2:
    FUN_10004529();
    return;
  }
  if (*(uint *)(unaff_EBP + -0x37) < 0x444e5248) {
    if (*(uint *)(unaff_EBP + -0x37) != 0x444e5247) {
      if (*(int *)(unaff_EBP + -0x37) != 0x4433424f) {
        FUN_1000485d();
        return;
      }
      *(undefined4 *)(unaff_EBP + -0x17) = *(undefined4 *)(unaff_EBP + 9);
      *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
      *(undefined4 *)(unaff_EBP + -0x1f) = **(undefined4 **)(unaff_EBP + -0x17);
      *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
      uVar2 = winmalloc((*(int *)(unaff_EBP + -0x1f) + -1) * 0x10 + 0xfc,1);
      *(undefined4 *)(unaff_EBP + -0x23) = uVar2;
      FUN_1001a850(*(undefined4 **)(unaff_EBP + -0x23));
      **(undefined4 **)(unaff_EBP + -0x23) = 0x4433424f;
      *(undefined4 *)(*(int *)(unaff_EBP + -0x23) + 4) = *(undefined4 *)(unaff_EBP + 0x11);
      *(undefined4 *)(*(int *)(unaff_EBP + -0x23) + 0xe4) = *(undefined4 *)(unaff_EBP + -0x1f);
      *(undefined4 *)(unaff_EBP + -0x1b) = 0;
      if (*(uint *)(unaff_EBP + -0x1f) <= *(uint *)(unaff_EBP + -0x1b)) {
        *(undefined4 *)(unaff_EBP + -7) = *(undefined4 *)(unaff_EBP + -0x23);
        if (*(int *)(unaff_EBP + 0x15) == 0) {
          winfree(*(undefined4 *)(unaff_EBP + 9));
        }
        FUN_1000485d();
        return;
      }
      *(undefined4 *)(unaff_EBP + -0x2f) = *(undefined4 *)(unaff_EBP + -0x17);
      *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
      *(undefined4 *)(unaff_EBP + -0x3b) = **(undefined4 **)(unaff_EBP + -0x2f);
      *(int *)(unaff_EBP + -0x3b) = *(int *)(unaff_EBP + -0x3b) + -1;
      switch(*(undefined4 *)(unaff_EBP + -0x3b)) {
      case 0:
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xf8 + *(int *)(unaff_EBP + -0x23)) = 0
        ;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xec + *(int *)(unaff_EBP + -0x23)) = 1
        ;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xf4 + *(int *)(unaff_EBP + -0x23)) =
             **(undefined4 **)(unaff_EBP + -0x17);
        *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xf0 + *(int *)(unaff_EBP + -0x23)) =
             **(undefined4 **)(unaff_EBP + -0x17);
        *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
        break;
      case 1:
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xf4 + *(int *)(unaff_EBP + -0x23)) =
             **(undefined4 **)(unaff_EBP + -0x17);
        *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xf8 + *(int *)(unaff_EBP + -0x23)) =
             **(undefined4 **)(unaff_EBP + -0x17);
        *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
        *(undefined4 *)(unaff_EBP + -0x33) = *(undefined4 *)(unaff_EBP + -0x17);
        *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
        if (**(int **)(unaff_EBP + -0x33) == 7) {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xec + *(int *)(unaff_EBP + -0x23)) =
               4;
        }
        else {
          *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xec + *(int *)(unaff_EBP + -0x23)) =
               5;
        }
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xf0 + *(int *)(unaff_EBP + -0x23)) =
             **(undefined4 **)(unaff_EBP + -0x17);
        *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
        break;
      case 5:
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xf8 + *(int *)(unaff_EBP + -0x23)) = 0
        ;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xec + *(int *)(unaff_EBP + -0x23)) = 6
        ;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xf4 + *(int *)(unaff_EBP + -0x23)) =
             **(undefined4 **)(unaff_EBP + -0x17);
        *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xf0 + *(int *)(unaff_EBP + -0x23)) =
             **(undefined4 **)(unaff_EBP + -0x17);
        *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
        break;
      case 6:
        *(undefined4 *)(*(int *)(unaff_EBP + -0x23) + 0xe8) = **(undefined4 **)(unaff_EBP + -0x17);
        *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x23) + 0xe4) = *(undefined4 *)(unaff_EBP + -0x1b);
        *(undefined4 *)(unaff_EBP + -0x2b) = **(undefined4 **)(unaff_EBP + -0x17);
        *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
        *(undefined4 *)(unaff_EBP + -0x27) = 0;
        while (*(uint *)(unaff_EBP + -0x27) < *(uint *)(unaff_EBP + -0x2b)) {
          *(undefined4 *)
           (*(int *)(*(int *)(unaff_EBP + -0x23) + 0xe4) * 0x10 + *(int *)(unaff_EBP + -0x23) + 0xec
           + *(int *)(unaff_EBP + -0x27) * 4) = **(undefined4 **)(unaff_EBP + -0x17);
          *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
          *(int *)(unaff_EBP + -0x27) = *(int *)(unaff_EBP + -0x27) + 1;
        }
        *(undefined4 *)(unaff_EBP + -0x1b) = *(undefined4 *)(unaff_EBP + -0x1f);
        break;
      case 7:
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xf4 + *(int *)(unaff_EBP + -0x23)) = 0
        ;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xf8 + *(int *)(unaff_EBP + -0x23)) =
             0x7cf08021;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xec + *(int *)(unaff_EBP + -0x23)) = 8
        ;
        *(undefined4 *)(*(int *)(unaff_EBP + -0x1b) * 0x10 + 0xf0 + *(int *)(unaff_EBP + -0x23)) =
             **(undefined4 **)(unaff_EBP + -0x17);
        *(int *)(unaff_EBP + -0x17) = *(int *)(unaff_EBP + -0x17) + 4;
      }
      goto switchD_1000478a_caseD_2;
    }
  }
  else if (*(uint *)(unaff_EBP + -0x37) < 0x4c444f4e) {
    if (*(uint *)(unaff_EBP + -0x37) == 0x4c444f4d) {
      *(undefined4 *)(unaff_EBP + -0xb) = *(undefined4 *)(*(int *)(unaff_EBP + 9) + 4);
      uVar2 = winmalloc(*(int *)(unaff_EBP + -0xb) * 4 + 0x14,0);
      *(undefined4 *)(unaff_EBP + -0x13) = uVar2;
      **(undefined4 **)(unaff_EBP + -0x13) = 0x4c444f4d;
      *(undefined4 *)(*(int *)(unaff_EBP + -0x13) + 8) = *(undefined4 *)(unaff_EBP + 0x11);
      *(undefined4 *)(*(int *)(unaff_EBP + -0x13) + 4) = *(undefined4 *)(unaff_EBP + -0xb);
      iVar1 = FUN_10003988((int *)(*(int *)(unaff_EBP + 9) + 8),*(int *)(unaff_EBP + 0xd) + -8,
                           *(undefined4 *)(unaff_EBP + -0x13));
      *(int *)(*(int *)(unaff_EBP + -0x13) + 0x10) = iVar1;
      *(undefined4 *)(unaff_EBP + -0xf) = 0;
      while (*(uint *)(unaff_EBP + -0xf) < *(uint *)(unaff_EBP + -0xb)) {
        uVar2 = (*_DAT_10041384)(*(undefined4 *)(*(int *)(unaff_EBP + -0x13) + 0x10),
                                 *(int *)(unaff_EBP + -0xf) + 1);
        *(undefined4 *)(*(int *)(unaff_EBP + -0x13) + 0x14 + *(int *)(unaff_EBP + -0xf) * 4) = uVar2
        ;
        *(int *)(unaff_EBP + -0xf) = *(int *)(unaff_EBP + -0xf) + 1;
      }
      *(undefined4 *)(unaff_EBP + -7) = *(undefined4 *)(unaff_EBP + -0x13);
      if (*(int *)(unaff_EBP + 0x15) == 0) {
        winfree(*(undefined4 *)(unaff_EBP + 9));
      }
      FUN_1000485d();
      return;
    }
    if (*(int *)(unaff_EBP + -0x37) != 0x454d5246) {
      FUN_1000485d();
      return;
    }
  }
  else {
    if (*(int *)(unaff_EBP + -0x37) == 0x5452504d) {
      FUN_10003f0b();
      *(undefined4 *)(unaff_EBP + -7) = *(undefined4 *)(unaff_EBP + 9);
      FUN_1000485d();
      return;
    }
    if (*(int *)(unaff_EBP + -0x37) != 0x5452504f) {
      FUN_1000485d();
      return;
    }
  }
  *(undefined4 *)(unaff_EBP + -7) = *(undefined4 *)(unaff_EBP + 9);
  FUN_1000485d();
  return;
}

