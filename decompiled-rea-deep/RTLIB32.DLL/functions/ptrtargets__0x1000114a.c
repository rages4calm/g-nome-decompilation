// rea decompile_all
// name: switchD_10001143::switchdataD_1000114a
// address: 0x1000114a
// body: available
// range: 0x1000114a-0x10001165 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall switchD_10001143::switchdataD_1000114a(byte param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte *in_EAX;
  uint *puVar6;
  int unaff_ESI;
  byte in_CF;
  bool bVar7;
  bool bVar8;
  
  bVar4 = (byte)in_EAX;
  bVar7 = CARRY1(*in_EAX,bVar4) || CARRY1(*in_EAX + bVar4,in_CF);
  *in_EAX = *in_EAX + bVar4 + in_CF;
  bVar8 = CARRY1(bVar4,param_1) || CARRY1(bVar4 + param_1,bVar7);
  bVar5 = bVar4 + param_1 + bVar7;
  puVar6 = (uint *)CONCAT31((int3)((uint)in_EAX >> 8),bVar5);
  bVar4 = (byte)*puVar6 + bVar5;
  bVar7 = CARRY1((byte)*puVar6,bVar5) || CARRY1(bVar4,bVar8);
  *(byte *)puVar6 = bVar4 + bVar8;
  uVar3 = *puVar6;
  bVar4 = (byte)*puVar6 + param_1;
  *(byte *)puVar6 = bVar4 + bVar7;
  uVar2 = (uint)(CARRY1((byte)uVar3,param_1) || CARRY1(bVar4,bVar7));
  uVar3 = *puVar6;
  uVar1 = *puVar6;
  *puVar6 = (uint)((byte *)(uVar1 + (int)puVar6) + uVar2);
  *(char *)(unaff_ESI + -0x16effff0) =
       *(char *)(unaff_ESI + -0x16effff0) + param_1 +
       (CARRY4(uVar3,(uint)puVar6) || CARRY4(uVar1 + (int)puVar6,uVar2));
  *(byte *)puVar6 = (byte)*puVar6 + bVar5;
  *(byte *)puVar6 = (byte)*puVar6 + bVar5;
  return;
}

