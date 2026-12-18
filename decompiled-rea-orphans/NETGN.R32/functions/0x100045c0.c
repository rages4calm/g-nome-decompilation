// rea decompile_all
// name: FUN_100045c0
// address: 0x100045c0
// body: available
// range: 0x100045c0-0x1000483e inclusive
// range: 0x10004844-0x1000484d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100045fe to 0x1000484e FUN_1000484e (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004621 to 0x1000484e FUN_1000484e (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000483a to 0x1000484e FUN_1000484e (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10004849 to 0x1000484e FUN_1000484e (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_100045c0(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int local_c;
  
  if ((*(int *)(DAT_1001e01c + 0x40) == 1) && (*(int *)(DAT_1001e01c + 100) != 0)) {
    if (DAT_1001206c != 0) {
      FUN_10004470();
    }
    FUN_1000484e();
    return;
  }
  uVar1 = FUN_10004501();
  if (0x143 < param_2 + 3) {
    FUN_1000484e();
    return;
  }
  *(uint *)(&DAT_10014500 + uVar1 * 0x194) = (uint)DAT_10012070;
  *(undefined4 *)(&DAT_10014504 + uVar1 * 0x194) = param_3;
  DVar2 = timeGetTime();
  *(DWORD *)(&DAT_10014508 + uVar1 * 0x194) = DVar2;
  puVar5 = (undefined4 *)(&DAT_10014530 + uVar1 * 0x194);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  for (local_c = 0; local_c < 2; local_c = local_c + 1) {
    if (*(int *)(*(int *)(DAT_1001e01c + 0x44) + local_c * 0x21) == 0) {
      *(undefined4 *)(&DAT_10014530 + local_c * 4 + uVar1 * 0x194) = 1;
    }
    *(undefined4 *)(&DAT_1001450c + local_c * 4 + uVar1 * 0x194) =
         *(undefined4 *)(&DAT_10014508 + uVar1 * 0x194);
  }
  *(uint *)(&DAT_1001452c + uVar1 * 0x194) = param_2 + 3;
  iVar3 = FUN_10001d11(*(int *)(DAT_1001e01c + 0x48));
  *(undefined4 *)(&DAT_1001452c + iVar3 * 4 + uVar1 * 0x194) = 1;
  (&DAT_10014550)[uVar1 * 0x194] = 2;
  *(ushort *)(&DAT_10014551 + uVar1 * 0x194) = DAT_10012070;
  puVar5 = (undefined4 *)(&DAT_10014553 + uVar1 * 0x194);
  for (uVar4 = param_2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar4 = param_2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  DAT_10012070 = DAT_10012070 + 2 | 1;
  DAT_1001206c = 1;
  iVar3 = (**(code **)(**(int **)(DAT_1001e01c + 0x20) + 0x68))
                    (*(undefined4 *)(DAT_1001e01c + 0x20),*(undefined4 *)(DAT_1001e01c + 0x48),
                     param_3,0,&DAT_10014550 + uVar1 * 0x194,param_2 + 3);
  if (iVar3 == 0) {
    FUN_1000484e();
    return;
  }
  FUN_1000484e();
  return;
}

