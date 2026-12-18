// rea decompile_all
// name: FUN_10034fe0
// address: 0x10034fe0
// body: available
// range: 0x10034fe0-0x1003539a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Variable defined which should be unmapped: param_4 */

uint FUN_10034fe0(int *param_1,byte *param_2,short *param_3,uint param_4,int param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  
  uVar4 = param_4 >> 2;
  if (uVar4 != 0) {
    if (param_5 == 0) {
      do {
        bVar5 = 0;
        iVar2 = (int)*param_3 - *param_1;
        if (iVar2 < 0) {
          bVar5 = 8;
          iVar2 = -iVar2;
        }
        uVar3 = (uint)*(ushort *)(&DAT_10052f90 + (*(ushort *)(param_1 + 2) >> 2));
        if ((int)uVar3 <= iVar2) {
          bVar5 = bVar5 | 4;
          iVar2 = iVar2 - uVar3;
        }
        if ((int)uVar3 >> 1 <= iVar2) {
          bVar5 = bVar5 | 2;
          iVar2 = iVar2 - ((int)uVar3 >> 1);
        }
        if ((int)uVar3 >> 2 <= iVar2) {
          bVar5 = bVar5 | 1;
        }
        uVar3 = (uint)*(ushort *)
                       (&DAT_10053042 + ((uint)(bVar5 & 7) + (uint)*(ushort *)(param_1 + 2)) * 2);
        if ((bVar5 & 8) != 0) {
          uVar3 = -uVar3;
        }
        iVar2 = uVar3 + *param_1;
        if (iVar2 < 0x8000) {
          if (iVar2 < -0x8000) {
            *param_1 = -0x8000;
          }
          else {
            *param_1 = iVar2;
          }
        }
        else {
          *param_1 = 0x7fff;
        }
        sVar1 = *(short *)((byte)(bVar5 * '\x02') + 0x100535d2) + (short)param_1[2];
        if (sVar1 < 0) {
          *(undefined2 *)(param_1 + 2) = 0;
        }
        else if (sVar1 < 0x2c1) {
          *(short *)(param_1 + 2) = sVar1;
        }
        else {
          *(undefined2 *)(param_1 + 2) = 0x2c0;
        }
        bVar5 = bVar5 << 4;
        iVar2 = (int)param_3[1] - *param_1;
        if (iVar2 < 0) {
          bVar5 = bVar5 | 8;
          iVar2 = -iVar2;
        }
        uVar3 = (uint)*(ushort *)(&DAT_10052f90 + (*(ushort *)(param_1 + 2) >> 2));
        if ((int)uVar3 <= iVar2) {
          bVar5 = bVar5 | 4;
          iVar2 = iVar2 - uVar3;
        }
        if ((int)uVar3 >> 1 <= iVar2) {
          bVar5 = bVar5 | 2;
          iVar2 = iVar2 - ((int)uVar3 >> 1);
        }
        if ((int)uVar3 >> 2 <= iVar2) {
          bVar5 = bVar5 | 1;
        }
        uVar3 = (uint)*(ushort *)
                       (&DAT_10053042 + ((uint)(bVar5 & 7) + (uint)*(ushort *)(param_1 + 2)) * 2);
        if ((bVar5 & 8) != 0) {
          uVar3 = -uVar3;
        }
        iVar2 = uVar3 + *param_1;
        if (iVar2 < 0x8000) {
          if (iVar2 < -0x8000) {
            *param_1 = -0x8000;
          }
          else {
            *param_1 = iVar2;
          }
        }
        else {
          *param_1 = 0x7fff;
        }
        sVar1 = *(short *)((byte)((bVar5 & 0xf) * '\x02') + 0x100535d2) + (short)param_1[2];
        if (sVar1 < 0) {
          *(undefined2 *)(param_1 + 2) = 0;
        }
        else if (sVar1 < 0x2c1) {
          *(short *)(param_1 + 2) = sVar1;
        }
        else {
          *(undefined2 *)(param_1 + 2) = 0x2c0;
        }
        param_3 = param_3 + 2;
        *param_2 = bVar5 >> 4 | bVar5 << 4;
        param_2 = param_2 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else {
      do {
        bVar5 = 0;
        iVar2 = (int)*param_3 - *param_1;
        if (iVar2 < 0) {
          bVar5 = 8;
          iVar2 = -iVar2;
        }
        uVar3 = (uint)*(ushort *)(&DAT_10052f90 + (*(ushort *)(param_1 + 2) >> 2));
        if ((int)uVar3 <= iVar2) {
          bVar5 = bVar5 | 4;
          iVar2 = iVar2 - uVar3;
        }
        if ((int)uVar3 >> 1 <= iVar2) {
          bVar5 = bVar5 | 2;
          iVar2 = iVar2 - ((int)uVar3 >> 1);
        }
        if ((int)uVar3 >> 2 <= iVar2) {
          bVar5 = bVar5 | 1;
        }
        uVar3 = (uint)*(ushort *)
                       (&DAT_10053042 + ((uint)(bVar5 & 7) + (uint)*(ushort *)(param_1 + 2)) * 2);
        if ((bVar5 & 8) != 0) {
          uVar3 = -uVar3;
        }
        iVar2 = uVar3 + *param_1;
        if (iVar2 < 0x8000) {
          if (iVar2 < -0x8000) {
            *param_1 = -0x8000;
          }
          else {
            *param_1 = iVar2;
          }
        }
        else {
          *param_1 = 0x7fff;
        }
        sVar1 = *(short *)((byte)(bVar5 * '\x02') + 0x100535d2) + (short)param_1[2];
        if (sVar1 < 0) {
          *(undefined2 *)(param_1 + 2) = 0;
        }
        else if (sVar1 < 0x2c1) {
          *(short *)(param_1 + 2) = sVar1;
        }
        else {
          *(undefined2 *)(param_1 + 2) = 0x2c0;
        }
        bVar5 = bVar5 << 4;
        iVar2 = (int)param_3[1] - param_1[1];
        if (iVar2 < 0) {
          bVar5 = bVar5 | 8;
          iVar2 = -iVar2;
        }
        uVar3 = (uint)*(ushort *)(&DAT_10052f90 + (*(ushort *)((int)param_1 + 10) >> 2));
        if ((int)uVar3 <= iVar2) {
          bVar5 = bVar5 | 4;
          iVar2 = iVar2 - uVar3;
        }
        if ((int)uVar3 >> 1 <= iVar2) {
          bVar5 = bVar5 | 2;
          iVar2 = iVar2 - ((int)uVar3 >> 1);
        }
        if ((int)uVar3 >> 2 <= iVar2) {
          bVar5 = bVar5 | 1;
        }
        uVar3 = (uint)*(ushort *)
                       (&DAT_10053042 +
                       ((uint)(bVar5 & 7) + (uint)*(ushort *)((int)param_1 + 10)) * 2);
        if ((bVar5 & 8) != 0) {
          uVar3 = -uVar3;
        }
        iVar2 = uVar3 + param_1[1];
        if (iVar2 < 0x8000) {
          if (iVar2 < -0x8000) {
            param_1[1] = -0x8000;
          }
          else {
            param_1[1] = iVar2;
          }
        }
        else {
          param_1[1] = 0x7fff;
        }
        sVar1 = *(short *)((byte)((bVar5 & 0xf) * '\x02') + 0x100535d2) +
                *(short *)((int)param_1 + 10);
        if (sVar1 < 0) {
          *(undefined2 *)((int)param_1 + 10) = 0;
        }
        else if (sVar1 < 0x2c1) {
          *(short *)((int)param_1 + 10) = sVar1;
        }
        else {
          *(undefined2 *)((int)param_1 + 10) = 0x2c0;
        }
        param_3 = param_3 + 2;
        *param_2 = bVar5 >> 4 | bVar5 << 4;
        param_2 = param_2 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  return param_4;
}

