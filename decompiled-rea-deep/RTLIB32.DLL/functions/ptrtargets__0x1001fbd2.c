// rea decompile_all
// name: switchD_1001fa67::switchdataD_1001fbd2
// address: 0x1001fbd2
// body: available
// range: 0x1001fbd2-0x1001fcfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __fastcall switchD_1001fa67::switchdataD_1001fbd2(char *param_1,undefined4 param_2)

{
  uint *puVar1;
  char *pcVar2;
  char in_AL;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  byte bVar6;
  byte bVar7;
  undefined4 unaff_EBX;
  byte *pbVar8;
  int iVar9;
  int unaff_EBP;
  uint unaff_ESI;
  bool bVar10;
  int unaff_retaddr;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000048;
  undefined4 in_stack_0000004c;
  int in_stack_00000060;
  int in_stack_00000068;
  int in_stack_00000074;
  int in_stack_00000084;
  uint in_stack_0000008c;
  int in_stack_00000094;
  int in_stack_000000cc;
  
  *param_1 = *param_1 + in_AL;
  pbVar8 = (byte *)(CONCAT31((int3)((uint)unaff_EBX >> 8),
                             (char)unaff_EBX + *(char *)(unaff_retaddr + 0x58)) +
                   *(int *)(in_stack_00000010 + 4));
  bVar6 = (byte)pbVar8;
  *(byte *)(in_stack_00000014 + 0x58) = *(byte *)(in_stack_00000014 + 0x58) | bVar6;
  *(uint *)(in_stack_00000014 + 0x58) = *(uint *)(in_stack_00000014 + 0x58) | (uint)pbVar8;
  puVar1 = (uint *)(in_stack_00000048 + 0x58);
  uVar3 = *puVar1;
  *puVar1 = (uint)(pbVar8 + *puVar1);
  bVar7 = (byte)param_2 + *pbVar8;
  bVar10 = CARRY1((byte)param_2,*pbVar8) || CARRY1(bVar7,CARRY4(uVar3,(uint)pbVar8));
  puVar5 = (uint *)CONCAT31((int3)((uint)param_2 >> 8),bVar7 + CARRY4(uVar3,(uint)pbVar8));
  bVar7 = (byte)in_stack_0000004c + 0x14;
  uVar3 = CONCAT31((int3)((uint)in_stack_0000004c >> 8),bVar7 + bVar10);
  puVar1 = (uint *)(in_stack_00000060 + 0x58);
  uVar3 = (uint)(0xe7a7e8e9 < uVar3 ||
                CARRY4(uVar3 + 0x18581716,
                       (uint)(0xeb < (byte)in_stack_0000004c || CARRY1(bVar7,bVar10))));
  bVar10 = (byte *)*puVar1 < pbVar8 || *puVar1 - (int)pbVar8 < uVar3;
  *puVar1 = (*puVar1 - (int)pbVar8) - uVar3;
  bVar7 = bVar6 - *(byte *)(in_stack_00000068 + 0x58);
  iVar9 = (CONCAT31((int3)((uint)pbVar8 >> 8),bVar7 - bVar10) - *(int *)(in_stack_00000074 + 0x58))
          - (uint)(bVar6 < *(byte *)(in_stack_00000068 + 0x58) || bVar7 < bVar10);
  bVar7 = (byte)iVar9;
  *(byte *)(in_stack_00000084 + 0x21) = *(byte *)(in_stack_00000084 + 0x21) & bVar7;
  bVar7 = bVar7 & *(byte *)(in_stack_00000084 + 0x23);
  pcVar2 = (char *)((in_stack_0000008c & 0x58272658) + 0x58);
  *pcVar2 = *pcVar2 - bVar7;
  *puVar5 = *puVar5 - unaff_EBP;
  iVar9 = unaff_EBP - *(int *)(in_stack_00000094 + CONCAT31((int3)((uint)iVar9 >> 8),bVar7) * 2);
  *(byte *)(in_stack_000000cc + 0x58) = *(byte *)(in_stack_000000cc + 0x58) ^ bVar7;
  *puVar5 = *puVar5 ^ unaff_ESI;
  if (*(int *)(iVar9 + 0xb) != 0) {
    **(undefined4 **)(iVar9 + 0xb) = *(undefined4 *)(iVar9 + -5);
  }
  if ((*(int *)(iVar9 + -9) == 0) || (*(int *)(DAT_10054788 + 0x3ccf) != 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

