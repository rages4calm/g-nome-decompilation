// rea decompile_all
// name: FUN_100145ab
// address: 0x100145ab
// body: available
// range: 0x100145ab-0x100147dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_100145ab(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  ulonglong *puVar4;
  int *piVar5;
  
  pcVar2 = (char *)(param_1[0x10] * 10 + param_1[2]);
  if (*pcVar2 == '\x02') {
    iVar3 = FUN_100149fc((int)param_1);
  }
  else {
    if (pcVar2[1] == '\0') {
      piVar1 = (int *)param_1[0x20];
      if (piVar1[4] == 0) {
        param_1[0x18] = 1;
        return param_1[0x18];
      }
      if ((param_1[0x19] == 0) && ((param_1[0x1a] == 0 || (*pcVar2 == '\0')))) {
        puVar4 = (ulonglong *)
                 ResExpandBitmapRec(*(int *)(DAT_10054788 + 0xbcc),(int *)(piVar1[2] + *piVar1),
                                    (int *)(piVar1[2] + *piVar1) + 6);
        if (puVar4 == (ulonglong *)0x0) {
          return 0;
        }
        *(int *)((int)puVar4 + 0x1c) = param_1[0x11];
        if ((puVar4[2] & 2) == 0) {
          if ((puVar4[2] & 1) != 0) {
            FUN_100147de((char *)param_1[3],(int)puVar4);
          }
          winfree((LPCVOID)param_1[3]);
          piVar5 = (int *)FUN_1001182d(param_1[0x12]);
          param_1[3] = (int)puVar4;
          *piVar5 = param_1[3];
        }
        else {
          SpriteDibMerge((ushort)param_1[3],puVar4,*(uint *)((int)puVar4 + 4),
                         *(int *)((int)puVar4 + 0xc),0,0,0,0);
          winfree(puVar4);
        }
        param_1[0x16] = 1;
        param_1[0x1a] = 0;
      }
      piVar1[2] = piVar1[2] + *(int *)(pcVar2 + 2);
      piVar1[3] = piVar1[3] + -1;
      if (piVar1[3] == 0) {
        piVar1[4] = 0;
        param_1[0x20] = param_1[0x20] + 0x14;
        if ((uint)param_1[0x1e] <= (uint)param_1[0x20]) {
          param_1[0x20] = (int)(param_1 + 0x21);
        }
      }
    }
    iVar3 = *param_1;
    param_1[0xd] = *(int *)(iVar3 + 10);
    *(int *)(iVar3 + 6) = *(int *)(iVar3 + 6) + -1;
    if (*(int *)(iVar3 + 6) == 0) {
      *param_2 = 0xe;
    }
    param_1[0x10] = param_1[0x10] + 1;
    iVar3 = 1;
  }
  return iVar3;
}

