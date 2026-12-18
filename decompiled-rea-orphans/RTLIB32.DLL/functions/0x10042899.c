// rea decompile_all
// name: FUN_10042899
// address: 0x10042899
// body: available
// range: 0x10042899-0x10042d05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_10042899(void)

{
  int *piVar1;
  uint *puVar2;
  HLOCAL pvVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_EBP;
  bool bVar7;
  
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x58) = *(undefined4 *)(unaff_EBP + -0x60);
  if (((*(uint *)(*(int *)(unaff_EBP + 8) + 0x84) >> 0xd & 1) == 0) ||
     (*(int *)(*(int *)(unaff_EBP + 8) + 0x50) == 0)) {
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x50) = *(undefined4 *)(unaff_EBP + -0x50);
  }
  piVar1 = (int *)(*(int *)(unaff_EBP + 8) + 0x50);
  *piVar1 = *piVar1 + *(int *)(*(int *)(unaff_EBP + 8) + 0x58);
  iVar4 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(iVar4 + 0x2c);
  *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(iVar4 + 0x30);
  *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(iVar4 + 0x34);
  *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(iVar4 + 0x38);
  if (*(int *)(*(int *)(unaff_EBP + 8) + 8) == 0) {
    pvVar3 = LocalAlloc(0x40,0xa0);
    *(HLOCAL *)(*(int *)(unaff_EBP + 8) + 8) = pvVar3;
  }
  if (*(int *)(*(int *)(unaff_EBP + 8) + 8) == 0) {
    bVar7 = true;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x1c) = 0;
    *(undefined1 *)(unaff_EBP + -0xc) = *(undefined1 *)(*(int *)(unaff_EBP + -8) + 0xd);
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    while (*(uint *)(unaff_EBP + -0x14) < *(uint *)(*(int *)(unaff_EBP + -8) + 6)) {
      *(undefined4 *)(unaff_EBP + -0x54) =
           *(undefined4 *)(*(int *)(unaff_EBP + -8) + 0xe + *(int *)(unaff_EBP + -0x14) * 4);
      if ((*(byte *)(unaff_EBP + -0xc) & 1) != 0) {
        *(undefined4 *)(unaff_EBP + -0x54) =
             *(undefined4 *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(unaff_EBP + -0x54) * 4);
      }
      *(byte *)(unaff_EBP + -0xc) = *(byte *)(unaff_EBP + -0xc) >> 1;
      if (*(int *)(unaff_EBP + -0x54) != -1) {
        if (*(uint *)(*(int *)(unaff_EBP + 8) + 0x74) <= *(uint *)(unaff_EBP + -0x54)) {
          return true;
        }
        *(undefined4 *)(unaff_EBP + -0x58) =
             *(undefined4 *)
              (*(int *)(*(int *)(unaff_EBP + 8) + 0xc) + *(int *)(unaff_EBP + -0x54) * 4);
        *(undefined4 *)(unaff_EBP + -0x3c + *(int *)(unaff_EBP + -0x1c) * 4) =
             *(undefined4 *)(unaff_EBP + -0x58);
        *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
      }
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 1;
    }
    if (((*(uint *)(*(int *)(unaff_EBP + 8) + 0x84) >> 0xb & 1) == 0) ||
       (*(int *)(*(int *)(unaff_EBP + 8) + 0x78) != *(int *)(unaff_EBP + -0x1c))) {
      *(undefined4 *)(unaff_EBP + -0x10) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x10) = 1;
    }
    if (*(int *)(unaff_EBP + -0x10) != 0) {
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      while (*(uint *)(unaff_EBP + -0x14) < *(uint *)(unaff_EBP + -0x1c)) {
        iVar4 = *(int *)(*(int *)(unaff_EBP + 8) + 8) + *(int *)(unaff_EBP + -0x14) * 0x14;
        iVar6 = *(int *)(unaff_EBP + -0x14) * 0x10;
        *(undefined4 *)(&DAT_10060908 + iVar6) = *(undefined4 *)(iVar4 + 4);
        *(undefined4 *)(&DAT_1006090c + iVar6) = *(undefined4 *)(iVar4 + 8);
        *(undefined4 *)(&DAT_10060910 + iVar6) = *(undefined4 *)(iVar4 + 0xc);
        *(undefined4 *)(&DAT_10060914 + iVar6) = *(undefined4 *)(iVar4 + 0x10);
        *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 1;
      }
    }
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x14);
    while (*(uint *)(unaff_EBP + -0x14) < *(uint *)(unaff_EBP + -0x1c)) {
      if ((*(int *)(unaff_EBP + -0x10) == 0) ||
         (*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 8) + *(int *)(unaff_EBP + -0x14) * 0x14) !=
          *(int *)(unaff_EBP + -0x3c + *(int *)(unaff_EBP + -0x14) * 4))) {
        *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 8) + *(int *)(unaff_EBP + -0x14) * 0x14)
             = *(undefined4 *)(unaff_EBP + -0x3c + *(int *)(unaff_EBP + -0x14) * 4);
        *(undefined4 *)(unaff_EBP + -0x10) = 0;
      }
      else {
        *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
      }
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 1;
    }
    if (*(int *)(*(int *)(unaff_EBP + 8) + 0x78) == *(int *)(unaff_EBP + -0x1c)) {
      if (*(int *)(unaff_EBP + -0x18) == 0) {
        *(undefined4 *)(unaff_EBP + -0x10) = 0;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x10) = 1;
      }
    }
    else {
      *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x78) = *(undefined4 *)(unaff_EBP + -0x1c);
    }
    FUN_10042640(*(int *)(unaff_EBP + 8));
    *(undefined4 *)(unaff_EBP + -4) = 1;
    if (*(int *)(unaff_EBP + -0x10) == 0) {
      uVar5 = FUN_10042590((int *)(unaff_EBP + -0x4c),(int *)(unaff_EBP + -0x4c),
                           (int *)(*(int *)(unaff_EBP + 8) + 0x2c));
      *(undefined4 *)(unaff_EBP + -0x5c) = uVar5;
      *(uint *)(*(int *)(unaff_EBP + 8) + 0x84) =
           *(uint *)(*(int *)(unaff_EBP + 8) + 0x84) & 0xfffffdff |
           (*(uint *)(unaff_EBP + -0x5c) & 1) << 9;
    }
    else {
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -0x1c) - *(int *)(unaff_EBP + -0x18);
      if (*(int *)(unaff_EBP + -4) != 0) {
        *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x18);
        while (*(uint *)(unaff_EBP + -0x14) < *(uint *)(unaff_EBP + -0x1c)) {
          if (*(int *)(unaff_EBP + -0x14) == *(int *)(unaff_EBP + -0x18)) {
            iVar4 = *(int *)(unaff_EBP + -0x14) * 0x10;
            *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(&DAT_10060908 + iVar4);
            *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(&DAT_1006090c + iVar4);
            *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(&DAT_10060910 + iVar4);
            *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(&DAT_10060914 + iVar4);
          }
          else {
            FUN_100425ee((int *)(unaff_EBP + -0x4c),(int *)(unaff_EBP + -0x4c),
                         (int *)(&DAT_10060908 + *(int *)(unaff_EBP + -0x14) * 0x10));
          }
          FUN_100425ee((int *)(unaff_EBP + -0x4c),(int *)(unaff_EBP + -0x4c),
                       (int *)(*(int *)(*(int *)(unaff_EBP + 8) + 8) +
                               *(int *)(unaff_EBP + -0x14) * 0x14 + 4));
          *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 1;
        }
      }
    }
    *(uint *)(*(int *)(unaff_EBP + 8) + 0x84) = *(uint *)(*(int *)(unaff_EBP + 8) + 0x84) | 0x800;
    *(uint *)(*(int *)(unaff_EBP + 8) + 0x84) = *(uint *)(*(int *)(unaff_EBP + 8) + 0x84) | 0x80000;
    *(undefined1 *)(*(int *)(unaff_EBP + -8) + 10) = 1;
    puVar2 = (uint *)(*(int *)(unaff_EBP + 8) + 0x84);
    *puVar2 = *puVar2 & 0xfffbffff;
    if ((*(uint *)(*(int *)(unaff_EBP + 8) + 0x84) >> 3 & 1) != 0) {
      FUN_10039d30(*(int *)(unaff_EBP + 8));
    }
    if (*(int *)(unaff_EBP + -0x10) == 0) {
      if (*(int *)(unaff_EBP + -4) != 0) {
        FUN_1003c9b1(*(int **)(unaff_EBP + 8));
      }
    }
    else {
      FUN_1003cbe7((int *)(unaff_EBP + -0x4c),-0x80000000);
      iVar4 = *(int *)(unaff_EBP + 8);
      iVar6 = *(int *)(unaff_EBP + 8);
      *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(iVar4 + 0x2c);
      *(undefined4 *)(iVar6 + 0x40) = *(undefined4 *)(iVar4 + 0x30);
      *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar4 + 0x34);
      *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(iVar4 + 0x38);
      *(uint *)(*(int *)(unaff_EBP + 8) + 0x84) =
           *(uint *)(*(int *)(unaff_EBP + 8) + 0x84) | 0x10000;
    }
    bVar7 = *(int *)(*(int *)(unaff_EBP + 8) + 0x58) == 0;
  }
  return bVar7;
}

