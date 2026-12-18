// rea decompile_all
// name: switchD_10003fe3::caseD_0
// address: 0x10003df7
// body: available
// range: 0x10003df7-0x10003e54 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10003e50 to 0x10003e69 thunk_FUN_10003e6e (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void switchD_10003fe3::caseD_0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBP;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar1 = FUN_10001493(*(int *)(*(int *)(DAT_1001e01c + 0x68) + 8));
  *(int *)(unaff_EBP + -4) = iVar1;
  *(undefined4 *)(unaff_EBP + -0x40) = 0x28;
  uVar2 = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x4c))
                    (*(undefined4 *)(DAT_1001e01c + 0x20),
                     *(undefined4 *)(*(int *)(DAT_1001e01c + 0x68) + 8),unaff_EBP + -0x40,0);
  *(undefined4 *)(unaff_EBP + -8) = uVar2;
  if (*(int *)(unaff_EBP + -8) != 0) {
    *(undefined4 *)(unaff_EBP + -0x58) = *(undefined4 *)(unaff_EBP + -8);
    thunk_FUN_10003e6e();
    return;
  }
  if (1000 < *(uint *)(unaff_EBP + -0x28)) {
    *(undefined4 *)(unaff_EBP + -0x28) = 1000;
  }
  if (*(uint *)(unaff_EBP + -0x28) < 100) {
    *(undefined4 *)(unaff_EBP + -0x28) = 100;
  }
  if (*(uint *)(DAT_1001e01c + 0x5c) < *(uint *)(unaff_EBP + -0x28)) {
    *(undefined4 *)(DAT_1001e01c + 0x5c) = *(undefined4 *)(unaff_EBP + -0x28);
  }
  *(undefined4 *)((*(int *)(unaff_EBP + -4) + -1) * 0x21 + 0x19 + *(int *)(DAT_1001e01c + 0x44)) =
       *(undefined4 *)(unaff_EBP + -0x28);
  if (*(int *)(unaff_EBP + 0x20) != 0) {
    uVar3 = **(uint **)(unaff_EBP + 0x1c);
    if (0x27 < uVar3) {
      uVar3 = 0x28;
    }
    puVar5 = *(undefined4 **)(DAT_1001e01c + 0x68);
    puVar6 = *(undefined4 **)(unaff_EBP + 0x18);
    for (uVar4 = uVar3 >> 2; puVar5 = puVar5 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar6 = *puVar5;
      puVar6 = puVar6 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
  }
  **(undefined4 **)(unaff_EBP + 0x14) = *(undefined4 *)(unaff_EBP + -0xc);
  FUN_100040fd();
  return;
}

