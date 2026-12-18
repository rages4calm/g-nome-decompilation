// rea decompile_all
// name: switchD_1003ab5e::switchdataD_1003ab65
// address: 0x1003ab65
// body: available
// range: 0x1003ab65-0x1003abcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Unable to track spacebase fully for stack */

undefined8 __fastcall switchD_1003ab5e::switchdataD_1003ab65(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  bool bVar7;
  int *in_EAX;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  byte bVar11;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  undefined8 uVar12;
  undefined4 uStack_8;
  
  iVar10 = *in_EAX;
  iVar3 = *in_EAX;
  puVar8 = (uint *)(unaff_EBX + -0x596ceffd);
  uVar4 = *puVar8;
  *puVar8 = *puVar8 >> 3;
  *(char *)(unaff_EBX + -0x3eeffc5a) =
       *(char *)(unaff_EBX + -0x3eeffc5a) + (char)((uint)in_EAX >> 8) + ((uVar4 >> 2 & 1) != 0);
  *(int **)(unaff_EDI + 2) = in_EAX;
  iVar5 = *in_EAX;
  *(int *)(unaff_EDI + -0x593eeff7) = *(int *)(unaff_EDI + -0x593eeff7) << 1;
  puVar8 = (uint *)CONCAT31((int3)((uint)in_EAX >> 8),
                            *(undefined1 *)(unaff_EBX + ((uint)in_EAX & 0xff)));
  *(undefined4 *)
   ((int)&uStack_8 +
   (uint)CARRY4(param_2 + iVar10 + iVar3 + iVar5 + *in_EAX + *puVar8,*puVar8) +
   *(int *)(unaff_EDI + -0x57cbeff5)) = 0x1003ab9a;
  uVar12 = func_0x5213af44();
  piVar9 = (int *)uVar12;
  iVar10 = (int)((ulonglong)uVar12 >> 0x20) + *piVar9 + *piVar9 + *piVar9;
  puVar8 = (uint *)(unaff_EBX + -0x5868effd);
  uVar4 = *puVar8;
  *puVar8 = *puVar8 >> 3;
  bVar7 = (uVar4 >> 2 & 1) != 0;
  pbVar1 = (byte *)(unaff_EDI + 0x13);
  bVar2 = *pbVar1;
  bVar11 = (byte)((uint)unaff_EBX >> 8);
  bVar6 = *pbVar1 + bVar11;
  *pbVar1 = bVar6 + bVar7;
  *(char *)(unaff_EDI + 0x241003b7) =
       *(char *)(unaff_EDI + 0x241003b7) + (char)iVar10 +
       (CARRY1(bVar2,bVar11) || CARRY1(bVar6,bVar7));
  return CONCAT44(iVar10 + *piVar9,*(undefined4 *)(unaff_EBP + -4));
}

