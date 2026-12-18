// rea decompile_all
// name: FUN_10003330
// address: 0x10003330
// body: available
// range: 0x10003330-0x10003e54 inclusive
// range: 0x10003e5a-0x10003e70 inclusive
// range: 0x10003f19-0x10003f4a inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __fastcall FUN_10003330(int param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 *local_18;
  
  uVar4 = *(undefined4 *)(DAT_10054788 + 0x3d33);
  do {
    if ((char)*param_3 == '\0') {
      *(undefined4 *)(DAT_10054788 + 0x3d33) = uVar4;
      return *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
    }
    puVar1 = (uint *)((int)param_3 + 1);
    switch((char)*param_3) {
    case '\x01':
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      *(uint *)(&DAT_10053eb0 + param_1 * 4) = *puVar1;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      puVar1 = (uint *)((int)param_3 + 5);
      break;
    case '\x02':
      if (*puVar1 < 0x13fe) {
        local_18 = (undefined4 *)(*puVar1 * 4 + DAT_10054788 + 0x3e2f);
      }
      else {
        local_18 = (undefined4 *)(*(int *)(DAT_10054788 + 0x35cf) - (*puVar1 * 4 + -0x4ff8));
      }
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      *(undefined4 *)(&DAT_10053eb0 + param_1 * 4) = *local_18;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      puVar1 = (uint *)((int)param_3 + 5);
      break;
    case '\x03':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] =
           *(undefined4 *)
            ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] +
            *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) * 4);
      break;
    case '\x04':
      if (*puVar1 < 0x13fe) {
        param_1 = *(int *)(DAT_10054788 + 0x3d33);
        *(uint *)(&DAT_10053eb0 + param_1 * 4) = *puVar1 * 4 + DAT_10054788 + 0x3e2f;
      }
      else {
        param_1 = *(int *)(DAT_10054788 + 0x3d33);
        *(uint *)(&DAT_10053eb0 + param_1 * 4) =
             *(int *)(DAT_10054788 + 0x35cf) - (*puVar1 * 4 + -0x4ff8);
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      puVar1 = (uint *)((int)param_3 + 5);
      break;
    case '\x05':
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] = *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case '\x06':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] =
           *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) * 4 +
           (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case '\b':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case '\r':
      FUN_10003f4b(param_1,param_2,(int)puVar1);
      param_1 = extraout_ECX;
      param_2 = extraout_EDX;
      puVar1 = (uint *)((int)param_3 + 9);
      break;
    case '\x0e':
      FUN_10009c25((int *)puVar1);
      param_1 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
      puVar1 = (uint *)((int)param_3 + 9);
      break;
    case '\x0f':
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] = -(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case '\x10':
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      break;
    case '\x11':
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] = ~(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case '\x12':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] =
           (&DAT_10053eac)[param_1] + *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case '\x13':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] =
           (&DAT_10053eac)[param_1] - *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case '\x14':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] =
           (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] *
           *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case '\x15':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
        uVar4 = FUN_10022b9e(0x6f,0);
        return uVar4;
      }
      param_2 = (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] %
                *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] =
           (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] /
           *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case '\x16':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
        uVar4 = FUN_10022b9e(0x6f,0);
        return uVar4;
      }
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      param_2 = (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] %
                *(int *)(&DAT_10053eb0 + param_1 * 4);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = param_2;
      break;
    case '\x17':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == param_1) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      break;
    case '\x18':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if (param_1 < (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)]) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case '\x19':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] < param_1) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      break;
    case '\x1a':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] < param_1) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case '\x1b':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if (param_1 < (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)]) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      break;
    case '\x1c':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == param_1) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case '\x1d':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) ||
         (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0)) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case '\x1e':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) &&
         (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0)) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case '\x1f':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] =
           (&DAT_10053eac)[param_1] & *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)
      ;
      break;
    case ' ':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] =
           (&DAT_10053eac)[param_1] | *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)
      ;
      break;
    case '!':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] =
           (&DAT_10053eac)[param_1] ^ *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)
      ;
      break;
    case '\"':
      *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
           *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] + 1;
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] = *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case '#':
      piVar2 = (int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] = *piVar2;
      *piVar2 = *piVar2 + 1;
      break;
    case '$':
      *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
           *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] + -1;
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] = *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case '%':
      piVar2 = (int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] = *piVar2;
      *piVar2 = *piVar2 + -1;
      break;
    case '&':
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) {
        puVar1 = (uint *)((int)param_3 + 5);
      }
      else {
        uVar3 = *puVar1;
        *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) = 1;
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
        puVar1 = (uint *)((int)puVar1 + uVar3);
      }
      break;
    case '\'':
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) {
        uVar3 = *puVar1;
        *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) = 0;
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
        puVar1 = (uint *)((int)puVar1 + uVar3);
      }
      else {
        puVar1 = (uint *)((int)param_3 + 5);
      }
      break;
    case '(':
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      *(undefined4 *)(&DAT_10053eb0 + param_1 * 4) =
           *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      break;
    case ')':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_1 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[param_1] =
           (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] <<
           ((&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4] & 0x1f);
      break;
    case '*':
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_2 = *(int *)(DAT_10054788 + 0x3d33);
      param_1 = CONCAT31((int3)((uint)DAT_10054788 >> 8),
                         (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4]);
      (&DAT_10053eac)[param_2] =
           (int)(&DAT_10053eac)[param_2] >>
           ((&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4] & 0x1f);
    }
    param_3 = puVar1;
  } while( true );
}

