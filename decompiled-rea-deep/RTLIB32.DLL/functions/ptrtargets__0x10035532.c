// rea decompile_all
// name: switchD_1003552b::switchdataD_10035532
// address: 0x10035532
// body: available
// range: 0x10035532-0x100355af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Instruction at (ram,0x10035590) overlaps instruction at (ram,0x1003558c)
    */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall switchD_1003552b::switchdataD_10035532(int param_1,int param_2)

{
  char unaff_0006ba00;
  undefined1 *unaff_0006be00;
  char cVar1;
  int *in_EAX;
  undefined4 *puVar2;
  undefined4 *unaff_EBP;
  char in_ZF;
  undefined4 uStack_c;
  
  if (param_1 == 1 || in_ZF == '\0') {
    if ((POPCOUNT(param_2 + *in_EAX + *in_EAX & 0xff) & 1U) == 0) {
      unaff_0006ba00 = '\x10';
      unaff_0006be00 = (undefined1 *)((int)register0x00000010 + -8);
      puVar2 = (undefined4 *)((int)register0x00000010 + -8);
      cVar1 = '\x0f';
      do {
        unaff_EBP = unaff_EBP + -1;
        puVar2 = puVar2 + -1;
        *puVar2 = *unaff_EBP;
        cVar1 = cVar1 + -1;
      } while ('\0' < cVar1);
    }
    else {
      *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
    }
  }
  else {
    *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
  }
  *(undefined1 **)((int)register0x00000010 + (uint)(byte)(unaff_0006ba00 - 1) * -4 + -4) =
       unaff_0006be00;
  *(undefined2 *)(*(int *)(unaff_0006be00 + 8) + 0x12) = *(undefined2 *)(unaff_0006be00 + 0xc);
  *(short *)(*(int *)(unaff_0006be00 + 8) + 0xe) = (short)(1 << (unaff_0006be00[0xc] & 0x1f)) + -1;
  *(short *)(*(int *)(unaff_0006be00 + 8) + 0x10) =
       *(short *)(*(int *)(unaff_0006be00 + 8) + 0xe) + -1;
  *(undefined1 *)(*(int *)(unaff_0006be00 + 8) + 0x30) = 0;
  *(undefined2 *)(*(int *)(unaff_0006be00 + 8) + 0xc) = 0;
  *(undefined2 *)(*(int *)(unaff_0006be00 + 8) + 0x16) = 0;
  *(undefined2 *)(*(int *)(unaff_0006be00 + 8) + 0x18) = 0;
  *(undefined2 *)(*(int *)(unaff_0006be00 + 8) + 0x1a) = 0;
  *(undefined2 *)(*(int *)(unaff_0006be00 + 8) + 0x1c) = 0;
  return;
}

