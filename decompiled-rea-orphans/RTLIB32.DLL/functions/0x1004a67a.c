// rea decompile_all
// name: FUN_1004a67a
// address: 0x1004a67a
// body: available
// range: 0x1004a67a-0x1004a6c6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_1004a67a(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  int *piVar7;
  byte bVar10;
  char cVar9;
  undefined3 uVar11;
  undefined2 uVar12;
  undefined4 uVar8;
  undefined1 *puVar13;
  undefined1 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  uVar3 = _DAT_a2751004;
  puVar13 = (undefined1 *)0x251004a0;
  uVar11 = (undefined3)((uint)_DAT_a2751004 >> 8);
  cVar4 = ((byte)_DAT_a2751004 + 0x6d) - (0xef < (byte)_DAT_a2751004);
  _DAT_a3ce1004 = CONCAT31(uVar11,cVar4 + '\x10');
  uVar8 = in((short)param_2);
  *unaff_EDI = uVar8;
  cVar5 = cVar4 + ' ';
  pbVar1 = (byte *)(CONCAT31(uVar11,cVar5) + 0x29b437b0);
  bVar10 = (byte)((uint)uVar3 >> 8);
  uVar12 = (undefined2)((uint)uVar3 >> 0x10);
  cVar9 = bVar10 + *pbVar1;
  DAT_c01004a5 = DAT_c01004a5 + cVar5 + CARRY1(bVar10,*pbVar1);
  *(undefined1 *)(unaff_EDI + 1) = *unaff_ESI;
  uVar11 = (undefined3)(CONCAT22(uVar12,CONCAT11(cVar9,cVar5)) >> 8);
  if (SCARRY1(cVar5,'\x10')) {
    piVar7 = (int *)CONCAT31(uVar11,cVar4 + '@');
    if (SCARRY1(cVar4 + '0','\x10')) {
      if (-0x11 < (char)(cVar4 + '@')) {
        LOCK();
        cVar5 = *(char *)(param_1 + -0x5e79effc);
        *(char *)(param_1 + -0x5e79effc) = cVar9;
        UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x1004a6c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar8 = (**(code **)(CONCAT31(CONCAT21(uVar12,cVar5),cVar4 + 'p') + 0x261504b0))();
        return uVar8;
      }
      puVar13 = (undefined1 *)0x251004a1;
      uVar6 = (ushort)CONCAT31(uVar11,cVar4 + 'P') & 0xff12;
      goto code_r0x1004a65a;
    }
  }
  else {
    piVar7 = (int *)(CONCAT31(uVar11,cVar4 + '0') & 0xffffff24);
    *piVar7 = (int)(*piVar7 + (int)piVar7);
  }
  *(char *)piVar7 = (char)*piVar7 + (char)piVar7;
  uVar6 = uRam251004b2;
code_r0x1004a65a:
  puVar2 = *(undefined2 **)(puVar13 + 0x68);
  *(undefined4 *)(puVar2 + 1) = param_2;
  *puVar2 = (short)param_1;
  *(int *)(puVar2 + 3) = (int)unaff_EDI + 5;
  puVar2[5] = uVar6 | (short)unaff_ESI + 1U;
  return *(undefined4 *)(puVar13 + 0x24);
}

