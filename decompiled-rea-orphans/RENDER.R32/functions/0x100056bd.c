// rea decompile_all
// name: FUN_100056bd
// address: 0x100056bd
// body: available
// range: 0x100056bd-0x10005a7f inclusive
// range: 0x10005a85-0x10005a8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100056fd to 0x10005a8c FUN_10005a8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10005a7b to 0x10005a8c FUN_10005a8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10005a87 to 0x10005a8c FUN_10005a8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_100056bd(int param_1,float param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  DWORD DVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [12];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [12];
  float local_8;
  
  local_24 = 0;
  if (param_1 != 0) {
    iVar2 = (*DAT_1004149c)(param_1);
    if (iVar2 != 0) {
      local_24 = FUN_100295c6();
      if (local_24 == -1) {
        FUN_10005a8c();
        return;
      }
      uVar3 = winmalloc(*(int *)(DAT_1003fd38 + 0xe8) * 4 + 0xfc,1);
      *(undefined4 *)(DAT_10040264 + local_24 * 4) = uVar3;
      puVar1 = *(undefined4 **)(DAT_10040264 + local_24 * 4);
      FUN_1001a850(puVar1);
      uVar3 = RtDynamicResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),9,puVar1);
      puVar1[1] = uVar3;
      puVar1[0x20] = 0;
      puVar1[0x2e] = 0;
      puVar1[0x1f] = DAT_1003fd3c;
      puVar1[0x27] = 0;
      puVar1[0x3b] = 6;
      DVar4 = timeGetTime();
      puVar1[0x3e] = DVar4;
      puVar1[0x3d] = *(undefined4 *)(DAT_1003fd38 + 0xf4);
      puVar1[0x3c] = DAT_1003795c;
      puVar1[0x39] = 1;
      puVar1[0x3a] = *(undefined4 *)(DAT_1003fd38 + 0xe8);
      FUN_10004fd4((int)puVar1,param_1);
      puVar1[0x16] = 0x3d4ccccd;
      puVar1[0x15] = puVar1[0x15] | 2;
      (*DAT_10041494)(*(undefined4 *)(*(int *)(DAT_1003fd38 + 0x98) + 0x10),local_14);
      (*DAT_10041494)(param_1,&local_20);
      (*DAT_100419b8)(&local_20,local_14,local_30);
      (*DAT_10041690)(local_30);
      FUN_1001a7ed((int)puVar1,local_20,local_1c,local_18);
      uVar5 = _rand();
      uVar6 = (int)uVar5 >> 0x1f;
      local_8 = ((float)(int)(((uVar5 ^ uVar6) - uVar6 & 0x7fff ^ uVar6) - uVar6) / 32768.0) *
                param_2;
      (*DAT_100417a0)(local_30,local_8,local_30);
      local_40 = *(undefined4 *)(DAT_1003fd38 + 0x18);
      local_3c = *(undefined4 *)(DAT_1003fd38 + 0x1c);
      local_38 = *(undefined4 *)(DAT_1003fd38 + 0x20);
      (*DAT_10041254)(&local_40,local_30,&local_40);
      FUN_1001a69c((int)puVar1,&local_40);
      uVar5 = _rand();
      uVar6 = (int)uVar5 >> 0x1f;
      FUN_1001a578((int)puVar1,
                   ((float)(int)((((uVar5 ^ uVar6) - uVar6 & 0x7fff ^ uVar6) - uVar6) + -0x4000) *
                   param_2) / 128.0 + *(float *)(DAT_1003fd38 + 0x68));
      uVar5 = _rand();
      uVar6 = (int)uVar5 >> 0x1f;
      FUN_1001a640((int)puVar1,
                   ((float)(int)((((uVar5 ^ uVar6) - uVar6 & 0x7fff ^ uVar6) - uVar6) + -0x4000) *
                   param_2) / 128.0 + *(float *)(DAT_1003fd38 + 0x60));
      uVar5 = _rand();
      uVar6 = (int)uVar5 >> 0x1f;
      FUN_1001a51c((int)puVar1,
                   ((float)(int)((((uVar5 ^ uVar6) - uVar6 & 0x7fff ^ uVar6) - uVar6) + -0x4000) *
                   param_2) / 128.0 + *(float *)(DAT_1003fd38 + 100));
      local_34 = *(undefined4 *)(DAT_1003fd38 + 0x98);
      (*DAT_1004172c)(param_1);
      DAT_10037958 = 0;
      (*DAT_10041398)(param_1,FUN_10005a93,local_34);
      uVar3 = winmalloc(DAT_10037958 * 4 + 0x14,0);
      puVar1[0x26] = uVar3;
      *(int *)(puVar1[0x26] + 4) = DAT_10037958;
      *(int *)(puVar1[0x26] + 0x10) = param_1;
      *(undefined4 **)(puVar1[0x26] + 0xc) = puVar1;
      *(undefined4 *)(puVar1[0x26] + 8) = 0;
      DAT_10037958 = 0;
      (*DAT_10041398)(param_1,FUN_10005af5,puVar1[0x26]);
      FUN_10004e10((int)puVar1);
      FUN_10004f3a((int)puVar1);
      FUN_10005a8c();
      return;
    }
  }
  FUN_10005a8c();
  return;
}

