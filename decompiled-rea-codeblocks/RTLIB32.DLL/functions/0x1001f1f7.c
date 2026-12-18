// rea decompile_all
// name: FUN_1001f1f7
// address: 0x1001f1f7
// body: available
// range: 0x1001f1f7-0x1001fa46 inclusive
// range: 0x1001fa4c-0x1001fa6d inclusive
// range: 0x1001fcb8-0x1001fcfd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __fastcall FUN_1001f1f7(undefined4 param_1,int param_2,ushort *param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int extraout_EDX;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_c = 1;
  if ((*(int *)(DAT_10054788 + 0x3b2f) != 0) && (*(int *)(DAT_10054788 + 0x3e27) != 0)) {
    (**(code **)(DAT_10054788 + 0x3b2f))(param_3);
    param_2 = extraout_EDX;
  }
  uVar1 = *param_3;
  if (uVar1 - 1 < 0xe6) {
    uVar4 = (uint)*(byte *)((int)&PTR_caseD_3_1001fbce + uVar1 + 3);
    switch(uVar1) {
    case 1:
      local_c = FUN_10015ce6((undefined4 *)param_3);
      local_8 = (uint)*(byte *)((int)param_3 + 9) * 4 + 10;
      break;
    case 2:
      local_8 = 2;
      break;
    default:
      goto switchD_1001fa67_caseD_3;
    case 4:
      FUN_10014e8f((int)param_3);
      local_8 = 8;
      break;
    case 0xb:
      FUN_10014ec0((undefined4 *)param_3);
      local_8 = 0x1a;
      break;
    case 0xd:
      FUN_10014f2d((undefined4 *)param_3);
      local_8 = 8;
      break;
    case 0xe:
      FUN_10014f69((undefined4 *)param_3);
      local_8 = 0x2e;
      break;
    case 0x10:
      local_c = FUN_100150c7((undefined4 *)param_3);
      local_8 = 0x26;
      break;
    case 0x11:
      FUN_10015131((undefined4 *)param_3);
      local_8 = 0x14;
      break;
    case 0x14:
      FUN_1001518d((undefined4 *)param_3);
      local_8 = 8;
      break;
    case 0x17:
      local_c = FUN_100151c9((undefined4 *)param_3);
      local_8 = 0x20;
      break;
    case 0x1a:
    case 0xca:
      FUN_10016245((undefined4 *)param_3);
      local_8 = 0xc;
      break;
    case 0x1b:
      FUN_100226c8((uint)(byte)param_3[1]);
      local_8 = 4;
      break;
    case 0x1c:
      FUN_10015244((int)param_3);
      local_8 = 0xc;
      break;
    case 0x1e:
      if (*(char *)(DAT_10054788 + 0x94b8) != '\0') {
        FUN_100152ca((undefined4 *)param_3);
      }
      local_8 = 0xc;
      break;
    case 0x23:
      FUN_10019770((int)param_3);
      local_8 = 6;
      break;
    case 0x2b:
      local_c = FUN_1001530e((undefined4 *)param_3);
      local_8 = 0x12;
      break;
    case 0x2c:
      local_c = FUN_10015380((undefined4 *)param_3);
      local_8 = 0x16;
      break;
    case 0x36:
      FUN_10017611((undefined4 *)param_3);
      local_8 = 0x14;
      break;
    case 0x39:
      if (*(char *)(DAT_10054788 + 0x95e3) == '\0') {
        PostMessageA(*(HWND *)(DAT_10054788 + 0xbe4),0x10,1,0);
      }
      else {
        local_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_20 = 0x36;
        local_10 = 0x10000;
        lstrcpyA((LPSTR)((int)&local_20 + 2),(LPCSTR)(DAT_10054788 + 0x95e3));
        FUN_10017611(&local_20);
      }
      local_8 = 2;
      break;
    case 0x3a:
      lstrcpyA((LPSTR)(DAT_10054788 + 0x95e3),(LPCSTR)(param_3 + 1));
      local_8 = 0x12;
      break;
    case 0x3c:
    case 0x3d:
      FUN_1000c4d0((short *)param_3);
      local_8 = 6;
      break;
    case 0x3e:
      *(undefined4 *)(DAT_10054788 + 0x3e27) = *(undefined4 *)(param_3 + 1);
      local_8 = 6;
      break;
    case 0x3f:
      FUN_100153cd((undefined4 *)param_3);
      local_8 = 0x18;
      break;
    case 0x40:
      FUN_10015408((undefined4 *)param_3);
      local_8 = 0x28;
      break;
    case 0x42:
      FUN_10017a0f((int)param_3);
      local_8 = 0x12;
      break;
    case 0x48:
      FUN_10015443((undefined4 *)param_3);
      local_8 = 0x32;
      break;
    case 0x4d:
      FUN_100154f0((undefined4 *)param_3);
      local_8 = 0x10;
      break;
    case 0x53:
      FUN_10017cbf((int)param_3);
      local_8 = 0x12;
      break;
    case 0x59:
      local_c = FUN_1001553a((undefined4 *)param_3,&local_8);
      break;
    case 0x5a:
      local_8 = FUN_100155ab((undefined4 *)param_3);
      break;
    case 0x5b:
      local_8 = FUN_100180d0(uVar4,param_2,(int)param_3);
      break;
    case 0x5c:
      local_8 = 0xc;
      iVar2 = FUN_1001560d((int)param_3);
      if (iVar2 == 0) {
        local_8 = 0;
      }
      break;
    case 0x5e:
      FUN_1001569e((undefined4 *)param_3);
      local_8 = 0x1c;
      break;
    case 0x60:
      FUN_10015734((undefined4 *)param_3);
      local_8 = 0x10;
      break;
    case 0x61:
      FUN_1001578e((undefined4 *)param_3);
      local_8 = 0xc;
      break;
    case 99:
      FUN_100156f9((undefined4 *)param_3);
      local_8 = 0x14;
      break;
    case 0x65:
      FUN_10015888((int)param_3);
      local_8 = 0xc;
      break;
    case 0x68:
      local_8 = *(int *)(param_3 + 1);
      break;
    case 0x6a:
      FUN_100157e2((undefined4 *)param_3);
      local_8 = 0xc;
      break;
    case 0x6b:
      FUN_10015826((undefined4 *)param_3);
      local_8 = 0x12;
      break;
    case 0x6d:
      FUN_100158c0((int)param_3);
      local_8 = 8;
      break;
    case 0x71:
      FUN_100158e7((undefined4 *)param_3);
      local_8 = 0xc;
      break;
    case 0x72:
      *(undefined4 *)(DAT_10054788 + 0x3cf7) = *(undefined4 *)(param_3 + 1);
      local_8 = 6;
      break;
    case 0x74:
      FUN_1001593b((int)param_3);
      local_8 = 8;
      break;
    case 0x75:
    case 0xdf:
      local_c = FUN_1001599b((short *)param_3);
      local_8 = 8;
      break;
    case 0x78:
      FUN_10015a0e((int)param_3);
      local_8 = 8;
      break;
    case 0x7a:
      AudioMute(*(int *)(DAT_10054788 + 0xb9c),(short)(char)param_3[1]);
      local_8 = 4;
      break;
    case 0x7c:
      FUN_10015a3f((undefined4 *)param_3);
      local_8 = 0x12;
      break;
    case 0x8a:
      FUN_10015ab1((int)param_3);
      local_8 = 8;
      break;
    case 0x8e:
      FUN_1001826e((byte)param_3[1]);
      local_8 = 4;
      break;
    case 0x8f:
      FUN_10015ae2((undefined4 *)param_3);
      local_8 = 0x10;
      break;
    case 0x91:
      local_c = FUN_10015b3c((undefined4 *)param_3);
      local_8 = 0x26;
      break;
    case 0x95:
      FUN_10015b8d((int)param_3);
      local_8 = 0x12;
      break;
    case 0x99:
      FUN_10015be0((undefined4 *)param_3);
      local_8 = 0x10;
      break;
    case 0x9a:
      local_c = FUN_10015c3a((undefined4 *)param_3);
      local_8 = 0x1e;
      break;
    case 0x9c:
    case 0xe4:
      FUN_100197fb((short *)param_3);
      local_8 = 0x10;
      break;
    case 0xa1:
      local_8 = 0;
      uVar3 = FUN_10003330(uVar4,param_2,(uint *)(param_3 + 3));
      *(undefined4 *)(DAT_10054788 + 0x3e1f) = uVar3;
      break;
    case 0xa2:
      local_8 = 0;
      break;
    case 0xa3:
      FUN_1001a007();
      local_8 = 2;
      break;
    case 0xa4:
      FUN_10015d95((undefined4 *)param_3);
      local_8 = 0x1e;
      break;
    case 0xa7:
      local_c = FUN_10015de2((undefined4 *)param_3);
      local_8 = 0x1e;
      break;
    case 0xa9:
      FUN_10015e8e((undefined4 *)param_3);
      local_8 = 0x22;
      break;
    case 0xaf:
      FUN_10003330(uVar4,param_2,(uint *)(param_3 + 3));
      local_8 = *(int *)(param_3 + 1);
      break;
    case 0xb3:
      FUN_10015f3f((undefined4 *)param_3);
      local_8 = 0x12;
      break;
    case 0xb4:
      FUN_10015fa1((undefined4 *)param_3);
      local_8 = 8;
      break;
    case 0xb7:
      FUN_10015fdd((undefined4 *)param_3);
      local_8 = 0xc;
      break;
    case 0xb8:
      local_c = FUN_10016021((undefined4 *)param_3);
      local_8 = 0x12;
      break;
    case 0xb9:
      local_c = FUN_10015ef7((int)param_3);
      local_8 = 0xe;
      break;
    case 0xc0:
      FUN_10016093((undefined4 *)param_3);
      local_8 = 0x32;
      break;
    case 0xc2:
      local_c = FUN_10016119((undefined4 *)param_3);
      local_8 = 0x12;
      break;
    case 0xc3:
      FUN_1001617b((undefined4 *)param_3);
      local_8 = 0xc;
      break;
    case 0xc4:
      FUN_100161cf((int)param_3);
      local_8 = 0x12;
      break;
    case 0xc6:
      FUN_10018b8d((int)param_3);
      local_8 = 9;
      break;
    case 0xd2:
      FUN_100196b9();
      local_8 = 4;
      break;
    case 0xd3:
      FUN_10016289((int)param_3);
      local_8 = 8;
      break;
    case 0xd4:
      FUN_100162b4((int)param_3);
      local_8 = 0xc;
      break;
    case 0xd5:
    case 0xd6:
      FUN_100190b9((short *)param_3);
      local_8 = 0xe;
      break;
    case 0xd9:
      FUN_100162e6((undefined4 *)param_3);
      local_8 = 0x12;
      break;
    case 0xda:
      local_8 = FUN_100192f3((int)param_3);
      break;
    case 0xdb:
      local_8 = FUN_100193ac(uVar4,param_2,(int)param_3);
      break;
    case 0xde:
      FUN_10016348((int)param_3);
      local_8 = 0x12;
      break;
    case 0xe0:
      FUN_100163a4((undefined4 *)param_3);
      local_8 = 0x2e;
      break;
    case 0xe1:
      FUN_10016441((undefined4 *)param_3);
      local_8 = 0xc;
      break;
    case 0xe3:
      local_8 = FUN_10019522(uVar4,param_2,(int)param_3);
      break;
    case 0xe6:
      FUN_10016485((undefined4 *)param_3);
      local_8 = 0x12;
    }
  }
  else {
switchD_1001fa67_caseD_3:
    FUN_10022b9e(0x73,0);
    local_c = 0;
    local_8 = 0;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = local_8;
  }
  if ((local_c == 0) || (*(int *)(DAT_10054788 + 0x3ccf) != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

