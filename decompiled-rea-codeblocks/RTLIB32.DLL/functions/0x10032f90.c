// rea decompile_all
// name: FUN_10032f90
// address: 0x10032f90
// body: available
// range: 0x10032f90-0x100330f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_10032f90(int *param_1,byte *param_2,uint param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  
  DAT_100529c0 = param_3;
  while( true ) {
    FUN_100327d0(param_1,param_3);
    iVar5 = param_1[9];
    if (iVar5 == 0) break;
    param_3 = param_3 - iVar5;
    pbVar6 = (byte *)param_1[8];
    if (((char)param_1[0x24] == '\x10') &&
       (*(char *)((int)param_1 + 0x8b) == '\0' && (char)param_1[0x23] == '\0')) {
      if (param_4 == 1) {
        do {
          bVar2 = *pbVar6;
          pbVar6 = pbVar6 + 1;
          *param_2 = bVar2;
          param_2 = param_2 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      else {
        do {
          iVar3 = (uint)*pbVar6 + (uint)*param_2 + -0x100;
          if (iVar3 < 0x80) {
            if (iVar3 < -0x80) {
              bVar2 = 0;
            }
            else {
              bVar2 = (char)((uint)*pbVar6 + (uint)*param_2) + 0x80;
            }
          }
          else {
            bVar2 = 0xff;
          }
          *param_2 = bVar2;
          pbVar6 = pbVar6 + 1;
          param_2 = param_2 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else {
      do {
        uVar4 = (uint)*pbVar6;
        if ((char)param_1[0x24] != '\x10') {
          uVar4 = (int)(uVar4 * (int)(char)param_1[0x24]) >> 4;
        }
        if (param_4 != 1) {
          iVar3 = uVar4 + *param_2 + -0x100;
          if (iVar3 < 0x80) {
            if (iVar3 < -0x80) {
              uVar4 = 0;
            }
            else {
              uVar4 = (uVar4 + *param_2) - 0x80;
            }
          }
          else {
            uVar4 = 0xff;
          }
        }
        *param_2 = (byte)uVar4;
        pbVar6 = pbVar6 + 1;
        param_2 = param_2 + 1;
        if (*(char *)((int)param_1 + 0x8b) == '\0') {
          if ((char)param_1[0x23] != '\0') {
            piVar1 = param_1 + 0xd;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              param_1[0xd] = param_1[0xc];
              piVar1 = param_1 + 0x24;
              *(char *)piVar1 = (char)*piVar1 + -1;
              if ((char)*piVar1 == '\0') {
                *(undefined1 *)(param_1 + 0x23) = 0;
              }
            }
          }
        }
        else {
          piVar1 = param_1 + 0xb;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            param_1[0xb] = param_1[10];
            *(char *)(param_1 + 0x24) = (char)param_1[0x24] + '\x01';
            if (*(byte *)((int)param_1 + 0x8f) <= *(byte *)(param_1 + 0x24)) {
              *(undefined1 *)((int)param_1 + 0x8b) = 0;
            }
          }
        }
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if ((param_3 == 0) || (*(char *)((int)param_1 + 0x85) == '\0')) break;
  }
  uVar4 = param_3;
  if (param_4 == 1) {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_2 = 0x80;
      param_2 = param_2 + 1;
    }
  }
  return DAT_100529c0 - param_3;
}

