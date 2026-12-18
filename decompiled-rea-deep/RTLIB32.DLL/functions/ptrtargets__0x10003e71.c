// rea decompile_all
// name: switchD_10003e6a::switchdataD_10003e71
// address: 0x10003e71
// body: available
// range: 0x10003e71-0x10003edd inclusive
// range: 0x10003f0f-0x10003f43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb0e483c4ffb55ec6eb24aae91126d38507464746bba36d2e63ccd36e3ac89ff
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10003f3f to 0x10003f44 FUN_10003f44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\RTLIB32.DLL.tsv (sha256 487c6a1fa07fe6853ae7522a0373682033ea6677e451e67315a4f6b7fd1e5adf: 53 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 52 functions created, 0 already present, 1 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Control flow encountered bad instruction data */

void __fastcall switchD_10003e6a::switchdataD_10003e71(undefined4 param_1,char *param_2)

{
  byte bVar1;
  int *piVar2;
  undefined1 uVar3;
  byte bVar4;
  uint *in_EAX;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  char cVar9;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar8;
  byte bVar10;
  char *extraout_EDX;
  char *extraout_EDX_00;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *unaff_EDI;
  byte in_AF;
  unkbyte10 in_ST0;
  
  piVar2 = (int *)(unaff_EDI + 1);
  uVar3 = in((short)param_2);
  *unaff_EDI = uVar3;
  uVar5 = (uint)in_EAX ^ *in_EAX;
  *(char *)(uVar5 + 0x84100033) = *(char *)(uVar5 + 0x84100033) + (char)unaff_EBX;
  bVar4 = (byte)uVar5;
  *param_2 = *param_2 + (char)param_1;
  *param_2 = *param_2 + (char)unaff_EBX;
  pbVar6 = (byte *)(uVar5 ^ 0x34cf1000);
  bVar1 = *pbVar6;
  bVar10 = (byte)param_2;
  *pbVar6 = *pbVar6 + bVar10;
  *piVar2 = (*piVar2 - (int)piVar2) - (uint)CARRY1(bVar1,bVar10);
  *pbVar6 = *pbVar6 + bVar10;
  pbVar6 = (byte *)(uVar5 ^ 0xbd60000);
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar10;
  *piVar2 = (*piVar2 - (int)piVar2) - (uint)CARRY1(bVar1,bVar10);
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar10;
  *piVar2 = (*piVar2 - (int)piVar2) - (uint)CARRY1(bVar1,bVar10);
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar10;
  *piVar2 = (*piVar2 - (int)piVar2) - (uint)CARRY1(bVar1,bVar10);
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar10;
  *(unkbyte10 *)((int)pbVar6 * 2) = in_ST0;
  cVar9 = (char)((uint)param_1 >> 8) * '\x02' + CARRY1(bVar1,bVar10);
  iVar8 = CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar9,(char)param_1));
  *(char *)(unaff_EBX + 0x3410003c) = *(char *)(unaff_EBX + 0x3410003c) + bVar4;
  unaff_EDI[0x5b10003d] = unaff_EDI[0x5b10003d] + cVar9;
  *pbVar6 = *pbVar6 + bVar10;
  *pbVar6 = *pbVar6 + bVar10;
  pcVar7 = (char *)(uVar5 ^ 0x3d1c1000);
  DAT_eb100035 = bVar4;
  *pcVar7 = *pcVar7 + bVar10;
  *pcVar7 = *pcVar7 + bVar10;
  *piVar2 = *(int *)(unaff_ESI + 1);
  bVar1 = 9 < (bVar4 & 0xf) | in_AF;
  uVar5 = CONCAT31((int3)((uint)pcVar7 >> 8),bVar4 + bVar1 * '\x06') & 0xffffff0f;
  pbVar6 = (byte *)CONCAT22((short)(uVar5 >> 0x10),
                            CONCAT11((char)((uint)pcVar7 >> 8) + bVar1,(char)uVar5));
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar10;
  *(undefined1 **)pbVar6 = unaff_EDI + (uint)CARRY1(bVar1,bVar10) + *(int *)pbVar6 + 5;
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar10;
  if (SCARRY1(bVar1,bVar10) != (char)*pbVar6 < '\0') {
    *pbVar6 = *pbVar6 + bVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar1 = *pbVar6;
  *pbVar6 = *pbVar6 + bVar10;
  pcVar7 = (char *)CONCAT31((int3)((uint)pbVar6 >> 8),-CARRY1(bVar1,bVar10));
  *pcVar7 = *pcVar7 + bVar10;
  do {
    if (**(char **)(unaff_EBP + 8) == '\0') {
      *(undefined4 *)(DAT_10054788 + 0x3d33) = *(undefined4 *)(unaff_EBP + -4);
      FUN_10003f44();
      return;
    }
    *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + 8);
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 1;
    *(int *)(unaff_EBP + -0x18) = (int)**(char **)(unaff_EBP + -0x10);
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + -1;
    switch(*(undefined4 *)(unaff_EBP + -0x18)) {
    case 0:
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      *(undefined4 *)(&DAT_10053eb0 + iVar8 * 4) = **(undefined4 **)(unaff_EBP + 8);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
      break;
    case 1:
      if (**(uint **)(unaff_EBP + 8) < 0x13fe) {
        *(int *)(unaff_EBP + -0x14) = **(int **)(unaff_EBP + 8) * 4 + DAT_10054788 + 0x3e2f;
      }
      else {
        *(int *)(unaff_EBP + -0x14) =
             *(int *)(DAT_10054788 + 0x35cf) - (**(int **)(unaff_EBP + 8) * 4 + -0x4ff8);
      }
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      *(undefined4 *)(&DAT_10053eb0 + iVar8 * 4) = **(undefined4 **)(unaff_EBP + -0x14);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
      break;
    case 2:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           *(undefined4 *)
            ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] +
            *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) * 4);
      break;
    case 3:
      if (**(uint **)(unaff_EBP + 8) < 0x13fe) {
        iVar8 = *(int *)(DAT_10054788 + 0x3d33);
        *(int *)(&DAT_10053eb0 + iVar8 * 4) = **(int **)(unaff_EBP + 8) * 4 + DAT_10054788 + 0x3e2f;
      }
      else {
        iVar8 = *(int *)(DAT_10054788 + 0x3d33);
        *(int *)(&DAT_10053eb0 + iVar8 * 4) =
             *(int *)(DAT_10054788 + 0x35cf) - (**(int **)(unaff_EBP + 8) * 4 + -0x4ff8);
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
      break;
    case 4:
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case 5:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) * 4 +
           (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case 7:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0xc:
      FUN_10003f4b(iVar8,(int)param_2,*(int *)(unaff_EBP + 8));
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 8;
      iVar8 = extraout_ECX;
      param_2 = extraout_EDX;
      break;
    case 0xd:
      FUN_10009c25(*(int **)(unaff_EBP + 8));
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 8;
      iVar8 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
      break;
    case 0xe:
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = -(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case 0xf:
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      break;
    case 0x10:
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = ~(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case 0x11:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (&DAT_10053eac)[iVar8] + *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x12:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (&DAT_10053eac)[iVar8] - *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x13:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] *
           *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x14:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
        FUN_10022b9e(0x6f,0);
        FUN_10003f44();
        return;
      }
      param_2 = (char *)((int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] %
                        *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] /
           *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x15:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
        FUN_10022b9e(0x6f,0);
        FUN_10003f44();
        return;
      }
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      param_2 = (char *)((int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] %
                        *(int *)(&DAT_10053eb0 + iVar8 * 4));
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = param_2;
      break;
    case 0x16:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == iVar8) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      break;
    case 0x17:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if (iVar8 < (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)]) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case 0x18:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] < iVar8) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      break;
    case 0x19:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] < iVar8) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case 0x1a:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if (iVar8 < (int)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)]) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      break;
    case 0x1b:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == iVar8) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case 0x1c:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) ||
         (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0)) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case 0x1d:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) &&
         (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0)) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      break;
    case 0x1e:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (&DAT_10053eac)[iVar8] & *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x1f:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (&DAT_10053eac)[iVar8] | *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x20:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (&DAT_10053eac)[iVar8] ^ *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x21:
      *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
           *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] + 1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case 0x22:
      *(undefined4 *)(unaff_EBP + -8) = (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = **(undefined4 **)(unaff_EBP + -8);
      **(int **)(unaff_EBP + -8) = **(int **)(unaff_EBP + -8) + 1;
      break;
    case 0x23:
      *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
           *(int *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case 0x24:
      *(undefined4 *)(unaff_EBP + -0xc) = (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] = **(undefined4 **)(unaff_EBP + -0xc);
      **(int **)(unaff_EBP + -0xc) = **(int **)(unaff_EBP + -0xc) + -1;
      break;
    case 0x25:
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) {
        *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
      }
      else {
        *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + **(int **)(unaff_EBP + 8);
        *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) = 1;
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      }
      break;
    case 0x26:
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) {
        *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + **(int **)(unaff_EBP + 8);
        *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) = 0;
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      }
      else {
        *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + 4;
      }
      break;
    case 0x27:
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      *(undefined4 *)(&DAT_10053eb0 + iVar8 * 4) =
           *(undefined4 *)(&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + 1;
      break;
    case 0x28:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar8 = *(int *)(DAT_10054788 + 0x3d33);
      (&DAT_10053eac)[iVar8] =
           (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] <<
           ((&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4] & 0x1f);
      break;
    case 0x29:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      param_2 = *(char **)(DAT_10054788 + 0x3d33);
      iVar8 = CONCAT31((int3)((uint)DAT_10054788 >> 8),
                       (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4]);
      (&DAT_10053eac)[(int)param_2] =
           (int)(&DAT_10053eac)[(int)param_2] >>
           ((&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4] & 0x1f);
    }
  } while( true );
}

