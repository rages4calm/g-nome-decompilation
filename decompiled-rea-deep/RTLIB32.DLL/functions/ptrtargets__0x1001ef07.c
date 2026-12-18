// rea decompile_all
// name: FUN_1001ef07
// address: 0x1001ef07
// body: available
// range: 0x1001ef07-0x1001eff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001efef to 0x1001eff4 FUN_1001eff4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall FUN_1001ef07(char *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  int in_EAX;
  uint uVar4;
  int iVar5;
  byte bVar6;
  char cVar8;
  byte *pbVar7;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  undefined3 uVar13;
  uint uVar12;
  byte *unaff_EBX;
  bool bVar14;
  
  *param_1 = *param_1 + (char)in_EAX;
  uVar11 = CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + unaff_EBX[0x53]) +
           *(int *)(unaff_EBX + 4);
  bVar9 = (byte)uVar11;
  unaff_EBX[0x53] = unaff_EBX[0x53] | bVar9;
  *(uint *)(unaff_EBX + 0x53) = *(uint *)(unaff_EBX + 0x53) | uVar11;
  bVar6 = (byte)param_1 | *unaff_EBX;
  pbVar7 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),bVar6);
  uVar4 = in_EAX + 0x53070653U | 0x53535353;
  puVar1 = (uint *)(unaff_EBX + 0x53);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar11;
  bVar14 = CARRY1(bVar9,*unaff_EBX) || CARRY1(bVar9 + *unaff_EBX,CARRY4(uVar2,uVar11));
  uVar13 = (undefined3)(uVar11 >> 8);
  bVar10 = bVar9 + *unaff_EBX + CARRY4(uVar2,uVar11);
  uVar12 = CONCAT31(uVar13,bVar10);
  bVar3 = (byte)uVar4;
  bVar9 = bVar3 + 0x14;
  uVar11 = CONCAT31((int3)(uVar4 >> 8),bVar9 + bVar14);
  uVar2 = (uint)(0xeb < bVar3 || CARRY1(bVar9,bVar14));
  uVar4 = uVar11 + 0x18531716;
  iVar5 = uVar4 + uVar2;
  puVar1 = (uint *)(unaff_EBX + 0x53);
  uVar2 = (uint)(0xe7ace8e9 < uVar11 || CARRY4(uVar4,uVar2));
  uVar4 = *puVar1 - uVar12;
  bVar14 = *puVar1 < uVar12 || uVar4 < uVar2;
  *puVar1 = uVar4 - uVar2;
  bVar9 = bVar10 - unaff_EBX[0x53];
  uVar11 = CONCAT31(uVar13,bVar9 - bVar14);
  uVar2 = (uint)(bVar10 < unaff_EBX[0x53] || bVar9 < bVar14);
  uVar4 = uVar11 - *(uint *)(unaff_EBX + 0x53);
  bVar14 = uVar11 < *(uint *)(unaff_EBX + 0x53) || uVar4 < uVar2;
  bVar3 = (byte)iVar5;
  bVar9 = bVar3 + 0xad;
  *pbVar7 = *pbVar7 & (byte)((CONCAT31((int3)((uint)iVar5 >> 8),bVar9 - bVar14) + -0x531f531e) -
                             (uint)(bVar3 < 0x53 || bVar9 < bVar14) >> 8);
  cVar8 = (char)((uint)param_1 >> 8);
  *pbVar7 = *pbVar7 - cVar8;
  pbVar7 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar8 - *unaff_EBX,bVar6));
  *pbVar7 = *pbVar7 ^ (byte)(uVar4 - uVar2 >> 8);
  FUN_1001eff4();
  return;
}

