// rea decompile_all
// name: FUN_100347c0
// address: 0x100347c0
// body: available
// range: 0x100347c0-0x10034aae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


uint FUN_100347c0(uint *param_1,uint param_2,byte *param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar4;
  int iVar3;
  uint uVar5;
  undefined2 *puVar6;
  short *psVar7;
  int iStack_10;
  
  param_1[7] = 0;
  iStack_10 = param_4 + 2;
  while (param_2 != 0) {
    if ((int)param_2 < 0x2000) {
      param_1[6] = param_2;
      param_2 = 0;
    }
    else {
      param_1[6] = 0x2000;
      param_2 = param_2 - 0x2000;
    }
    *(undefined2 *)(param_1 + 0xc) = 0x100;
    *(undefined2 *)(param_1 + 9) = 0;
    param_1[4] = 0;
    *param_1 = 0;
    puVar6 = (undefined2 *)param_1[1];
    for (uVar5 = (uint)*(ushort *)((int)param_1 + 0x2a); uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar6 = 0xffff;
      puVar6 = puVar6 + 1;
    }
    uVar4 = 0;
    *(ushort *)((int)param_1 + 0x32) = (ushort)*param_3;
    param_1[5] = 1;
    while (uVar5 = param_1[5], (int)uVar5 < (int)param_1[6]) {
      *(ushort *)(param_1 + 0xb) = (ushort)param_3[uVar5];
      param_1[5] = uVar5 + 1;
      uVar1 = (short)param_1[0xb] << ((byte)param_1[10] & 0x1f) ^ *(ushort *)((int)param_1 + 0x32);
      iVar3 = CONCAT22(uVar4,uVar1);
      *(ushort *)(param_1 + 0xd) = uVar1;
      if (uVar1 == 0) {
        *(undefined2 *)((int)param_1 + 0x36) = 0xffff;
      }
      else {
        *(ushort *)((int)param_1 + 0x36) = *(short *)((int)param_1 + 0x2a) - uVar1;
      }
      while( true ) {
        sVar2 = (short)iVar3;
        uVar4 = (undefined2)((uint)iVar3 >> 0x10);
        if ((*(short *)(param_1[1] + (uint)(ushort)(sVar2 * 2)) == -1) ||
           ((*(short *)(param_1[3] + (uint)(ushort)(sVar2 * 2)) == *(short *)((int)param_1 + 0x32)
            && (*(char *)(param_1[2] + iVar3) == (char)param_1[0xb])))) break;
        sVar2 = sVar2 - *(short *)((int)param_1 + 0x36);
        iVar3 = CONCAT22(uVar4,sVar2);
        *(short *)(param_1 + 0xd) = sVar2;
        if (sVar2 < 0) {
          sVar2 = sVar2 + *(short *)((int)param_1 + 0x2a);
          iVar3 = CONCAT22(uVar4,sVar2);
          *(short *)(param_1 + 0xd) = sVar2;
        }
      }
      *(short *)((int)param_1 + 0x2e) = sVar2;
      psVar7 = (short *)(param_1[1] + CONCAT22(uVar4,sVar2 * 2));
      sVar2 = *psVar7;
      if (sVar2 == -1) {
        sVar2 = (short)param_1[0xc];
        if (sVar2 <= *(short *)((int)param_1 + 0x22)) {
          *psVar7 = sVar2;
          *(short *)(param_1 + 0xc) = sVar2 + 1;
          uVar1 = *(ushort *)((int)param_1 + 0x2e);
          *(char *)(param_1[2] + (uint)uVar1) = (char)param_1[0xb];
          *(undefined2 *)(param_1[3] + (uint)uVar1 * 2) = *(undefined2 *)((int)param_1 + 0x32);
        }
        uVar5 = (uint)*(ushort *)((int)param_1 + 0x32) <<
                (0x20U - ((char)*(undefined2 *)((int)param_1 + 0x26) + (char)param_1[9]) & 0x1f);
        param_1[4] = param_1[4] | uVar5;
        for (sVar2 = (short)param_1[9] + *(short *)((int)param_1 + 0x26); 7 < sVar2;
            sVar2 = sVar2 + -8) {
          uVar5 = *param_1;
          *(char *)(uVar5 + iStack_10) = (char)(param_1[4] >> 0x18);
          *param_1 = *param_1 + 1;
          param_1[4] = param_1[4] << 8;
        }
        *(short *)(param_1 + 9) = sVar2;
        uVar4 = (undefined2)(uVar5 >> 0x10);
        *(short *)((int)param_1 + 0x32) = (short)param_1[0xb];
      }
      else {
        *(short *)((int)param_1 + 0x32) = sVar2;
      }
    }
    param_1[4] = param_1[4] |
                 (uint)*(ushort *)((int)param_1 + 0x32) <<
                 (0x20U - ((char)*(undefined2 *)((int)param_1 + 0x26) + (char)param_1[9]) & 0x1f);
    for (sVar2 = (short)param_1[9] + *(short *)((int)param_1 + 0x26); 7 < sVar2; sVar2 = sVar2 + -8)
    {
      *(char *)(*param_1 + iStack_10) = (char)(param_1[4] >> 0x18);
      *param_1 = *param_1 + 1;
      param_1[4] = param_1[4] << 8;
    }
    *(short *)(param_1 + 9) = sVar2;
    param_1[4] = param_1[4] |
                 (uint)(ushort)param_1[8] <<
                 (0x20U - ((char)*(undefined2 *)((int)param_1 + 0x26) + (char)param_1[9]) & 0x1f);
    for (sVar2 = (short)param_1[9] + *(short *)((int)param_1 + 0x26); 7 < sVar2; sVar2 = sVar2 + -8)
    {
      *(char *)(*param_1 + iStack_10) = (char)(param_1[4] >> 0x18);
      *param_1 = *param_1 + 1;
      param_1[4] = param_1[4] << 8;
    }
    *(short *)(param_1 + 9) = sVar2;
    param_1[4] = param_1[4] |
                 0 << (0x20U - ((char)*(undefined2 *)((int)param_1 + 0x26) + (char)param_1[9]) &
                      0x1f);
    for (sVar2 = (short)param_1[9] + *(short *)((int)param_1 + 0x26); 7 < sVar2; sVar2 = sVar2 + -8)
    {
      *(char *)(*param_1 + iStack_10) = (char)(param_1[4] >> 0x18);
      *param_1 = *param_1 + 1;
      param_1[4] = param_1[4] << 8;
    }
    *(short *)(param_1 + 9) = sVar2;
    uVar5 = *param_1;
    param_3 = param_3 + param_1[6];
    *(short *)(iStack_10 + -2) = (short)uVar5;
    iVar3 = uVar5 + 2;
    iStack_10 = iStack_10 + iVar3;
    param_1[7] = param_1[7] + iVar3;
  }
  return param_1[7];
}

