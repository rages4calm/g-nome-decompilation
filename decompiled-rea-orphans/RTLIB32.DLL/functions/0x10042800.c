// rea decompile_all
// name: FUN_10042800
// address: 0x10042800
// body: available
// range: 0x10042800-0x10042898 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_10042800(int param_1)

{
  DWORD DVar1;
  HLOCAL pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint uStack_58;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int aiStack_40 [8];
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;
  byte bStack_10;
  int local_c;
  int iStack_8;
  
  DVar1 = timeGetTime();
  if (DVar1 < *(uint *)(param_1 + 0x50)) {
    bVar6 = false;
  }
  else {
    local_c = *(int *)(param_1 + 0x14);
    if (*(char *)(local_c + 10) == '\0') {
      if (*(int *)(local_c + 2) != -1) {
        if (*(char *)(local_c + 0xb) == '\0') {
          *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(local_c + 2);
        }
        else {
          *(undefined4 *)(param_1 + 0x58) =
               *(undefined4 *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(local_c + 2) * 4);
        }
      }
      if (((*(uint *)(param_1 + 0x84) >> 0xd & 1) == 0) || (*(int *)(param_1 + 0x50) == 0)) {
        *(DWORD *)(param_1 + 0x50) = DVar1;
      }
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x58);
      iStack_50 = *(int *)(param_1 + 0x2c);
      uStack_4c = *(undefined4 *)(param_1 + 0x30);
      uStack_48 = *(undefined4 *)(param_1 + 0x34);
      uStack_44 = *(undefined4 *)(param_1 + 0x38);
      if (*(int *)(param_1 + 8) == 0) {
        pvVar2 = LocalAlloc(0x40,0xa0);
        *(HLOCAL *)(param_1 + 8) = pvVar2;
      }
      if (*(int *)(param_1 + 8) == 0) {
        bVar6 = true;
      }
      else {
        uStack_20 = 0;
        bStack_10 = *(byte *)(local_c + 0xd);
        for (uStack_18 = 0; uStack_18 < *(uint *)(local_c + 6); uStack_18 = uStack_18 + 1) {
          uStack_58 = *(uint *)(local_c + 0xe + uStack_18 * 4);
          if ((bStack_10 & 1) != 0) {
            uStack_58 = *(uint *)(*(int *)(DAT_10060428 + 0x1420) + uStack_58 * 4);
          }
          bStack_10 = bStack_10 >> 1;
          if (uStack_58 != 0xffffffff) {
            if (*(uint *)(param_1 + 0x74) <= uStack_58) {
              return true;
            }
            aiStack_40[uStack_20] = *(int *)(*(int *)(param_1 + 0xc) + uStack_58 * 4);
            uStack_20 = uStack_20 + 1;
          }
        }
        if (((*(uint *)(param_1 + 0x84) >> 0xb & 1) == 0) ||
           (*(uint *)(param_1 + 0x78) != uStack_20)) {
          iStack_14 = 0;
        }
        else {
          iStack_14 = 1;
        }
        if (iStack_14 != 0) {
          for (uStack_18 = 0; uStack_18 < uStack_20; uStack_18 = uStack_18 + 1) {
            iVar3 = *(int *)(param_1 + 8) + uStack_18 * 0x14;
            iVar5 = uStack_18 * 0x10;
            *(undefined4 *)(&DAT_10060908 + iVar5) = *(undefined4 *)(iVar3 + 4);
            *(undefined4 *)(&DAT_1006090c + iVar5) = *(undefined4 *)(iVar3 + 8);
            *(undefined4 *)(&DAT_10060910 + iVar5) = *(undefined4 *)(iVar3 + 0xc);
            *(undefined4 *)(&DAT_10060914 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
          }
        }
        uStack_1c = 0;
        for (uStack_18 = 0; uStack_18 < uStack_20; uStack_18 = uStack_18 + 1) {
          if ((iStack_14 == 0) ||
             (*(int *)(*(int *)(param_1 + 8) + uStack_18 * 0x14) != aiStack_40[uStack_18])) {
            *(int *)(*(int *)(param_1 + 8) + uStack_18 * 0x14) = aiStack_40[uStack_18];
            iStack_14 = 0;
          }
          else {
            uStack_1c = uStack_1c + 1;
          }
        }
        if (*(uint *)(param_1 + 0x78) == uStack_20) {
          if (uStack_1c == 0) {
            iStack_14 = 0;
          }
          else {
            iStack_14 = 1;
          }
        }
        else {
          *(uint *)(param_1 + 0x78) = uStack_20;
        }
        FUN_10042640(param_1);
        iStack_8 = 1;
        if (iStack_14 == 0) {
          uVar4 = FUN_10042590(&iStack_50,&iStack_50,(int *)(param_1 + 0x2c));
          *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xfffffdff | (uVar4 & 1) << 9;
        }
        else {
          iStack_8 = uStack_20 - uStack_1c;
          if (iStack_8 != 0) {
            for (uStack_18 = uStack_1c; uStack_18 < uStack_20; uStack_18 = uStack_18 + 1) {
              if (uStack_18 == uStack_1c) {
                iVar3 = uStack_18 * 0x10;
                iStack_50 = *(int *)(&DAT_10060908 + iVar3);
                uStack_4c = *(undefined4 *)(&DAT_1006090c + iVar3);
                uStack_48 = *(undefined4 *)(&DAT_10060910 + iVar3);
                uStack_44 = *(undefined4 *)(&DAT_10060914 + iVar3);
              }
              else {
                FUN_100425ee(&iStack_50,&iStack_50,(int *)(&DAT_10060908 + uStack_18 * 0x10));
              }
              FUN_100425ee(&iStack_50,&iStack_50,
                           (int *)(*(int *)(param_1 + 8) + uStack_18 * 0x14 + 4));
            }
          }
        }
        *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x800;
        *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x80000;
        *(undefined1 *)(local_c + 10) = 1;
        *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xfffbffff;
        if ((*(uint *)(param_1 + 0x84) >> 3 & 1) != 0) {
          FUN_10039d30(param_1);
        }
        if (iStack_14 == 0) {
          if (iStack_8 != 0) {
            FUN_1003c9b1((int *)param_1);
          }
        }
        else {
          FUN_1003cbe7(&iStack_50,-0x80000000);
          *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x30);
          *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x34);
          *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x38);
          *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x10000;
        }
        bVar6 = *(int *)(param_1 + 0x58) == 0;
      }
    }
    else {
      bVar6 = true;
    }
  }
  return bVar6;
}

