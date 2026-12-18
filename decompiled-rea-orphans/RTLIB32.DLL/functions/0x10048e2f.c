// rea decompile_all
// name: FUN_10048e2f
// address: 0x10048e2f
// body: available
// range: 0x10048e2f-0x10048e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint __fastcall
FUN_10048e2f(undefined4 param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,undefined1 param_7)

{
  char *pcVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  int iVar4;
  undefined4 unaff_EBX;
  int *unaff_ESI;
  uint unaff_EDI;
  ushort in_FPUControlWord;
  uint *unaff_retaddr;
  
  iVar2 = in_EAX + param_2 * 3;
  iVar4 = (int)((longlong)unaff_ESI[-0x1caa7bff] * 4);
  pcVar1 = (char *)(iVar2 + -0x73);
  *pcVar1 = *pcVar1 + (char)((uint)unaff_EBX >> 8) +
            ((longlong)iVar4 != (longlong)unaff_ESI[-0x1caa7bff] * 4);
  if ((byte)iVar2 < 0xf0) {
    uVar3 = __abstract_cw(in_FPUControlWord);
    __hw_cw();
    return ~param_4 & uVar3 | param_4 & param_3;
  }
  __raise_exc((uint *)&param_7,&param_6,unaff_EDI,iVar4,(uint *)(unaff_ESI + 2),unaff_retaddr);
  __ctrlfp();
  uVar3 = 0;
  if ((*unaff_ESI != 8) && (DAT_10053b88 == 0)) {
    uVar3 = FUN_10049d50();
  }
  if (uVar3 == 0) {
    uVar3 = __set_errno(*unaff_ESI);
  }
  return uVar3;
}

