// rea decompile_all
// name: FUN_1001fa4c
// address: 0x1001fa4c
// body: available
// range: 0x1001fa4c-0x1001fa6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_1001fa4c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  int extraout_EDX;
  int in_EDX;
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + -1;
  if (*(uint *)(unaff_EBP + -0x20) < 0xe6) {
    switch(*(int *)(unaff_EBP + -0x20)) {
    case 0:
      uVar2 = FUN_10015ce6(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -8) = uVar2;
      *(uint *)(unaff_EBP + -4) = (uint)*(byte *)(*(int *)(unaff_EBP + 8) + 9) * 4 + 10;
      FUN_1001fcb8();
      return;
    case 1:
      *(undefined4 *)(unaff_EBP + -4) = 2;
      FUN_1001fcb8();
      return;
    case 3:
      FUN_10014e8f(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 8;
      FUN_1001fcb8();
      return;
    case 10:
      FUN_10014ec0(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x1a;
      FUN_1001fcb8();
      return;
    case 0xc:
      FUN_10014f2d(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 8;
      FUN_1001fcb8();
      return;
    case 0xd:
      FUN_10014f69(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x2e;
      FUN_1001fcb8();
      return;
    case 0xf:
      uVar2 = FUN_100150c7(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -8) = uVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x26;
      FUN_1001fcb8();
      return;
    case 0x10:
      FUN_10015131(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x14;
      FUN_1001fcb8();
      return;
    case 0x13:
      FUN_1001518d(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 8;
      FUN_1001fcb8();
      return;
    case 0x16:
      uVar2 = FUN_100151c9(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -8) = uVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x20;
      FUN_1001fcb8();
      return;
    case 0x19:
    case 0xc9:
      FUN_10016245(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0xc;
      FUN_1001fcb8();
      return;
    case 0x1a:
      FUN_100226c8((uint)*(byte *)(*(int *)(unaff_EBP + 8) + 2));
      *(undefined4 *)(unaff_EBP + -4) = 4;
      FUN_1001fcb8();
      return;
    case 0x1b:
      FUN_10015244(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0xc;
      FUN_1001fcb8();
      return;
    case 0x1d:
      if (*(char *)(DAT_10054788 + 0x94b8) != '\0') {
        FUN_100152ca(*(undefined4 **)(unaff_EBP + 8));
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xc;
      FUN_1001fcb8();
      return;
    case 0x22:
      FUN_10019770(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 6;
      FUN_1001fcb8();
      return;
    case 0x2a:
      uVar2 = FUN_1001530e(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -8) = uVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x12;
      FUN_1001fcb8();
      return;
    case 0x2b:
      uVar2 = FUN_10015380(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -8) = uVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x16;
      FUN_1001fcb8();
      return;
    case 0x35:
      FUN_10017611((uint)(&switchD_1001fa67::switchdataD_1001fbd2)[*(int *)(unaff_EBP + -0x20)],
                   in_EDX,*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x14;
      FUN_1001fcb8();
      return;
    case 0x38:
      if (*(char *)(DAT_10054788 + 0x95e3) == '\0') {
        PostMessageA(*(HWND *)(DAT_10054788 + 0xbe4),0x10,1,0);
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x1c) = 0;
        *(undefined4 *)(unaff_EBP + -0x18) = 0;
        *(undefined4 *)(unaff_EBP + -0x14) = 0;
        *(undefined4 *)(unaff_EBP + -0x10) = 0;
        *(undefined4 *)(unaff_EBP + -0xc) = 0;
        *(undefined2 *)(unaff_EBP + -0x1c) = 0x36;
        *(undefined1 *)(unaff_EBP + -10) = 1;
        lstrcpyA((LPSTR)(unaff_EBP + -0x1a),(LPCSTR)(DAT_10054788 + 0x95e3));
        FUN_10017611(extraout_ECX,extraout_EDX,(undefined4 *)(unaff_EBP + -0x1c));
      }
      *(undefined4 *)(unaff_EBP + -4) = 2;
      FUN_1001fcb8();
      return;
    case 0x39:
      lstrcpyA((LPSTR)(DAT_10054788 + 0x95e3),(LPCSTR)(*(int *)(unaff_EBP + 8) + 2));
      *(undefined4 *)(unaff_EBP + -4) = 0x12;
      FUN_1001fcb8();
      return;
    case 0x3b:
    case 0x3c:
      FUN_1000c4d0(*(short **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 6;
      FUN_1001fcb8();
      return;
    case 0x3d:
      *(undefined4 *)(DAT_10054788 + 0x3e27) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 2);
      *(undefined4 *)(unaff_EBP + -4) = 6;
      FUN_1001fcb8();
      return;
    case 0x3e:
      FUN_100153cd(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x18;
      FUN_1001fcb8();
      return;
    case 0x3f:
      FUN_10015408(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x28;
      FUN_1001fcb8();
      return;
    case 0x41:
      FUN_10017a0f(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x12;
      FUN_1001fcb8();
      return;
    case 0x47:
      FUN_10015443(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x32;
      FUN_1001fcb8();
      return;
    case 0x4c:
      FUN_100154f0(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x10;
      FUN_1001fcb8();
      return;
    case 0x52:
      FUN_10017cbf(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x12;
      FUN_1001fcb8();
      return;
    case 0x58:
      uVar2 = FUN_1001553a(*(undefined4 **)(unaff_EBP + 8),(undefined4 *)(unaff_EBP + -4));
      *(undefined4 *)(unaff_EBP + -8) = uVar2;
      FUN_1001fcb8();
      return;
    case 0x59:
      uVar2 = FUN_100155ab(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = uVar2;
      FUN_1001fcb8();
      return;
    case 0x5a:
      uVar2 = FUN_100180d0(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = uVar2;
      FUN_1001fcb8();
      return;
    case 0x5b:
      *(undefined4 *)(unaff_EBP + -4) = 0xc;
      iVar1 = FUN_1001560d(*(int *)(unaff_EBP + 8));
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_EBP + -4) = 0;
      }
      FUN_1001fcb8();
      return;
    case 0x5d:
      FUN_1001569e(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x1c;
      FUN_1001fcb8();
      return;
    case 0x5f:
      FUN_10015734(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x10;
      FUN_1001fcb8();
      return;
    case 0x60:
      FUN_1001578e(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0xc;
      FUN_1001fcb8();
      return;
    case 0x62:
      FUN_100156f9(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x14;
      FUN_1001fcb8();
      return;
    case 100:
      FUN_10015888(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0xc;
      FUN_1001fcb8();
      return;
    case 0x67:
      *(undefined4 *)(unaff_EBP + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 2);
      FUN_1001fcb8();
      return;
    case 0x69:
      FUN_100157e2(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0xc;
      FUN_1001fcb8();
      return;
    case 0x6a:
      FUN_10015826(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x12;
      FUN_1001fcb8();
      return;
    case 0x6c:
      FUN_100158c0((uint)(&switchD_1001fa67::switchdataD_1001fbd2)[*(int *)(unaff_EBP + -0x20)],
                   in_EDX,*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 8;
      FUN_1001fcb8();
      return;
    case 0x70:
      FUN_100158e7(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0xc;
      FUN_1001fcb8();
      return;
    case 0x71:
      *(undefined4 *)(DAT_10054788 + 0x3cf7) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 2);
      *(undefined4 *)(unaff_EBP + -4) = 6;
      FUN_1001fcb8();
      return;
    case 0x73:
      FUN_1001593b(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 8;
      FUN_1001fcb8();
      return;
    case 0x74:
    case 0xde:
      uVar2 = FUN_1001599b(*(short **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -8) = uVar2;
      *(undefined4 *)(unaff_EBP + -4) = 8;
      FUN_1001fcb8();
      return;
    case 0x77:
      FUN_10015a0e(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 8;
      FUN_1001fcb8();
      return;
    case 0x79:
      AudioMute(*(int *)(DAT_10054788 + 0xb9c),(short)*(char *)(*(int *)(unaff_EBP + 8) + 2));
      *(undefined4 *)(unaff_EBP + -4) = 4;
      FUN_1001fcb8();
      return;
    case 0x7b:
      FUN_10015a3f(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x12;
      FUN_1001fcb8();
      return;
    case 0x89:
      FUN_10015ab1(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 8;
      FUN_1001fcb8();
      return;
    case 0x8d:
      FUN_1001826e(*(byte *)(*(int *)(unaff_EBP + 8) + 2));
      *(undefined4 *)(unaff_EBP + -4) = 4;
      FUN_1001fcb8();
      return;
    case 0x8e:
      FUN_10015ae2(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x10;
      FUN_1001fcb8();
      return;
    case 0x90:
      uVar2 = FUN_10015b3c(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -8) = uVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x26;
      FUN_1001fcb8();
      return;
    case 0x94:
      FUN_10015b8d(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x12;
      FUN_1001fcb8();
      return;
    case 0x98:
      FUN_10015be0(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x10;
      FUN_1001fcb8();
      return;
    case 0x99:
      iVar1 = FUN_10015c3a(*(undefined4 **)(unaff_EBP + 8));
      *(int *)(unaff_EBP + -8) = iVar1;
      *(undefined4 *)(unaff_EBP + -4) = 0x1e;
      FUN_1001fcb8();
      return;
    case 0x9b:
    case 0xe3:
      FUN_100197fb(*(short **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x10;
      FUN_1001fcb8();
      return;
    case 0xa0:
      *(undefined4 *)(unaff_EBP + -4) = 0;
      uVar2 = FUN_10003330((char *)(*(int *)(unaff_EBP + 8) + 6));
      *(undefined4 *)(DAT_10054788 + 0x3e1f) = uVar2;
      FUN_1001fcb8();
      return;
    case 0xa1:
      *(undefined4 *)(unaff_EBP + -4) = 0;
      FUN_1001fcb8();
      return;
    case 0xa2:
      FUN_1001a007();
      *(undefined4 *)(unaff_EBP + -4) = 2;
      FUN_1001fcb8();
      return;
    case 0xa3:
      FUN_10015d95(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x1e;
      FUN_1001fcb8();
      return;
    case 0xa6:
      iVar1 = FUN_10015de2(*(undefined4 **)(unaff_EBP + 8));
      *(int *)(unaff_EBP + -8) = iVar1;
      *(undefined4 *)(unaff_EBP + -4) = 0x1e;
      FUN_1001fcb8();
      return;
    case 0xa8:
      FUN_10015e8e(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x22;
      FUN_1001fcb8();
      return;
    case 0xae:
      FUN_10003330((char *)(*(int *)(unaff_EBP + 8) + 6));
      *(undefined4 *)(unaff_EBP + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 2);
      FUN_1001fcb8();
      return;
    case 0xb2:
      FUN_10015f3f(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x12;
      FUN_1001fcb8();
      return;
    case 0xb3:
      FUN_10015fa1(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 8;
      FUN_1001fcb8();
      return;
    case 0xb6:
      FUN_10015fdd(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0xc;
      FUN_1001fcb8();
      return;
    case 0xb7:
      uVar2 = FUN_10016021(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -8) = uVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x12;
      FUN_1001fcb8();
      return;
    case 0xb8:
      uVar2 = FUN_10015ef7(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -8) = uVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0xe;
      FUN_1001fcb8();
      return;
    case 0xbf:
      FUN_10016093(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x32;
      FUN_1001fcb8();
      return;
    case 0xc1:
      uVar2 = FUN_10016119(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -8) = uVar2;
      *(undefined4 *)(unaff_EBP + -4) = 0x12;
      FUN_1001fcb8();
      return;
    case 0xc2:
      FUN_1001617b(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0xc;
      FUN_1001fcb8();
      return;
    case 0xc3:
      FUN_100161cf(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x12;
      FUN_1001fcb8();
      return;
    case 0xc5:
      FUN_10018b8d(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 9;
      FUN_1001fcb8();
      return;
    case 0xd1:
      FUN_100196b9();
      *(undefined4 *)(unaff_EBP + -4) = 4;
      FUN_1001fcb8();
      return;
    case 0xd2:
      FUN_10016289(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 8;
      FUN_1001fcb8();
      return;
    case 0xd3:
      FUN_100162b4(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0xc;
      FUN_1001fcb8();
      return;
    case 0xd4:
    case 0xd5:
      FUN_100190b9(*(short **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0xe;
      FUN_1001fcb8();
      return;
    case 0xd8:
      FUN_100162e6(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x12;
      FUN_1001fcb8();
      return;
    case 0xd9:
      uVar2 = FUN_100192f3(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = uVar2;
      FUN_1001fcb8();
      return;
    case 0xda:
      uVar2 = FUN_100193ac(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = uVar2;
      FUN_1001fcb8();
      return;
    case 0xdd:
      FUN_10016348(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x12;
      FUN_1001fcb8();
      return;
    case 0xdf:
      FUN_100163a4(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x2e;
      FUN_1001fcb8();
      return;
    case 0xe0:
      FUN_10016441(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0xc;
      FUN_1001fcb8();
      return;
    case 0xe2:
      uVar2 = FUN_10019522(*(int *)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = uVar2;
      FUN_1001fcb8();
      return;
    case 0xe5:
      FUN_10016485(*(undefined4 **)(unaff_EBP + 8));
      *(undefined4 *)(unaff_EBP + -4) = 0x12;
      FUN_1001fcb8();
      return;
    }
  }
  FUN_10022b9e(0x73,0);
  *(undefined4 *)(unaff_EBP + -8) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_1001fcb8();
  return;
}

