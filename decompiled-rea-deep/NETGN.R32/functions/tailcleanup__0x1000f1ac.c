// rea decompile_all
// name: TAIL_1000f1ac
// address: 0x1000f1ac
// body: available
// range: 0x1000f1ac-0x1000f1c6 inclusive
// range: 0x1000f1ce-0x1000f1db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f17a33c70d7d1cff6c7b5b4e771761986931436493dea06576f28a6b9ca468f9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\NETGN.R32.tsv (sha256 aeacd9b72a4812ae84a4cda36e5e35d95a067e7d9772b9fe6f46bb1ead2e86f7: 3 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 3 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Instruction at (ram,0x1000f1ae) overlaps instruction at (ram,0x1000f1ac)
    */

uint * TAIL_1000f1ac(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  char cVar6;
  uint unaff_EBX;
  byte in_CF;
  undefined8 uVar7;
  
  uVar7 = func_0x84d929c1();
  puVar5 = (uint *)((ulonglong)uVar7 >> 0x20);
  uVar3 = (int)uVar7 + -0x238b3f7c + (uint)in_CF;
  while( true ) {
    cVar1 = (char)(uVar3 >> 8);
    cVar6 = (char)unaff_EBX;
    if (cVar1 == cVar6) {
      return (uint *)((int)puVar5 + -1);
    }
    puVar4 = puVar5;
    if (cVar1 == '\0') {
      return (uint *)0x0;
    }
    while( true ) {
      uVar3 = *puVar4;
      uVar2 = uVar3 ^ 0xffffffff ^ uVar3 + 0x7efefeff;
      puVar5 = puVar4 + 1;
      if (((uVar3 ^ unaff_EBX ^ 0xffffffff ^ (uVar3 ^ unaff_EBX) + 0x7efefeff) & 0x81010100) != 0)
      break;
      puVar4 = puVar5;
      if ((uVar2 & 0x81010100) != 0) {
        if ((uVar2 & 0x1010100) != 0) {
          return (uint *)0x0;
        }
        if ((uVar3 + 0x7efefeff & 0x80000000) == 0) {
          return (uint *)0x0;
        }
      }
    }
    uVar2 = *puVar4;
    if ((char)uVar2 == cVar6) {
      return puVar4;
    }
    if ((char)uVar2 == '\0') {
      return (uint *)0x0;
    }
    cVar1 = (char)(uVar2 >> 8);
    if (cVar1 == cVar6) {
      return (uint *)((int)puVar4 + 1);
    }
    if (cVar1 == '\0') break;
    uVar3 = uVar2 >> 0x10;
    cVar1 = (char)(uVar2 >> 0x10);
    if (cVar1 == cVar6) {
      return (uint *)((int)puVar4 + 2);
    }
    if (cVar1 == '\0') {
      return (uint *)0x0;
    }
  }
  return (uint *)0x0;
}

