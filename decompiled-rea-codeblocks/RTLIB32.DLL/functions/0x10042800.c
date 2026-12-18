// rea decompile_all
// name: FUN_10042800
// address: 0x10042800
// body: available
// range: 0x10042800-0x10042898 inclusive
// range: 0x100428a2-0x10042d05 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


bool FUN_10042800(int *param_1)

{
  DWORD DVar1;
  HLOCAL pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint local_58;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int aiStack_40 [8];
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  byte local_10;
  int local_c;
  int local_8;
  
  DVar1 = timeGetTime();
  if (DVar1 < (uint)param_1[0x14]) {
    bVar6 = false;
  }
  else {
    local_c = param_1[5];
    if (*(char *)(local_c + 10) == '\0') {
      if (*(int *)(local_c + 2) != -1) {
        if (*(char *)(local_c + 0xb) == '\0') {
          param_1[0x16] = *(int *)(local_c + 2);
        }
        else {
          param_1[0x16] = *(int *)(*(int *)(DAT_10060428 + 0x1420) + *(int *)(local_c + 2) * 4);
        }
      }
      if ((((uint)param_1[0x21] >> 0xd & 1) == 0) || (param_1[0x14] == 0)) {
        param_1[0x14] = DVar1;
      }
      param_1[0x14] = param_1[0x14] + param_1[0x16];
      local_50 = param_1[0xb];
      local_4c = param_1[0xc];
      local_48 = param_1[0xd];
      local_44 = param_1[0xe];
      if (param_1[2] == 0) {
        pvVar2 = LocalAlloc(0x40,0xa0);
        param_1[2] = (int)pvVar2;
      }
      if (param_1[2] == 0) {
        bVar6 = true;
      }
      else {
        local_20 = 0;
        local_10 = *(byte *)(local_c + 0xd);
        for (local_18 = 0; local_18 < *(uint *)(local_c + 6); local_18 = local_18 + 1) {
          local_58 = *(uint *)(local_c + 0xe + local_18 * 4);
          if ((local_10 & 1) != 0) {
            local_58 = *(uint *)(*(int *)(DAT_10060428 + 0x1420) + local_58 * 4);
          }
          local_10 = local_10 >> 1;
          if (local_58 != 0xffffffff) {
            if ((uint)param_1[0x1d] <= local_58) {
              return true;
            }
            aiStack_40[local_20] = *(int *)(param_1[3] + local_58 * 4);
            local_20 = local_20 + 1;
          }
        }
        if ((((uint)param_1[0x21] >> 0xb & 1) == 0) || (param_1[0x1e] != local_20)) {
          local_14 = 0;
        }
        else {
          local_14 = 1;
        }
        if (local_14 != 0) {
          for (local_18 = 0; local_18 < local_20; local_18 = local_18 + 1) {
            iVar3 = param_1[2] + local_18 * 0x14;
            iVar5 = local_18 * 0x10;
            *(undefined4 *)(&DAT_10060908 + iVar5) = *(undefined4 *)(iVar3 + 4);
            *(undefined4 *)(&DAT_1006090c + iVar5) = *(undefined4 *)(iVar3 + 8);
            *(undefined4 *)(&DAT_10060910 + iVar5) = *(undefined4 *)(iVar3 + 0xc);
            *(undefined4 *)(&DAT_10060914 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
          }
        }
        local_1c = 0;
        for (local_18 = 0; local_18 < local_20; local_18 = local_18 + 1) {
          if ((local_14 == 0) || (*(int *)(param_1[2] + local_18 * 0x14) != aiStack_40[local_18])) {
            *(int *)(param_1[2] + local_18 * 0x14) = aiStack_40[local_18];
            local_14 = 0;
          }
          else {
            local_1c = local_1c + 1;
          }
        }
        if (param_1[0x1e] == local_20) {
          if (local_1c == 0) {
            local_14 = 0;
          }
          else {
            local_14 = 1;
          }
        }
        else {
          param_1[0x1e] = local_20;
        }
        FUN_10042640((int)param_1);
        local_8 = 1;
        if (local_14 == 0) {
          uVar4 = FUN_10042590(&local_50,&local_50,param_1 + 0xb);
          param_1[0x21] = param_1[0x21] & 0xfffffdffU | (uVar4 & 1) << 9;
        }
        else {
          local_8 = local_20 - local_1c;
          if (local_8 != 0) {
            for (local_18 = local_1c; local_18 < local_20; local_18 = local_18 + 1) {
              if (local_18 == local_1c) {
                iVar3 = local_18 * 0x10;
                local_50 = *(int *)(&DAT_10060908 + iVar3);
                local_4c = *(int *)(&DAT_1006090c + iVar3);
                local_48 = *(int *)(&DAT_10060910 + iVar3);
                local_44 = *(int *)(&DAT_10060914 + iVar3);
              }
              else {
                FUN_100425ee(&local_50,&local_50,(int *)(&DAT_10060908 + local_18 * 0x10));
              }
              FUN_100425ee(&local_50,&local_50,(int *)(param_1[2] + local_18 * 0x14 + 4));
            }
          }
        }
        param_1[0x21] = param_1[0x21] | 0x800;
        param_1[0x21] = param_1[0x21] | 0x80000;
        *(undefined1 *)(local_c + 10) = 1;
        param_1[0x21] = param_1[0x21] & 0xfffbffff;
        if (((uint)param_1[0x21] >> 3 & 1) != 0) {
          FUN_10039d30((int)param_1);
        }
        if (local_14 == 0) {
          if (local_8 != 0) {
            FUN_1003c9b1(param_1);
          }
        }
        else {
          FUN_1003cbe7(&local_50,-0x80000000);
          param_1[0xf] = param_1[0xb];
          param_1[0x10] = param_1[0xc];
          param_1[0x11] = param_1[0xd];
          param_1[0x12] = param_1[0xe];
          param_1[0x21] = param_1[0x21] | 0x10000;
        }
        bVar6 = param_1[0x16] == 0;
      }
    }
    else {
      bVar6 = true;
    }
  }
  return bVar6;
}

