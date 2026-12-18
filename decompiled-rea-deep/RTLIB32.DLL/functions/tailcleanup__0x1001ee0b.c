// rea decompile_all
// name: TAIL_1001ee0b
// address: 0x1001ee0b
// body: available
// range: 0x1001ee0b-0x1001ee11 inclusive
// range: 0x1001ee13-0x1001ee21 inclusive
// range: 0x1001ee23-0x1001ee29 inclusive
// range: 0x1001ee2b-0x1001ee31 inclusive
// range: 0x1001ee33-0x1001ee49 inclusive
// range: 0x1001ee4b-0x1001ee55 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5933e0699a704f59f0ac5d3c782691d3f0908ec33b8faea0e70e743eb4ed7e7e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001ee53 to 0x1001ee57 TAIL_1001ee57 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\RTLIB32.DLL.tsv (sha256 8aa028cc1d01b00ffa631806c0aeceafeb868599fe7ccfb1012e4b8b80409aa7: 12 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 12 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: This function may have set the stack pointer */

void __fastcall TAIL_1001ee0b(undefined4 param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  undefined3 uVar3;
  char cVar4;
  byte bVar7;
  uint *in_EAX;
  int *piVar5;
  int *piVar6;
  undefined2 uVar8;
  byte *unaff_EDI;
  char in_CF;
  
  uVar1 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  piVar5 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),((char)in_EAX + '\x14') - CARRY4(uVar1,param_2)
                          );
  *piVar5 = *piVar5 + param_2;
  cVar4 = (char)((uint)in_EAX >> 8);
  uVar3 = CONCAT21((short)((uint)in_EAX >> 0x10),cVar4 + -1 + (char)param_1 + (cVar4 == '\0'));
  uVar8 = (undefined2)param_2;
  cVar4 = in(uVar8);
  piVar5 = (int *)CONCAT31(uVar3,cVar4);
  *piVar5 = *piVar5 + param_2;
  *piVar5 = *piVar5 + param_2;
  piVar5 = (int *)CONCAT31(uVar3,cVar4 + '\x13');
  *piVar5 = *piVar5 + param_2;
  piVar5 = (int *)in(uVar8);
  *piVar5 = *piVar5 + param_2;
  piVar5 = (int *)in(uVar8);
  *piVar5 = *piVar5 + param_2;
  bVar7 = (byte)((uint)piVar5 >> 8) >> 1;
  piVar6 = (int *)CONCAT22((short)((uint)piVar5 >> 0x10),CONCAT11(bVar7,(byte)piVar5));
  *piVar6 = *piVar6 + param_2;
  bVar2 = *unaff_EDI;
  *piVar6 = *piVar6 + param_2;
  *piVar6 = *piVar6 + param_2;
  TAIL_1001ee57(CONCAT22((short)((uint)param_1 >> 0x10),
                         CONCAT11((bVar7 - in_CF) + ((byte)piVar5 < bVar2),(char)param_1)),param_2);
  return;
}

