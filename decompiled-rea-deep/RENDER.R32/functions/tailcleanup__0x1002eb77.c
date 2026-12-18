// rea decompile_all
// name: TAIL_1002eb77
// address: 0x1002eb77
// body: available
// range: 0x1002eb77-0x1002f015 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce39051246ca005df17ed69a0e2a031e5cfb17f1d0b1ab3d3a1094dc47544673
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\cleanup-seeds\RENDER.R32.tsv (sha256 ef1fa5ac894f1547678c4cb06888aec646d57501872006fc7a0b3a8427accad2: 27 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 27 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


float10 TAIL_1002eb77(void)

{
  code *pcVar1;
  uint in_EAX;
  float10 in_ST0;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 extraout_ST0_11;
  float10 extraout_ST0_12;
  float10 extraout_ST0_13;
  float10 extraout_ST0_14;
  float10 in_ST1;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  unkbyte10 in_ST2;
  unkbyte10 in_ST3;
  float10 in_ST4;
  float10 in_ST5;
  float10 in_ST6;
  float10 in_ST7;
  int iVar8;
  int iVar7;
  int iVar6;
  int iVar5;
  int iVar4;
  int iVar3;
  int iVar2;
  uint uVar15;
  uint uVar14;
  uint uVar13;
  uint uVar12;
  uint uVar11;
  uint uVar10;
  uint uVar9;
  ushort uVar22;
  ushort uVar21;
  ushort uVar20;
  ushort uVar19;
  ushort uVar18;
  ushort uVar17;
  ushort uVar16;
  int iVar23;
  uint uVar24;
  ushort uVar25;
  undefined2 in_stack_ffffffea;
  
  uVar16 = (ushort)((unkuint10)in_ST1 >> 0x40);
  iVar2 = SUB104(in_ST1,0);
  uVar9 = (uint)((unkuint10)in_ST1 >> 0x20);
  uVar25 = (ushort)((unkuint10)in_ST0 >> 0x40);
  iVar23 = SUB104(in_ST0,0);
  uVar24 = (uint)((unkuint10)in_ST0 >> 0x20);
  uVar17 = (ushort)((unkuint10)in_ST2 >> 0x40);
  iVar3 = (int)in_ST2;
  uVar10 = (uint)((unkuint10)in_ST2 >> 0x20);
  uVar18 = (ushort)((unkuint10)in_ST3 >> 0x40);
  iVar4 = (int)in_ST3;
  uVar11 = (uint)((unkuint10)in_ST3 >> 0x20);
  uVar19 = (ushort)((unkuint10)in_ST4 >> 0x40);
  iVar5 = SUB104(in_ST4,0);
  uVar12 = (uint)((unkuint10)in_ST4 >> 0x20);
  uVar20 = (ushort)((unkuint10)in_ST5 >> 0x40);
  iVar6 = SUB104(in_ST5,0);
  uVar13 = (uint)((unkuint10)in_ST5 >> 0x20);
  uVar21 = (ushort)((unkuint10)in_ST6 >> 0x40);
  iVar7 = SUB104(in_ST6,0);
  uVar14 = (uint)((unkuint10)in_ST6 >> 0x20);
  uVar22 = (ushort)((unkuint10)in_ST7 >> 0x40);
  iVar8 = SUB104(in_ST7,0);
  uVar15 = (uint)((unkuint10)in_ST7 >> 0x20);
  switch(in_EAX & 0x3f) {
  case 0:
    return in_ST0 / in_ST0;
  case 1:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 2:
    return in_ST0 / in_ST0;
  case 3:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 4:
    return in_ST0 / in_ST0;
  case 5:
    return in_ST1;
  case 6:
    return in_ST0 / in_ST0;
  case 7:
    return in_ST1;
  case 8:
    FUN_1002ea60(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0;
  case 9:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1;
  case 10:
    FUN_1002ea60(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return extraout_ST0_00;
  case 0xb:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
    in_ST1 = extraout_ST1_00;
  case 0xc:
    FUN_1002ea60(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST1,0),
                 (uint)((unkuint10)in_ST1 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST1 >> 0x40)));
    return in_ST0;
  case 0xd:
    FUN_1002ea60(iVar23,uVar24,uVar25,iVar2,uVar9,CONCAT22(in_stack_ffffffea,uVar16));
    return extraout_ST0_01;
  case 0xe:
    FUN_1002ea60(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0xf:
    FUN_1002ea60(iVar2,uVar9,uVar16,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_02;
  case 0x10:
    FUN_1002ea60(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_03;
  case 0x11:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x12:
    FUN_1002ea60(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return extraout_ST0_04;
  case 0x13:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x14:
    FUN_1002ea60(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST2,(uint)((unkuint10)in_ST2 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST2 >> 0x40)));
    return in_ST0;
  case 0x15:
    FUN_1002ea60(iVar23,uVar24,uVar25,iVar3,uVar10,CONCAT22(in_stack_ffffffea,uVar17));
    return extraout_ST1_01;
  case 0x16:
    FUN_1002ea60(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x17:
    FUN_1002ea60(iVar3,uVar10,uVar17,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST1_02;
  case 0x18:
    FUN_1002ea60(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_05;
  case 0x19:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1a:
    FUN_1002ea60(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return extraout_ST0_06;
  case 0x1b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x1c:
    FUN_1002ea60(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),(int)in_ST3,(uint)((unkuint10)in_ST3 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST3 >> 0x40)));
    return in_ST0;
  case 0x1d:
    FUN_1002ea60(iVar23,uVar24,uVar25,iVar4,uVar11,CONCAT22(in_stack_ffffffea,uVar18));
    return in_ST4;
  case 0x1e:
    FUN_1002ea60(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x1f:
    FUN_1002ea60(iVar4,uVar11,uVar18,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST4;
  case 0x20:
    FUN_1002ea60(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_07;
  case 0x21:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x22:
    FUN_1002ea60(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return extraout_ST0_08;
  case 0x23:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x24:
    FUN_1002ea60(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST4,0),
                 (uint)((unkuint10)in_ST4 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST4 >> 0x40)));
    return in_ST0;
  case 0x25:
    FUN_1002ea60(iVar23,uVar24,uVar25,iVar5,uVar12,CONCAT22(in_stack_ffffffea,uVar19));
    return in_ST5;
  case 0x26:
    FUN_1002ea60(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x27:
    FUN_1002ea60(iVar5,uVar12,uVar19,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST5;
  case 0x28:
    FUN_1002ea60(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_09;
  case 0x29:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2a:
    FUN_1002ea60(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return extraout_ST0_10;
  case 0x2b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x2c:
    FUN_1002ea60(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST5,0),
                 (uint)((unkuint10)in_ST5 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST5 >> 0x40)));
    return in_ST0;
  case 0x2d:
    FUN_1002ea60(iVar23,uVar24,uVar25,iVar6,uVar13,CONCAT22(in_stack_ffffffea,uVar20));
    return in_ST6;
  case 0x2e:
    FUN_1002ea60(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x2f:
    FUN_1002ea60(iVar6,uVar13,uVar20,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST6;
  case 0x30:
    FUN_1002ea60(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_11;
  case 0x31:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x32:
    FUN_1002ea60(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return extraout_ST0_12;
  case 0x33:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x34:
    FUN_1002ea60(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST6,0),
                 (uint)((unkuint10)in_ST6 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST6 >> 0x40)));
    return in_ST0;
  case 0x35:
    FUN_1002ea60(iVar23,uVar24,uVar25,iVar7,uVar14,CONCAT22(in_stack_ffffffea,uVar21));
    return in_ST7;
  case 0x36:
    FUN_1002ea60(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x37:
    FUN_1002ea60(iVar7,uVar14,uVar21,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  case 0x38:
    FUN_1002ea60(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return extraout_ST0_13;
  case 0x39:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3a:
    FUN_1002ea60(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return extraout_ST0_14;
  case 0x3b:
    pcVar1 = (code *)swi(6);
    in_ST0 = (float10)(*pcVar1)();
  case 0x3c:
    FUN_1002ea60(SUB104(in_ST0,0),(uint)((unkuint10)in_ST0 >> 0x20),
                 (ushort)((unkuint10)in_ST0 >> 0x40),SUB104(in_ST7,0),
                 (uint)((unkuint10)in_ST7 >> 0x20),
                 CONCAT22(in_stack_ffffffea,(short)((unkuint10)in_ST7 >> 0x40)));
    return in_ST0;
  case 0x3d:
    FUN_1002ea60(iVar23,uVar24,uVar25,iVar8,uVar15,CONCAT22(in_stack_ffffffea,uVar22));
    return in_ST7;
  case 0x3e:
    FUN_1002ea60(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return (float10)CONCAT28(uVar25,CONCAT44(uVar24,iVar23));
  case 0x3f:
    FUN_1002ea60(iVar8,uVar15,uVar22,iVar23,uVar24,CONCAT22(in_stack_ffffffea,uVar25));
    return in_ST7;
  }
}

