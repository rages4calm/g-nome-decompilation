// rea decompile_all
// name: FUN_10003fad
// address: 0x10003fad
// body: available
// range: 0x10003fad-0x1000976b inclusive
// range: 0x10009771-0x1000979c inclusive
// range: 0x10009b60-0x10009b6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __fastcall FUN_10003fad(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  char cVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  bool bVar5;
  SHORT SVar6;
  ATOM AVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar8;
  int iVar9;
  undefined3 extraout_var_01;
  int iVar10;
  int iVar11;
  int iVar12;
  DWORD DVar13;
  BOOL BVar14;
  UINT UVar15;
  int *piVar16;
  undefined3 extraout_var_02;
  uint *puVar17;
  LPCSTR pCVar18;
  undefined4 uVar19;
  undefined4 extraout_ECX;
  void *this;
  undefined4 extraout_EDX;
  char unaff_DI;
  undefined4 *puVar20;
  longlong lVar21;
  undefined8 uVar22;
  char *pcVar23;
  uint local_a68;
  int local_a3c;
  uint local_a38;
  undefined4 local_a34;
  undefined4 local_a30;
  undefined1 local_a2c;
  undefined4 local_a28;
  undefined4 local_a24;
  undefined1 local_a20;
  undefined4 local_a1c;
  undefined4 local_a18;
  undefined1 local_a14;
  undefined4 local_a10;
  undefined4 local_a0c;
  undefined1 local_a08;
  int local_a04;
  int local_a00;
  int local_9fc;
  uint local_9f8;
  uint local_9f4;
  int local_9f0;
  int local_9ec;
  uint local_9e8;
  undefined4 local_9e4;
  int local_9e0;
  int local_9dc;
  uint local_9d8;
  uint local_9d4;
  uint local_9d0;
  undefined2 local_9cc;
  undefined2 uStack_9ca;
  undefined2 local_9c8;
  undefined2 uStack_9c6;
  undefined2 local_9c4;
  undefined2 uStack_9c2;
  undefined2 local_9c0;
  undefined2 uStack_9be;
  undefined2 local_9bc;
  undefined2 local_9b8;
  undefined2 uStack_9b6;
  undefined2 local_9b4;
  undefined2 uStack_9b2;
  undefined2 local_9b0;
  undefined2 uStack_9ae;
  undefined2 local_9ac;
  undefined2 uStack_9aa;
  undefined2 local_9a8;
  undefined2 local_9a4;
  undefined2 uStack_9a2;
  undefined2 local_9a0;
  undefined2 uStack_99e;
  undefined2 local_99c;
  undefined2 uStack_99a;
  int local_998;
  uint local_994;
  uint local_990;
  uint local_98c;
  undefined4 local_988;
  undefined4 local_984;
  int local_980;
  undefined4 *local_97c;
  uint local_978;
  undefined4 *local_974;
  uint local_970;
  int local_96c;
  int aiStack_968 [10];
  uint local_940;
  int *local_910;
  int local_90c;
  undefined4 local_908 [4];
  uint local_8f8;
  tagRECT local_8f4;
  LONG *local_8e4;
  LONG *local_8e0;
  LONG *local_8dc;
  uint local_8d8;
  int local_8d4;
  LONG *local_8d0;
  undefined2 local_8cc;
  undefined2 uStack_8ca;
  undefined2 local_8c8;
  undefined2 uStack_8c6;
  undefined2 local_8c4;
  undefined2 uStack_8c2;
  undefined2 local_8c0;
  undefined2 uStack_8be;
  undefined2 local_8bc;
  undefined2 local_8b8;
  undefined2 uStack_8b6;
  undefined2 local_8b4;
  undefined2 uStack_8b2;
  undefined4 local_8b0;
  int local_8ac;
  undefined2 local_8a8;
  undefined2 local_8a4;
  undefined2 uStack_8a2;
  undefined2 local_8a0;
  undefined1 uStack_89e;
  undefined1 uStack_89d;
  int local_89c;
  undefined1 local_898 [40];
  undefined1 local_870 [31];
  undefined1 local_851;
  undefined1 local_850;
  undefined1 local_848 [6];
  undefined4 local_842;
  undefined4 local_83e;
  undefined2 local_820;
  undefined2 uStack_81e;
  undefined2 local_81c;
  undefined1 uStack_81a;
  undefined1 uStack_819;
  undefined2 local_818;
  undefined2 uStack_816;
  undefined2 local_814;
  undefined2 uStack_812;
  undefined2 local_810;
  undefined2 uStack_80e;
  undefined2 local_80c;
  undefined2 uStack_80a;
  undefined2 local_808;
  undefined2 uStack_806;
  undefined4 local_804;
  uint local_800;
  uint local_7fc;
  undefined2 local_7f8;
  undefined2 uStack_7f6;
  undefined2 local_7f4;
  undefined2 uStack_7f2;
  undefined2 local_7f0;
  undefined1 uStack_7ee;
  undefined1 uStack_7ed;
  undefined4 local_7ec;
  undefined2 local_7e8;
  undefined2 uStack_7e6;
  undefined2 local_7e4;
  undefined2 uStack_7e2;
  undefined4 local_7e0;
  undefined1 local_7dc;
  undefined1 uStack_7db;
  undefined2 uStack_7da;
  undefined2 local_7d8;
  undefined2 local_7d4;
  undefined2 uStack_7d2;
  undefined2 local_7d0;
  undefined2 uStack_7ce;
  undefined4 local_7cc;
  undefined4 local_7c8;
  undefined2 local_7c4;
  undefined2 local_7c0;
  undefined2 uStack_7be;
  undefined2 local_7bc;
  undefined2 uStack_7ba;
  undefined4 local_7b8;
  undefined4 local_7b4;
  undefined2 local_7b0;
  undefined2 local_7ac;
  undefined2 uStack_7aa;
  undefined2 local_7a8;
  undefined2 uStack_7a6;
  undefined4 local_7a4;
  undefined4 local_7a0;
  undefined2 local_79c;
  undefined2 local_798;
  undefined2 uStack_796;
  undefined2 local_794;
  undefined2 uStack_792;
  undefined2 local_790;
  undefined2 uStack_78e;
  undefined4 local_78c;
  undefined2 local_788;
  undefined2 local_784;
  undefined2 uStack_782;
  undefined2 local_780;
  undefined2 uStack_77e;
  undefined2 local_77c;
  undefined2 uStack_77a;
  undefined4 local_778;
  undefined2 local_774;
  undefined4 local_770 [7];
  undefined1 local_752;
  undefined4 local_748 [7];
  undefined1 local_72a;
  undefined1 local_729;
  undefined1 local_728;
  undefined4 local_720;
  undefined4 local_71a;
  undefined1 local_702;
  undefined4 local_6f8 [3];
  undefined4 local_6ea;
  undefined4 local_6e6;
  undefined4 local_6e2;
  undefined4 local_6de;
  undefined4 local_6d0 [3];
  undefined4 local_6c2;
  undefined4 local_6be;
  undefined4 local_6ba;
  undefined4 local_6b6;
  undefined1 local_6b1;
  undefined1 local_6b0;
  undefined4 local_6a8;
  undefined4 local_6a2;
  undefined4 local_69e;
  undefined4 local_69a;
  undefined4 local_696;
  undefined4 local_692;
  undefined4 local_68e;
  undefined4 local_680 [9];
  undefined1 local_65a;
  undefined1 local_650 [6];
  undefined4 local_64a;
  undefined4 local_646;
  undefined4 local_642;
  undefined1 local_620 [6];
  undefined4 local_61a;
  undefined4 local_616;
  undefined4 local_612;
  undefined4 local_60e;
  undefined4 local_60a;
  undefined2 local_5f0;
  undefined2 uStack_5ee;
  undefined2 local_5ec;
  undefined2 uStack_5ea;
  undefined2 local_5e8;
  undefined1 uStack_5e6;
  undefined1 uStack_5e5;
  undefined4 local_5e4;
  undefined2 local_5e0;
  undefined2 uStack_5de;
  undefined2 local_5dc;
  undefined2 uStack_5da;
  undefined2 local_5d8;
  undefined1 uStack_5d6;
  undefined1 uStack_5d5;
  undefined4 local_5d4;
  undefined2 local_5d0;
  undefined2 local_5cc;
  undefined2 uStack_5ca;
  undefined2 local_5c8;
  undefined2 uStack_5c6;
  undefined2 local_5c4;
  undefined1 uStack_5c2;
  undefined1 uStack_5c1;
  int local_5c0;
  ushort local_5bc;
  undefined4 local_5b8;
  undefined2 local_5b4;
  undefined2 uStack_5b2;
  undefined2 local_5b0;
  undefined2 uStack_5ae;
  undefined1 local_5ac [6];
  undefined4 local_5a6;
  undefined4 local_5a2;
  undefined4 local_59a;
  undefined4 local_596;
  undefined4 local_592;
  undefined1 local_58c [16];
  undefined1 local_57c;
  undefined4 local_57a;
  undefined4 local_576;
  undefined4 local_572;
  undefined1 local_56c [16];
  undefined1 local_55c;
  undefined4 local_55a;
  undefined4 local_556;
  undefined4 local_552;
  uint local_54c;
  int local_548;
  undefined2 local_544;
  undefined2 local_540;
  undefined4 local_53c;
  undefined4 local_538;
  undefined4 local_534;
  uint local_530;
  undefined4 local_52c;
  undefined4 local_528;
  undefined4 local_524;
  undefined4 local_520;
  undefined4 local_51c;
  undefined4 local_518;
  undefined4 local_514;
  undefined4 local_510;
  undefined4 local_50c;
  undefined4 local_508;
  undefined4 local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined4 local_4f8;
  uint local_4f4;
  undefined4 *local_4f0;
  undefined4 local_4ec;
  undefined4 local_4e8;
  undefined4 *local_4e4;
  undefined4 *local_4e0;
  undefined4 local_4dc;
  undefined4 local_4d8;
  undefined4 local_4d4;
  undefined4 local_4d0;
  undefined4 *local_4cc;
  undefined4 *local_4c8;
  undefined4 *local_4c4;
  int local_4c0;
  int local_4bc;
  uint local_4b8;
  undefined4 local_4b4;
  int local_4b0;
  undefined4 local_4ac;
  int local_4a8;
  undefined4 local_4a4;
  undefined4 local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  uint local_494;
  uint local_490;
  uint local_48c;
  int local_484;
  uint local_480;
  int local_478;
  uint local_474;
  uint local_464;
  int local_460;
  undefined4 *local_45c;
  uint local_458;
  uint *local_454;
  int aiStack_450 [7];
  uint local_434;
  int local_430;
  undefined4 *local_42c;
  uint local_428;
  uint *local_424;
  undefined4 local_420;
  int aiStack_41c [5];
  LPCSTR local_408;
  ATOM local_404;
  undefined2 uStack_402;
  uint local_400;
  LPCSTR local_3fc;
  LPCSTR local_3f8;
  int local_3f4;
  int local_3f0;
  BYTE *local_3ec;
  LPCSTR local_3e8;
  LPCSTR local_3e4;
  int local_3e0;
  LPCSTR local_3dc;
  LPCSTR local_3d8;
  int local_3d4;
  int *local_3d0;
  LPBYTE local_3cc;
  LPCSTR local_3c8;
  LPCSTR local_3c4;
  int local_3c0;
  int local_3bc;
  uint local_3b8;
  LPCSTR local_3b0;
  undefined4 local_3ac;
  int local_3a8;
  CHAR *local_3a4;
  LPSTR local_3a0;
  DWORD local_39c;
  char *local_398;
  uint local_394;
  UINT local_390;
  undefined4 local_38c;
  uint local_388;
  int local_384;
  int local_380;
  int local_37c;
  int local_378;
  uint local_374;
  int local_370;
  int local_36c;
  uint local_358;
  uint local_354;
  int local_350;
  int local_34c;
  int local_348;
  int local_344;
  undefined4 local_340;
  uint local_33c;
  uint local_338;
  int local_334;
  int local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  int local_318;
  int local_314;
  uint local_310;
  uint local_30c;
  int *local_308;
  int *local_304;
  int *local_300;
  undefined4 local_2fc;
  int local_2f8;
  undefined4 local_2f4;
  int local_2f0;
  int *local_2ec;
  int local_2ac;
  int local_2a8;
  CHAR local_2a4 [256];
  LPCSTR local_1a4;
  int local_1a0;
  undefined4 local_198;
  uint local_194;
  uint local_190;
  LPCSTR local_18c;
  int local_188;
  undefined4 local_184;
  int local_180;
  uint local_17c;
  int local_178;
  uint local_174;
  int local_170;
  uint local_16c;
  uint local_168;
  int *local_164;
  int *local_160;
  LPCSTR local_15c;
  CHAR local_158 [200];
  int local_90;
  int local_8c;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  uint local_74;
  int local_70;
  LPSTR local_6c;
  LPCSTR local_68;
  LPSTR local_64;
  LPCSTR local_60;
  LPSTR local_5c;
  LPCSTR local_58;
  uint *local_54;
  LPCSTR local_50;
  char *local_4c;
  int local_48;
  LPCSTR local_44;
  LPCSTR local_40;
  LPCSTR local_3c;
  LPCSTR local_38;
  LPCSTR local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  if (param_3 - 2U < 0xf7) {
    this = (void *)(uint)*(byte *)((int)&PTR_caseD_4_10009a65 + param_3 + 2);
    switch(param_3) {
    case 2:
      break;
    case 3:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uVar8 = (int)*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >> 0x1f;
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
           (*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) ^ uVar8) - uVar8;
      break;
    default:
      break;
    case 5:
      *(undefined4 *)(DAT_10054788 + 0x3d43) = (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      break;
    case 6:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      piVar16 = *(int **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      piVar2 = *(int **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar9 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar9 = *piVar2 * 10000 + *piVar16 +
              *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) * 10000 + iVar9;
      *piVar2 = iVar9 / 10000;
      *piVar16 = iVar9 % 10000;
      break;
    case 7:
      local_a18 = 0;
      local_a14 = 0;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) < 0) {
        local_a1c = 0x10100c6;
      }
      else {
        local_a1c = 0x10000c6;
      }
      FUN_10018b8d((int)&local_a1c);
      break;
    case 8:
      local_a24 = 0;
      local_a20 = 0;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) < 0) {
        local_a28 = 0x20100c6;
      }
      else {
        local_a28 = 0x20000c6;
      }
      FUN_10018b8d((int)&local_a28);
      break;
    case 9:
      local_a0c = 0;
      local_a08 = 0;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) < 0) {
        local_a10 = 0x100c6;
      }
      else {
        local_a10 = 0xc6;
      }
      FUN_10018b8d((int)&local_a10);
      break;
    case 10:
      local_a30 = 0;
      local_a2c = 0;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) < 0) {
        local_a34 = 0x100c6;
      }
      else {
        local_a34 = 0xc6;
      }
      FUN_10018b8d((int)&local_a34);
      break;
    case 0xb:
      local_90 = (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] -
                 *(int *)(&DAT_10053ea4 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      iVar9 = *(int *)(DAT_10054788 + 0x3d33);
      local_8c = (&DAT_10053ea8)[*(int *)(DAT_10054788 + 0x3d33)] -
                 *(int *)(&DAT_10053ea0 + iVar9 * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -4;
      iVar9 = GetAngle(iVar9);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = iVar9;
      break;
    case 0xc:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_1a4 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      local_1a0 = 0;
      if (local_1a4 != (LPCSTR)0x0) {
        lstrcpyA(local_2a4,local_1a4);
        local_1a0 = _atoi(local_2a4);
      }
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = local_1a0;
      break;
    case 0xd:
      uStack_819 = 0;
      local_820 = 0xd;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_81a = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_81e = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_81c = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_10017500((int)&local_820);
      break;
    case 0xf:
      local_184 = *(undefined4 *)(DAT_10054788 + 0x3d4b);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      FUN_1000bf15(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = local_184;
      break;
    case 0x12:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_2ec = *(int **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_304 = *(int **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_308 = *(int **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_300 = *(int **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_2fc = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_2f4 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_2f8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_2f0 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      Collide(this,local_2f0,local_2f8,local_2f4,local_2fc,local_300,local_308,local_304,local_2ec);
      break;
    case 0x15:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_a00 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_9fc = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_9f4 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_9f8 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar19 = FUN_10010783(local_9f8,local_9f4,local_9fc,local_a00);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      break;
    case 0x16:
      if (param_4 == 4) {
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_318 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      }
      else {
        local_318 = 0;
      }
      if (param_4 < 3) {
        local_314 = 0;
      }
      else {
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_314 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_30c = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_310 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar19 = FUN_10010783(local_310,local_30c,local_314,local_318);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      break;
    case 0x18:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_350 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_348 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_34c = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_354 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_358 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_1001291c(local_354,0x14);
      if ((uVar8 != 0) && (uVar8 = FUN_1001291c(local_358,0x14), uVar8 != 0)) {
        iVar9 = local_34c;
        iVar11 = local_348;
        iVar12 = local_350;
        iVar10 = FUN_1001182d(local_354);
        piVar16 = *(int **)(iVar10 + 4);
        iVar10 = FUN_1001182d(local_358);
        iVar9 = SpriteHitDetect(*(int **)(iVar10 + 4),piVar16,iVar9,iVar11,iVar12);
        if (iVar9 != 0) {
          (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
          return;
        }
      }
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      break;
    case 0x19:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_168 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_100108a6(local_168);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar8;
      break;
    case 0x1a:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_30 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = Cosine(local_30);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar8;
      break;
    case 0x1b:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      FUN_100226c8(*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      break;
    case 0x1d:
      FUN_1000d8f0();
      break;
    case 0x1e:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) - param_4;
      local_15c = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      if (local_15c != (LPCSTR)0x0) {
        wvsprintfA(local_158,local_15c,&DAT_10053eb4 + *(int *)(DAT_10054788 + 0x3d33) * 4);
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        if (*(char *)(DAT_10054788 + 0x94b8) != '\0') {
          DebugStr(local_158,unaff_DI);
        }
      }
      break;
    case 0x1f:
      puVar20 = local_680;
      for (iVar9 = 0xb; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_680[0]._0_2_ = 0xe;
      local_65a = 1;
      FUN_1000b9d8((int)local_680);
      break;
    case 0x20:
      puVar20 = (undefined4 *)local_650;
      for (iVar9 = 0xb; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_650._0_2_ = 0xe;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_642 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_646 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_64a = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_650._2_4_ = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_1000b9d8((int)local_650);
      break;
    case 0x21:
      puVar20 = local_6f8;
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_6f8[0]._0_2_ = 0x10;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_6de = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_6e2 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_6e6 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_6ea = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_1000a5f0((int)local_6f8);
      break;
    case 0x22:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_16c = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar19 = FUN_100109f1(local_16c);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      break;
    case 0x24:
      puVar20 = local_770;
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_770[0]._0_2_ = 0x10;
      local_752 = 1;
      FUN_1000a5f0((int)local_770);
      break;
    case 0x25:
      local_7ac = 0;
      uStack_7a6 = 0;
      local_7a4 = 0;
      local_7a0 = 0;
      local_79c = 0;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_7aa = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_7a8 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_1000b38c((int)&local_7ac);
      break;
    case 0x26:
      local_7c0 = 0;
      uStack_7ba = 0;
      local_7b8 = 0;
      local_7b0 = 0;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uVar4 = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_7b4 = (uint)CONCAT11((&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4],uVar4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_7be = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_7bc = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_1000b38c((int)&local_7c0);
      break;
    case 0x27:
      puVar20 = (undefined4 *)local_898;
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_898._0_2_ = 0x10;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_898._2_4_ = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_1000a5f0((int)local_898);
      break;
    case 0x28:
      FUN_1000da7c();
      break;
    case 0x29:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_328 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_320 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_324 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_31c = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      lVar21 = Distance(this);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = (int)lVar21;
      break;
    case 0x2a:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      piVar16 = *(int **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      piVar2 = *(int **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar9 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar9 = (*piVar2 * 10000 + *piVar16) /
              (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) * 10000 + iVar9);
      *piVar2 = iVar9 / 10000;
      *piVar16 = iVar9 % 10000;
      break;
    case 0x2d:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_998 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_994 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar19 = FUN_10018f65(local_994,0,local_998);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      break;
    case 0x2e:
      puVar20 = local_748;
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_748[0]._0_2_ = 0x10;
      local_72a = 1;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
        local_728 = 1;
      }
      else {
        local_729 = 1;
      }
      FUN_1000a5f0((int)local_748);
      break;
    case 0x2f:
      puVar20 = local_6d0;
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_6d0[0]._0_2_ = 0x10;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
        local_6b0 = 1;
      }
      else {
        local_6b1 = 1;
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_6b6 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_6ba = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_6be = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_6c2 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_1000a5f0((int)local_6d0);
      break;
    case 0x30:
      uStack_806 = 0;
      local_804 = 0;
      local_80c = 0x60;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) != 0) {
        local_804 = 0x1000000;
      }
      local_800 = (uint)(*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_80a = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_808 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_1000d1f7((int)&local_80c);
      break;
    case 0x32:
      local_7d4 = 0;
      uStack_7ce = 0;
      local_7cc = 0;
      local_7c4 = 0;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
        local_7c8 = 0x1000000;
      }
      else {
        local_7c8 = 0x10000;
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_7d2 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_7d0 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_1000b38c((int)&local_7d4);
      break;
    case 0x33:
      local_7e8 = 0;
      uStack_7e2 = 0;
      local_7e0 = 0;
      local_7d8 = 0;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
        uVar3 = 0x100;
      }
      else {
        uVar3 = 1;
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uVar4 = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      _local_7dc = CONCAT22(uVar3,CONCAT11((&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4],
                                           uVar4));
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_7e6 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_7e4 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_1000b38c((int)&local_7e8);
      break;
    case 0x34:
      puVar20 = (undefined4 *)local_870;
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_870._0_2_ = 0x10;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
        local_850 = 1;
      }
      else {
        local_851 = 1;
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_870._2_4_ = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_1000a5f0((int)local_870);
      break;
    case 0x35:
      uStack_8b2 = 0;
      local_8b0 = 0;
      local_8a8 = 0;
      local_8b8 = 0x2b;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_8ac = (uint)(byte)(&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4] << 0x10;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_8b6 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_8b4 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_1000a8ab((int)&local_8b8);
      break;
    case 0x37:
      local_500 = 0;
      local_4fc = 0;
      local_4f8 = 0;
      local_504 = 0x36;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_4f4 = (uint)(byte)(&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4] << 0x10;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      pCVar18 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4))
      ;
      lstrcpyA((LPSTR)((int)&local_504 + 2),pCVar18);
      local_4f4 = local_4f4 & 0xffffff;
      FUN_10017611(&local_504);
      break;
    case 0x38:
      local_514 = 0;
      local_510 = 0;
      local_50c = 0;
      local_518 = 0x36;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_508 = (uint)(byte)(&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4] << 0x10;
      lstrcpyA((LPSTR)((int)&local_518 + 2),&DAT_1004e0d0);
      local_508 = CONCAT13(1,(undefined3)local_508);
      FUN_10017611(&local_518);
      break;
    case 0x39:
      if (*(char *)(DAT_10054788 + 0x95e3) == '\0') {
        PostMessageA(*(HWND *)(DAT_10054788 + 0xbe4),0x10,1,0);
      }
      else {
        local_528 = 0;
        local_524 = 0;
        local_520 = 0;
        local_52c = 0x36;
        local_51c = 0x10000;
        lstrcpyA((LPSTR)((int)&local_52c + 2),(LPCSTR)(DAT_10054788 + 0x95e3));
        FUN_10017611(&local_52c);
      }
      break;
    case 0x3b:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_390 = *(UINT *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_398 = (char *)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_394 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((local_398 == (char *)0x0) || (uVar8 = FUN_1001291c(local_394,1), uVar8 == 0)) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        pcVar23 = local_398;
        UVar15 = local_390;
        piVar16 = (int *)FUN_1001182d(local_394);
        uVar19 = FUN_1001691d(*piVar16,pcVar23,UVar15);
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      }
      break;
    case 0x3c:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      FUN_1000c5a7(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      break;
    case 0x3d:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      FUN_1000c62d(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      break;
    case 0x3f:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_8e0 = *(LONG **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_8dc = *(LONG **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_8e4 = *(LONG **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_8d0 = *(LONG **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_8d8 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      iVar9 = FUN_10010740(local_8d8,0x14);
      if (iVar9 != 0) {
        iVar9 = FUN_1001182d(local_8d8);
        local_8d4 = *(int *)(iVar9 + 4);
        if (local_8d4 != 0) {
          SpriteGetBounds(local_8d4,&local_8f4);
          *local_8d0 = local_8f4.left;
          *local_8e4 = local_8f4.top;
          *local_8dc = local_8f4.right;
          *local_8e0 = local_8f4.bottom;
        }
      }
      break;
    case 0x41:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_188 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_18c = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      if ((local_18c == (LPCSTR)0x0) || (iVar9 = lstrlenA(local_18c), iVar9 < local_188)) {
        cVar1 = '\0';
      }
      else {
        cVar1 = local_18c[local_188];
      }
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = (int)cVar1;
      break;
    case 0x43:
      FUN_1000db02();
      break;
    case 0x44:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_478 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_480 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_1001186a(local_480,0xb);
      if (uVar8 != 0) {
        piVar16 = (int *)FUN_1001182d(local_480);
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
             *(undefined4 *)(*piVar16 + 0x28 + local_478 * 4);
      }
      break;
    case 0x45:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_484 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_48c = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_1001186a(local_48c,0xb);
      if (uVar8 != 0) {
        piVar16 = (int *)FUN_1001182d(local_48c);
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] =
             *(undefined4 *)(*piVar16 + 0x28 + local_484 * 4);
      }
      break;
    case 0x46:
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = *(undefined4 *)(DAT_10054788 + 0x3ccb);
      break;
    case 0x47:
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = *(uint *)(DAT_10054788 + 0xb70) >> 0x10;
      break;
    case 0x48:
      FUN_1000df54(this,param_2);
      break;
    case 0x49:
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = *(undefined4 *)(DAT_10054788 + 0x3dfb);
      break;
    case 0x4a:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_490 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_1001186a(local_490,0x14);
      if (uVar8 == 0) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        iVar9 = FUN_1001182d(local_490);
        uVar19 = SpriteGetNumCels(*(int *)(iVar9 + 4));
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      }
      break;
    case 0x4b:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_474 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_1001186a(local_474,0xb);
      if (uVar8 != 0) {
        piVar16 = (int *)FUN_1001182d(local_474);
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = *(undefined4 *)(*piVar16 + 0x10);
      }
      break;
    case 0x4c:
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      break;
    case 0x4d:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_974 = *(undefined4 **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_97c = *(undefined4 **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_978 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      iVar9 = FUN_10010740(local_978,0x14);
      if (iVar9 != 0) {
        iVar9 = FUN_1001182d(local_978);
        local_980 = *(int *)(iVar9 + 4);
        local_988 = 0;
        local_984 = 0;
        if (local_980 != 0) {
          SpriteGetPosition(local_980,&local_988);
        }
        if (local_97c != (undefined4 *)0x0) {
          *local_97c = local_988;
        }
        if (local_974 != (undefined4 *)0x0) {
          *local_974 = local_984;
        }
      }
      break;
    case 0x4e:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_344 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar19 = GetQuadrant(local_344);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      break;
    case 0x4f:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_4cc = *(undefined4 **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_4c4 = *(undefined4 **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_4e0 = *(undefined4 **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_4c8 = *(undefined4 **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_1003bf40(*(int *)(DAT_10054788 + 0xbd4),&local_4dc);
      *local_4c8 = local_4dc;
      *local_4e0 = local_4d8;
      *local_4c4 = local_4d4;
      *local_4cc = local_4d0;
      break;
    case 0x50:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_4e4 = *(undefined4 **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_4f0 = *(undefined4 **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      SpriteGetScrollPos(*(int *)(DAT_10054788 + 0xbd4),&local_4ec);
      *local_4f0 = local_4ec;
      *local_4e4 = local_4e8;
      break;
    case 0x51:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_908[3] = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_908[2] = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_908[1] = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_908[0] = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_8f8 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      iVar9 = FUN_10010740(local_8f8,0x14);
      if (iVar9 != 0) {
        for (local_90c = 0; local_90c < 4; local_90c = local_90c + 1) {
          *(undefined4 *)local_908[local_90c] = 0;
        }
        uVar8 = FUN_1001291c(local_8f8,0x14);
        if (uVar8 != 0) {
          iVar9 = FUN_1001182d(local_8f8);
          local_910 = *(int **)(iVar9 + 4);
          SpriteGetInfo(local_910,&local_96c);
          for (local_970 = 0; local_970 < local_940; local_970 = local_970 + 1) {
            if (aiStack_968[local_970] != 0) {
              *(undefined4 *)local_908[local_970] = *(undefined4 *)(aiStack_968[local_970] + 0x1c);
            }
          }
        }
      }
      break;
    case 0x52:
      local_464 = param_4 - 1;
      for (local_460 = param_4 - 2; -1 < local_460; local_460 = local_460 + -1) {
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        aiStack_450[local_460] = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_458 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_1001186a(local_458,0xb);
      if (uVar8 != 0) {
        piVar16 = (int *)FUN_1001182d(local_458);
        local_454 = (uint *)*piVar16;
        if (local_454[4] == local_464) {
          local_45c = (undefined4 *)*local_454;
          for (local_460 = 0; local_460 < (int)local_464; local_460 = local_460 + 1) {
            local_45c = local_45c + local_454[local_460 + 5] * aiStack_450[local_460];
          }
          if ((local_45c < (undefined4 *)*local_454) ||
             ((undefined4 *)(local_454[1] * 4 + *local_454) <= local_45c)) {
            (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
          }
          else {
            (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = *local_45c;
          }
        }
        else {
          (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
        }
      }
      break;
    case 0x53:
      FUN_1000dbf7();
      break;
    case 0x55:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_408 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      AVar7 = AddAtomA(local_408);
      _local_404 = CONCAT22(uStack_402,AVar7);
      PostMessageA(*(HWND *)(DAT_10054788 + 0xbe4),0xf000,0,(uint)AVar7);
      break;
    case 0x56:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3a0 = (LPSTR)FUN_100228a2(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)
                                     );
      if (local_3a0 != (LPSTR)0x0) {
        local_39c = 0xff;
        BVar14 = GetUserNameA(local_3a0,&local_39c);
        if (BVar14 == 0) {
          lstrcpyA(local_3a0,s_guest_1004e0c8);
        }
      }
      break;
    case 0x57:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_494 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_1001186a(local_494,0xc);
      if (uVar8 == 0) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        piVar16 = (int *)FUN_1001182d(local_494);
        uVar8 = AudioGetWaveSoundTime(*(undefined4 *)(DAT_10054788 + 0xb9c),*piVar16);
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar8;
      }
      break;
    case 0x5d:
      FUN_1000e231();
      break;
    case 0x5f:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_7c = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_80 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_78 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_1000faef((byte)local_78,(char)local_80,(char)local_7c);
      break;
    case 0x62:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_36c = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_370 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_1000d7a9(local_370,local_36c);
      break;
    case 100:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_530 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar4 = ResGetType(*(int *)(DAT_10054788 + 0xbcc),local_530);
      uVar8 = FUN_1001291c(local_530,CONCAT31(extraout_var_02,uVar4));
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar8;
      break;
    case 0x66:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
        *(undefined1 *)(DAT_10054788 + 0x94c4) = 0;
      }
      else {
        *(undefined1 *)(DAT_10054788 + 0x94c4) = 1;
      }
      break;
    case 0x67:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
        *(undefined1 *)(DAT_10054788 + 0x94c5) = 0;
      }
      else {
        *(undefined1 *)(DAT_10054788 + 0x94c5) = 1;
      }
      break;
    case 0x69:
    case 0x6b:
      uVar19 = *(undefined4 *)(DAT_10054788 + 0x3deb);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) == 0) {
        *(undefined4 *)(DAT_10054788 + 0x3deb) = 0;
      }
      else {
        *(int *)(DAT_10054788 + 0x3deb) =
             *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      }
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      break;
    case 0x6a:
      SVar6 = GetKeyState((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)]);
      if (SVar6 < 0) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      break;
    case 0x6e:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_9e0 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_10021894(local_9e0,(uint)(local_9e0 == -1));
      break;
    case 0x6f:
      if (param_4 < 3) {
        local_3a8 = 0;
      }
      else {
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_3a8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      }
      if (param_4 < 2) {
        local_3b0 = (LPCSTR)0x0;
      }
      else {
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_3b0 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 +
                                                  *(int *)(DAT_10054788 + 0x3d33) * 4));
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3a4 = (CHAR *)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      if (local_3a4 == (CHAR *)0x0) {
        local_3ac = 0;
      }
      else if (local_3a8 == 0) {
        UVar15 = WinExec(local_3a4,1);
        if (UVar15 < 0x20) {
          local_3ac = 0;
        }
        else {
          local_3ac = 1;
        }
      }
      else {
        local_3ac = FUN_1002034e(local_3a4,local_3b0,local_3a8);
      }
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = local_3ac;
      break;
    case 0x71:
      uStack_99a = 0;
      local_9a4 = 0x71;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_99e = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_99c = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_9a2 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_9a0 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_100181b4((int)&local_9a4);
      break;
    case 0x73:
      FUN_1000e0ed();
      break;
    case 0x74:
      if (*(char *)(DAT_10054788 + 0xb96) != '\0') {
        PostMessageA(*(HWND *)(DAT_10054788 + 0xbe4),0x4c8,0,0);
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(DAT_10054788 + 0x3df3) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0x75:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_14 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar4 = ResGetType(*(int *)(DAT_10054788 + 0xbcc),local_14);
      uVar8 = FUN_1001186a(local_14,CONCAT31(extraout_var,uVar4));
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar8;
      break;
    case 0x76:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar9 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar11 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) <= iVar9) {
        iVar11 = iVar9;
      }
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = iVar11;
      break;
    case 0x77:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar9 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar11 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if (iVar9 <= *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)) {
        iVar11 = iVar9;
      }
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = iVar11;
      break;
    case 0x79:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      piVar16 = *(int **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      piVar2 = *(int **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar9 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar9 = (*piVar2 * 10000 + *piVar16) *
              (*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) * 10000 + iVar9);
      *piVar2 = iVar9 / 10000;
      *piVar16 = iVar9 % 10000;
      break;
    case 0x7b:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_a04 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      AudioMute(*(int *)(DAT_10054788 + 0xb9c),(short)(local_a04 != 0));
      break;
    case 0x7c:
      uStack_9aa = 0;
      local_9a8 = 0;
      local_9b8 = 0x7c;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_9ae = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_9ac = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_9b2 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_9b0 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_9b6 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_9b4 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_10018212((int)&local_9b8);
      break;
    case 0x7d:
      puVar20 = &local_720;
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_720._0_2_ = 0x10;
      local_702 = 1;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_71a = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_1000a5f0((int)&local_720);
      break;
    case 0x7e:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      FUN_1000a4f5(*(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      break;
    case 0x7f:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      FUN_1000a573(*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      break;
    case 0x80:
      uStack_80e = 0;
      local_818 = 0x61;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_812 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_810 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_816 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_814 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      uVar19 = FUN_1000d6bd((int)&local_818);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      break;
    case 0x81:
      local_784 = 0;
      uStack_77a = 0;
      local_778 = 0;
      local_774 = 0;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_77e = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_77c = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_782 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_780 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_1000b38c((int)&local_784);
      break;
    case 0x82:
      local_798 = 0;
      uStack_78e = 0;
      local_788 = 0;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_792 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_790 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uVar4 = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_78c = (uint)CONCAT11((&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4],uVar4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_796 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_794 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_1000b38c((int)&local_798);
      break;
    case 0x83:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uVar19 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = *(undefined4 *)(DAT_10054788 + 0x3dfb);
      *(undefined4 *)(DAT_10054788 + 0x3dfb) = uVar19;
      break;
    case 0x84:
      puVar20 = (undefined4 *)local_620;
      for (iVar9 = 0xb; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_620._0_2_ = 0xe;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_60a = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_60e = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_612 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_616 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_61a = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_620._2_4_ = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_1000b9d8((int)local_620);
      break;
    case 0x85:
      puVar20 = &local_6a8;
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_6a8._0_2_ = 0x10;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_69e = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_6a2 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_68e = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_692 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_696 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_69a = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_1000a5f0((int)&local_6a8);
      break;
    case 0x86:
      puVar20 = (undefined4 *)local_848;
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_848._0_2_ = 0x10;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_83e = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_842 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_848._2_4_ = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_1000a5f0((int)local_848);
      break;
    case 0x87:
      FUN_1000e69a();
      break;
    case 0x88:
      uStack_8be = 0;
      local_8bc = 0;
      local_8cc = 0x2b;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_8c2 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_8c0 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_8c6 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_8c4 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_8ca = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_8c8 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_1000a8ab((int)&local_8cc);
      break;
    case 0x89:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      AudioPause(*(int *)(DAT_10054788 + 0xb9c),
                 *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      break;
    case 0x8b:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      AudioPauseMidi(*(int *)(DAT_10054788 + 0xb9c),
                     *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      break;
    case 0x8c:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_180 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_17c = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((local_17c == 0) || (uVar8 = FUN_1001291c(local_17c,0x14), uVar8 != 0)) {
        if (local_17c == 0) {
          local_178 = 0;
        }
        else {
          iVar9 = FUN_1001182d(local_17c);
          local_178 = *(int *)(iVar9 + 4);
        }
        SpritePause(*(int *)(DAT_10054788 + 0xbd4),local_178,local_180);
        FUN_10014cf5((char)local_180);
      }
      break;
    case 0x8d:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      FUN_10021e7b((char)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      break;
    case 0x8e:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      FUN_1001826e((byte)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      break;
    case 0x90:
      FUN_1000e7e8();
      break;
    case 0x92:
      FUN_1000e8e1();
      break;
    case 0x93:
      FUN_1000e960();
      break;
    case 0x94:
      if ((&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] == 0) {
        *(undefined4 *)(DAT_10054788 + 0x3e13) = 0;
      }
      else {
        *(undefined4 *)(DAT_10054788 + 0x3e13) = (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)];
      }
      break;
    case 0x96:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_53c = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_538 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_534 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_10022a0a(local_534,local_538,local_53c);
      break;
    case 0x97:
      if (param_4 < 2) {
        local_170 = 0;
      }
      else {
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_170 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar9 = FUN_10016ea9(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4),local_170)
      ;
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = iVar9;
      break;
    case 0x98:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_37c = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_378 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_374 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_1001291c(local_374,0x14);
      if (uVar8 != 0) {
        iVar9 = local_378;
        iVar11 = local_37c;
        iVar12 = FUN_1001182d(local_374);
        uVar22 = SpriteIsPicked(extraout_ECX,extraout_EDX,*(undefined4 *)(DAT_10054788 + 0xbd4),
                                *(int **)(iVar12 + 4),iVar9,iVar11);
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = (int)uVar22;
      }
      break;
    case 0x99:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar9 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_20 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_24 = iVar9;
      if (local_20 < iVar9) {
        local_24 = local_20;
        local_20 = iVar9;
      }
      local_28 = (local_20 - local_24) + 1;
      uVar8 = _rand();
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = local_24 + uVar8 % local_28;
      break;
    case 0x9b:
      FUN_1000e31f();
      break;
    case 0x9d:
    case 0xf5:
      if (param_4 < 4) {
        local_3c0 = 0;
      }
      else {
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_3c0 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3cc = (LPBYTE)FUN_100228a2(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3c4 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3c8 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      FUN_1001a24e(local_3c8,local_3c4,local_3cc,local_3c0);
      break;
    case 0x9e:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_330 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_334 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar19 = ReflectAngle(local_334,local_330);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      break;
    case 0xa0:
      uStack_5d5 = 0;
      local_5d4 = 0;
      local_5d0 = 0;
      local_5e0 = 0xb3;
      uStack_5d6 = 1;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_5da = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_5d8 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_5de = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_5dc = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_10001a21((int)&local_5e0);
      break;
    case 0xa5:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_384 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_380 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if (local_380 == 0) {
        *(undefined4 *)(DAT_10054788 + 0x3e23) = 0;
      }
      else {
        *(int *)(DAT_10054788 + 0x3e23) = local_380;
      }
      if (*(int *)(DAT_10054788 + 0x3e23) != 0) {
        *(int *)(DAT_10054788 + 0xb7c) = local_384 * 1000;
        DVar13 = timeGetTime();
        *(DWORD *)(DAT_10054788 + 0xb80) = *(int *)(DAT_10054788 + 0xb7c) + DVar13;
      }
      break;
    case 0xa6:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3bc = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3b8 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      SpriteScroll(*(int *)(DAT_10054788 + 0xbd4),local_3b8,local_3bc,1);
      break;
    case 0xa8:
      FUN_1000e621();
      break;
    case 0xaa:
    case 0xab:
      puVar20 = (undefined4 *)local_5ac;
      for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_5ac._0_2_ = 0xa4;
      if (param_3 == 0xab) {
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_592 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_596 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_59a = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      }
      local_5ac._2_4_ = 0;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_5a6 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_5a2 = local_5a6;
      FUN_10001000((int)local_5ac);
      break;
    case 0xac:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_198 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_190 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_194 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if ((((local_194 & 0x8000) == 0) && (iVar9 = FUN_100227ee(local_194), iVar9 != 0)) &&
         (local_190 < 0xff)) {
        *(undefined1 *)(local_190 + iVar9) = (undefined1)local_198;
      }
      break;
    case 0xad:
    case 0xbd:
    case 0xbf:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_4b4 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_4a0 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_4ac = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_4b0 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_4a8 = local_4b0;
      local_4a4 = local_4ac;
      local_49c = local_4b4;
      local_498 = local_4a0;
      if (param_3 == 0xbd) {
        RtSetScrollBox(DAT_10054788,&local_4a8);
      }
      else if (param_3 == 0xad) {
        SpriteSetClipBox(*(int *)(DAT_10054788 + 0xbd4),&local_4a8);
      }
      else if (param_3 == 0xbf) {
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_4b8 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
        uVar8 = FUN_1001186a(local_4b8,0x14);
        if (uVar8 != 0) {
          piVar16 = &local_4a8;
          iVar9 = FUN_1001182d(local_4b8);
          FUN_10037df3(*(int *)(iVar9 + 4),piVar16);
        }
      }
      break;
    case 0xae:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_174 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      bVar5 = FUN_1000bfd4(local_174);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = CONCAT31(extraout_var_01,bVar5);
      break;
    case 0xb0:
      uStack_7ed = 0;
      local_7ec = 0;
      local_7f8 = 0x60;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_7f2 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_7f0 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_7fc = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if (local_7fc < 6) {
        uStack_7ee = (undefined1)local_7fc;
      }
      else {
        uStack_7ee = 2;
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_7f6 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_7f4 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_1000d1f7((int)&local_7f8);
      break;
    case 0xb2:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_38c = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_388 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_1001291c(local_388,0xd);
      if (uVar8 != 0) {
        uVar19 = local_38c;
        iVar9 = FUN_1001182d(local_388);
        FUN_10014db5(*(int *)(iVar9 + 8),uVar19);
      }
      break;
    case 0xb3:
      uStack_5c1 = 0;
      local_5cc = 0xb3;
      uStack_5c2 = 0;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_5b8._0_1_ = (byte)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_5bc = (ushort)(byte)local_5b8;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uVar19 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_5b8 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_5c0 = (uint)CONCAT11((char)uVar19,(byte)local_5b8) << 0x10;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_5c6 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_5c4 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_5ca = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_5c8 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_10001a21((int)&local_5cc);
      break;
    case 0xb4:
      uStack_5ae = 0;
      local_5b4 = 0xb4;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_5b2 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_5b0 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_10001b2e((int)&local_5b4);
      break;
    case 0xb5:
    case 0xb6:
      puVar20 = (undefined4 *)local_58c;
      for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_58c._0_2_ = 0xa4;
      local_58c._2_4_ = 1;
      if (param_3 == 0xb6) {
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_572 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_576 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_57a = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_57c = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
      FUN_10001000((int)local_58c);
      break;
    case 0xb8:
      uStack_9be = 0;
      local_9bc = 0;
      local_9cc = 0xb8;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_9c2 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_9c0 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_9c6 = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_9c4 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_9ca = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_9c8 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_1001866a((int)&local_9cc);
      break;
    case 0xb9:
      if (param_4 < 3) {
        local_10 = 0;
      }
      else {
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_10 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_c = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_8 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar19 = FUN_10018f65(local_8,local_c,local_10);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      break;
    case 0xba:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_98c = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_990 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if (local_98c == 0) {
        local_a68 = 0;
      }
      else {
        local_a68 = local_98c;
      }
      uVar19 = FUN_10018f65(local_990,local_a68,0);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      break;
    case 0xbb:
    case 0xbc:
      puVar20 = (undefined4 *)local_56c;
      for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar20 = 0;
        puVar20 = puVar20 + 1;
      }
      *(undefined2 *)puVar20 = 0;
      local_56c._0_2_ = 0xa4;
      local_56c._2_4_ = 1;
      if (param_3 == 0xbc) {
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_552 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_556 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_55a = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_548 = CONCAT22(local_548._2_2_,
                           (short)*(undefined4 *)
                                   (&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uVar19 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_540 = (undefined2)uVar19;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_544._0_1_ =
           (undefined1)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_54c = (uint)CONCAT11((char)uVar19,(undefined1)local_544) | local_548 << 0x10;
      local_544 = (short)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_10016c36((int3)local_54c);
      local_55c = (undefined1)uVar8;
      FUN_10001000((int)local_56c);
      break;
    case 0xbe:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_4c0 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_4bc = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      SpriteSetScrollPos(*(int *)(DAT_10054788 + 0xbd4),local_4bc,local_4c0);
      break;
    case 0xc1:
      local_434 = param_4 - 2;
      for (local_430 = param_4 - 3; -1 < local_430; local_430 = local_430 + -1) {
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        aiStack_41c[local_430] = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_420 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_428 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_1001186a(local_428,0xb);
      if (uVar8 != 0) {
        piVar16 = (int *)FUN_1001182d(local_428);
        local_424 = (uint *)*piVar16;
        if (local_424[4] == local_434) {
          local_42c = (undefined4 *)*local_424;
          for (local_430 = 0; local_430 < (int)local_434; local_430 = local_430 + 1) {
            local_42c = local_42c + local_424[local_430 + 5] * aiStack_41c[local_430];
          }
          if ((local_42c < (undefined4 *)*local_424) ||
             ((undefined4 *)(local_424[1] * 4 + *local_424) <= local_42c)) {
            (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
          }
          else {
            *local_42c = local_420;
            (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
          }
        }
        else {
          (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
        }
      }
      break;
    case 0xc5:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar9 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_9e8 = (uint)(iVar9 != 0);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_9e4 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_9f0 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_9ec = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_100219bc(local_9ec,local_9e4,local_9f0,iVar9 != 0);
      break;
    case 199:
      uStack_5e5 = 0;
      local_5f0 = 0xb7;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_5e4 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uStack_5e6 = (undefined1)local_5e4;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_5ea = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_5e8 = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_5ee = (undefined2)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      local_5ec = (undefined2)
                  ((uint)*(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) >>
                  0x10);
      FUN_10018535((int)&local_5f0);
      break;
    case 200:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_2ac = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_2a8 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      SpriteScreenShake(*(int *)(DAT_10054788 + 0xbd4),local_2a8,local_2ac);
      break;
    case 0xca:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_2c = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = Sine(local_2c);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar8;
      break;
    case 0xcb:
      uStack_89d = 0;
      local_8a4 = 0x14;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uStack_89e = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4) != 0;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_89c = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      if (local_89c == 0) {
        uStack_8a2 = 0;
        local_8a0 = 0;
      }
      else {
        uStack_8a2 = (undefined2)local_89c;
        local_8a0 = (undefined2)((uint)local_89c >> 0x10);
      }
      FUN_10017543((int)&local_8a4);
      break;
    case 0xcc:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_338 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_1001291c(local_338,0x14);
      if (uVar8 == 0) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      }
      else {
        iVar9 = FUN_1001182d(local_338);
        uVar19 = SpriteGetExtraId(*(int *)(iVar9 + 4));
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      }
      break;
    case 0xcd:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) - param_4;
      uVar8 = FUN_1001186a(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4),0x14);
      if (uVar8 != 0) {
        iVar9 = FUN_1001182d(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
        local_164 = *(int **)(iVar9 + 4);
        SpritePostMessage(*(undefined4 *)(DAT_10054788 + 0xbd4),local_164,param_4,
                          (undefined4 *)(&DAT_10053eb4 + *(int *)(DAT_10054788 + 0x3d33) * 4));
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      }
      break;
    case 0xce:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) - param_4;
      uVar8 = FUN_1001186a(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4),0x14);
      if (uVar8 != 0) {
        iVar9 = FUN_1001182d(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
        local_160 = *(int **)(iVar9 + 4);
        SpriteSendMessage(*(undefined4 *)(DAT_10054788 + 0xbd4),local_160,param_4,
                          (undefined4 *)(&DAT_10053eb4 + *(int *)(DAT_10054788 + 0x3d33) * 4));
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      }
      break;
    case 0xcf:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_340 = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_33c = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_1001186a(local_33c,0x14);
      if (uVar8 != 0) {
        uVar19 = local_340;
        iVar9 = FUN_1001182d(local_33c);
        SpriteSetExtraId(*(int *)(iVar9 + 4),uVar19);
      }
      break;
    case 0xd0:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_9dc = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_9d0 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_9d8 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_9d4 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_1002208b(local_9d4,local_9d8,local_9d0,local_9dc);
      break;
    case 0xd1:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_32c = *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      lVar21 = SquareRoot(this);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = (int)lVar21;
      break;
    case 0xd2:
      FUN_100196b9();
      break;
    case 0xd3:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      FUN_1001906b(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      break;
    case 0xd4:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_a3c = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_a38 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      FUN_100196fb(local_a38,&local_a3c);
      break;
    case 0xd5:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3c = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)
                                     );
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_40 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)
                                     );
      if ((local_40 != (LPCSTR)0x0) && (local_3c != (LPCSTR)0x0)) {
        iVar9 = lstrcmpA(local_40,local_3c);
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = iVar9;
      }
      break;
    case 0xd6:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_34 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)
                                     );
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_38 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)
                                     );
      if ((local_38 != (LPCSTR)0x0) && (local_34 != (LPCSTR)0x0)) {
        iVar9 = lstrcmpiA(local_38,local_34);
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = iVar9;
      }
      break;
    case 0xd7:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_44 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)
                                     );
      if (local_44 != (LPCSTR)0x0) {
        iVar9 = lstrlenA(local_44);
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = iVar9;
      }
      break;
    case 0xd8:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_48 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_4c = (char *)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)
                                     );
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_50 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)
                                     );
      local_54 = (uint *)0x0;
      if (((local_50 != (LPCSTR)0x0) && (local_4c != (char *)0x0)) &&
         (iVar9 = lstrlenA(local_50), local_48 < iVar9)) {
        local_54 = FUN_10024c60((uint *)(local_50 + local_48),local_4c);
      }
      if (local_54 == (uint *)0x0) {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0xffffffff;
      }
      else {
        (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = (int)local_54 - (int)local_50;
      }
      break;
    case 0xdd:
      AudioMute(*(int *)(DAT_10054788 + 0xb9c),-1);
      break;
    case 0xdf:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_18 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar4 = ResGetType(*(int *)(DAT_10054788 + 0xbcc),local_18);
      uVar19 = FUN_10010b82(local_18,CONCAT31(extraout_var_00,uVar4));
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      break;
    case 0xe0:
      FUN_1000dcf4();
      break;
    case 0xe1:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_74 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      uVar8 = FUN_1001291c(local_74,0x14);
      if (uVar8 != 0) {
        iVar9 = FUN_1001182d(local_74);
        uVar8 = SpriteIsVisible(*(int *)(iVar9 + 4));
        if (uVar8 != 0) {
          (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 1;
          return;
        }
      }
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = 0;
      break;
    case 0xe2:
      *(undefined1 *)(DAT_10054788 + 0x94dd) =
           *(undefined1 *)(&DAT_10053eac + *(int *)(DAT_10054788 + 0x3d33));
      break;
    case 0xe5:
    case 0xf7:
      if (param_4 < 4) {
        local_3e0 = 0;
      }
      else {
        *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
        local_3e0 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      }
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3ec = (BYTE *)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3e4 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3e8 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      FUN_1001a500(local_3e8,local_3e4,local_3ec,local_3e0);
      break;
    case 0xe7:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined *)(DAT_10054788 + 0x94d9) = (&DAT_10053eb0)[*(int *)(DAT_10054788 + 0x3d33) * 4];
      SpriteSetSync(*(int *)(DAT_10054788 + 0xbd4),(uint)*(byte *)(DAT_10054788 + 0x94d9));
      break;
    case 0xe8:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      FUN_1004776f(*(int *)(DAT_10054788 + 0xbcc),
                   *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      break;
    case 0xe9:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(DAT_10054788 + 0x3d53) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0xea:
      FUN_1001cc43();
      break;
    case 0xeb:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar9 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      iVar11 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      uVar19 = RtSetScreenRes(DAT_10054788,
                              *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4),iVar11,
                              iVar9);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
      break;
    case 0xec:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(DAT_10054788 + 0x3e0f) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      break;
    case 0xed:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_58 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)
                                     );
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_5c = (LPSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4))
      ;
      if ((local_5c != (LPSTR)0x0) && (local_58 != (LPCSTR)0x0)) {
        lstrcatA(local_5c,local_58);
      }
      break;
    case 0xee:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_60 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)
                                     );
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_64 = (LPSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4))
      ;
      if ((local_64 != (LPSTR)0x0) && (local_60 != (LPCSTR)0x0)) {
        lstrcpyA(local_64,local_60);
      }
      break;
    case 0xef:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_70 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_68 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4)
                                     );
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_6c = (LPSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4))
      ;
      if (((local_70 != 0) && (local_6c != (LPSTR)0x0)) && (local_68 != (LPCSTR)0x0)) {
        lstrcpynA(local_6c,local_68,local_70);
      }
      break;
    case 0xf0:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      puVar17 = (uint *)FUN_100228a2(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4))
      ;
      if (puVar17 != (uint *)0x0) {
        MakeFullPath(puVar17,(uint *)(DAT_10054788 + 0x9754),*(uint **)(DAT_10054788 + 0x319b));
      }
      break;
    case 0xf2:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      FUN_100479d0(*(int *)(DAT_10054788 + 0xbcc),
                   *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4));
      break;
    case 0xf3:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(DAT_10054788 + 0x8c67) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      *(undefined4 *)(DAT_10054788 + 0x8c63) =
           *(undefined4 *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      SetCursorPos(*(int *)(DAT_10054788 + 0x8c63) + *(int *)(DAT_10054788 + 0x35c7),
                   *(int *)(DAT_10054788 + 0x8c67) + *(int *)(DAT_10054788 + 0x35cb));
      break;
    case 0xf4:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3d4 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3d0 = *(int **)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3d8 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3dc = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      FUN_1001a351(local_3dc,local_3d8,local_3d0,local_3d4);
      break;
    case 0xf6:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3f0 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3f4 = *(int *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_400 = *(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4);
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3f8 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      local_3fc = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4
                                                ));
      FUN_1001a64a(local_3fc,local_3f8,local_400,local_3f4,local_3f0);
      break;
    case 0xf8:
      *(int *)(DAT_10054788 + 0x3d33) = *(int *)(DAT_10054788 + 0x3d33) + -1;
      pCVar18 = (LPCSTR)FUN_100227ee(*(uint *)(&DAT_10053eb0 + *(int *)(DAT_10054788 + 0x3d33) * 4))
      ;
      uVar19 = RtFileExistsOnCD(DAT_10054788,pCVar18);
      (&DAT_10053eac)[*(int *)(DAT_10054788 + 0x3d33)] = uVar19;
    }
  }
  return;
}

