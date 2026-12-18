// rea decompile_all
// name: FUN_10003e5a
// address: 0x10003e5a
// body: available
// range: 0x10003e5a-0x10003e70 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10003e5a(void)

{
  undefined4 in_ECX;
  int in_EDX;
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + -1;
  switch(*(undefined4 *)(unaff_EBP + -0x18)) {
  case 0:
    *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) =
         **(undefined4 **)(unaff_EBP + 8);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
    switchD_10003e6a::caseD_6();
    return;
  case 1:
    if (**(uint **)(unaff_EBP + 8) < 0x13fe) {
      *(int *)(unaff_EBP + -0x14) = **(int **)(unaff_EBP + 8) * 4 + DAT_10054788 + 0x3e2f;
    }
    else {
      *(int *)(unaff_EBP + -0x14) =
           *(int *)(DAT_10054788 + 0x35cf) - (**(int **)(unaff_EBP + 8) * 4 + -0x4ff8);
    }
    *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) =
         **(undefined4 **)(unaff_EBP + -0x14);
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
    switchD_10003e6a::caseD_6();
    return;
  case 2:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         *(undefined4 *)
          ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] +
          *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) * 4);
    switchD_10003e6a::caseD_6();
    return;
  case 3:
    if (**(uint **)(unaff_EBP + 8) < 0x13fe) {
      *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) =
           **(int **)(unaff_EBP + 8) * 4 + DAT_10054788 + 0x3e2f;
    }
    else {
      *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) =
           *(int *)(DAT_10054788 + 0x35cf) - (**(int **)(unaff_EBP + 8) * 4 + -0x4ff8);
    }
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
    switchD_10003e6a::caseD_6();
    return;
  case 4:
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
    switchD_10003e6a::caseD_6();
    return;
  case 5:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) * 4 +
         (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
    switchD_10003e6a::caseD_6();
    return;
  case 7:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    switchD_10003e6a::caseD_6();
    return;
  case 0xc:
    FUN_10003f4b(in_ECX,in_EDX,*(int *)(unaff_EBP + 8));
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 8;
    switchD_10003e6a::caseD_6();
    return;
  case 0xd:
    FUN_10009c25(*(int **)(unaff_EBP + 8));
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 8;
    switchD_10003e6a::caseD_6();
    return;
  case 0xe:
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         -(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
    switchD_10003e6a::caseD_6();
    return;
  case 0xf:
    if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
    }
    else {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    }
    switchD_10003e6a::caseD_6();
    return;
  case 0x10:
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         ~(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
    switchD_10003e6a::caseD_6();
    return;
  case 0x11:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] +
         *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    switchD_10003e6a::caseD_6();
    return;
  case 0x12:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] -
         *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    switchD_10003e6a::caseD_6();
    return;
  case 0x13:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] *
         *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    switchD_10003e6a::caseD_6();
    return;
  case 0x14:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
      FUN_10022b9e(0x6f,0);
      FUN_10003f44();
      return;
    }
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] /
         *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    switchD_10003e6a::caseD_6();
    return;
  case 0x15:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
      FUN_10022b9e(0x6f,0);
      FUN_10003f44();
      return;
    }
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] %
         *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    switchD_10003e6a::caseD_6();
    return;
  case 0x16:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] ==
        *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
    }
    else {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    }
    switchD_10003e6a::caseD_6();
    return;
  case 0x17:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) <
        (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)]) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    }
    else {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
    }
    switchD_10003e6a::caseD_6();
    return;
  case 0x18:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if ((int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] <
        *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
    }
    else {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    }
    switchD_10003e6a::caseD_6();
    return;
  case 0x19:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if ((int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] <
        *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    }
    else {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
    }
    switchD_10003e6a::caseD_6();
    return;
  case 0x1a:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) <
        (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)]) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
    }
    else {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    }
    switchD_10003e6a::caseD_6();
    return;
  case 0x1b:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] ==
        *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    }
    else {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
    }
    switchD_10003e6a::caseD_6();
    return;
  case 0x1c:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) ||
       (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0)) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    }
    else {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
    }
    switchD_10003e6a::caseD_6();
    return;
  case 0x1d:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    if (((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) &&
       (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0)) {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
    }
    else {
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
    }
    switchD_10003e6a::caseD_6();
    return;
  case 0x1e:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] &
         *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    switchD_10003e6a::caseD_6();
    return;
  case 0x1f:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] |
         *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    switchD_10003e6a::caseD_6();
    return;
  case 0x20:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] ^
         *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    switchD_10003e6a::caseD_6();
    return;
  case 0x21:
    *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] + 1;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
    switchD_10003e6a::caseD_6();
    return;
  case 0x22:
    *(undefined4 *)(unaff_EBP + -8) = (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = **(undefined4 **)(unaff_EBP + -8);
    **(int **)(unaff_EBP + -8) = **(int **)(unaff_EBP + -8) + 1;
    switchD_10003e6a::caseD_6();
    return;
  case 0x23:
    *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] + -1;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
    switchD_10003e6a::caseD_6();
    return;
  case 0x24:
    *(undefined4 *)(unaff_EBP + -0xc) = (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = **(undefined4 **)(unaff_EBP + -0xc);
    **(int **)(unaff_EBP + -0xc) = **(int **)(unaff_EBP + -0xc) + -1;
    switchD_10003e6a::caseD_6();
    return;
  case 0x25:
    if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) {
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
    }
    else {
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + **(int **)(unaff_EBP + 8);
      *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) = 1;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
    }
    switchD_10003e6a::caseD_6();
    return;
  case 0x26:
    if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) {
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + **(int **)(unaff_EBP + 8);
      *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) = 0;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
    }
    else {
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
    }
    switchD_10003e6a::caseD_6();
    return;
  case 0x27:
    *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) =
         *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
    switchD_10003e6a::caseD_6();
    return;
  case 0x28:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] <<
         ((&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4] & 0x1f);
    switchD_10003e6a::caseD_6();
    return;
  case 0x29:
    *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
    (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
         (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] >>
         ((&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4] & 0x1f);
    switchD_10003e6a::caseD_6();
    return;
  }
  if (**(char **)(unaff_EBP + 8) == '\0') {
    *(undefined4 *)(DAT_10054788 + 0x3d33) = *(undefined4 *)(unaff_EBP + -4);
    FUN_10003f44();
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + 8);
  *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
  *(int *)(unaff_EBP + -0x18) = (int)**(char **)(unaff_EBP + -0x10);
  FUN_10003e5a();
  return;
}

