// rea decompile_all
// name: __ioinit
// address: 0x1002ccc0
// body: available
// range: 0x1002ccc0-0x1002ce9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  UINT *pUVar3;
  UINT UVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  _STARTUPINFOA local_44;
  
  puVar1 = _malloc(0x480);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_10042d90 = 0x20;
  DAT_10042c90 = puVar1;
  if (puVar1 < puVar1 + 0x120) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar5 = puVar1 + 9;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1[2] = 0;
      puVar1 = puVar5;
    } while (puVar5 < DAT_10042c90 + 0x120);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar4 = *(UINT *)local_44.lpReserved2;
    pUVar3 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar6 = (byte *)(UVar4 + (int)pUVar3);
    if (0x7ff < (int)UVar4) {
      UVar4 = 0x800;
    }
    if ((int)DAT_10042d90 < (int)UVar4) {
      piVar8 = &DAT_10042c94;
      do {
        puVar1 = _malloc(0x480);
        if (puVar1 == (undefined4 *)0x0) {
          UVar4 = DAT_10042d90;
          break;
        }
        *piVar8 = (int)puVar1;
        DAT_10042d90 = DAT_10042d90 + 0x20;
        if (puVar1 < puVar1 + 0x120) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar5 = puVar1 + 9;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1[2] = 0;
            puVar1 = puVar5;
          } while (puVar5 < (undefined4 *)(*piVar8 + 0x480));
        }
        piVar8 = piVar8 + 1;
      } while ((int)DAT_10042d90 < (int)UVar4);
    }
    uVar9 = 0;
    if (0 < (int)UVar4) {
      do {
        if (((*(HANDLE *)pbVar6 != (HANDLE)0xffffffff) && ((*pUVar3 & 1) != 0)) &&
           (((*pUVar3 & 8) != 0 || (DVar2 = GetFileType(*(HANDLE *)pbVar6), DVar2 != 0)))) {
          puVar1 = (undefined4 *)
                   ((uVar9 & 0x1f) * 0x24 +
                   *(int *)((int)&DAT_10042c90 + ((int)(uVar9 & 0xffffffe7) >> 3)));
          *puVar1 = *(undefined4 *)pbVar6;
          *(byte *)(puVar1 + 1) = (byte)*pUVar3;
        }
        uVar9 = uVar9 + 1;
        pUVar3 = (UINT *)((int)pUVar3 + 1);
        pbVar6 = pbVar6 + 4;
      } while ((int)uVar9 < (int)UVar4);
    }
  }
  iVar7 = 0;
  iVar10 = 0;
  do {
    piVar8 = (int *)((int)DAT_10042c90 + iVar7);
    if (*piVar8 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar8 + 1) = 0x81;
      if (iVar7 != 0) {
        DVar2 = (iVar10 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x40;
      }
      else {
        *piVar8 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x80;
    }
    iVar7 = iVar7 + 0x24;
    iVar10 = iVar10 + 1;
  } while (iVar7 < 0x6c);
  UVar4 = SetHandleCount(DAT_10042d90);
  return UVar4;
}

