// rea decompile_all
// name: FUN_10003432
// address: 0x10003432
// body: available
// range: 0x10003432-0x10003877 inclusive
// range: 0x1000387d-0x10003896 inclusive
// range: 0x100038c3-0x100038e9 inclusive
// range: 0x100038ef-0x10003910 inclusive
// range: 0x10003959-0x10003987 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5d8a70497f50266441d353e10bfd4713ff67a4549afe008f1fec15dc06722b14
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RENDER.R32.tsv (sha256 5aaec2aa149370c2dd524a9bc35d891f1d9680574b4ddc57eb28edf420e9009a: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_10003432(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_cc [64];
  code *local_8c;
  int local_88;
  code *local_84;
  int local_80;
  code *local_7c;
  int local_78;
  int local_74;
  code *local_70;
  undefined1 local_6c [4];
  code *local_68;
  int local_64;
  code *local_60;
  int local_5c;
  code *local_58;
  int local_54;
  code *local_50;
  code *local_4c;
  code *local_48;
  int local_44 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  code *local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  local_1c = 0;
  local_c = 0;
  iVar2 = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2;
  local_14 = 0;
  local_80 = 0;
  local_64 = 0;
  local_74 = (*DAT_100412b8)();
  if (iVar2 == 0) {
    local_14 = 0;
  }
  else {
    do {
      local_88 = *(int *)(param_2 + local_10 * 4) + -1;
      local_10 = local_10 + 1;
      local_8c = *(code **)(&DAT_10037050 + local_88 * 0x24);
      local_54 = 0;
      local_c = 0;
      do {
        iVar1 = local_10;
        local_8 = *(int *)(&DAT_10037054 + local_c * 4 + local_88 * 0x24);
        switch(local_8) {
        case 0:
          switch(local_c) {
          case 0:
            if (local_88 == 5) {
              local_1c = local_1c + 1;
            }
            (*local_8c)();
            break;
          case 1:
            local_70 = local_8c;
            (*local_8c)(local_44[0]);
            break;
          case 2:
            local_7c = local_8c;
            (*local_8c)(local_44[0],local_44[1]);
            break;
          case 3:
            local_60 = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2]);
            break;
          case 4:
            local_68 = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2],local_44[3]);
            break;
          case 5:
            local_50 = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2],local_44[3],local_34);
            break;
          case 6:
            local_58 = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2],local_44[3],local_34,local_30);
            break;
          case 7:
            local_48 = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2],local_44[3],local_34,local_30,local_2c);
            break;
          case 8:
            local_4c = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2],local_44[3],local_34,local_30,local_2c,
                        local_28);
            break;
          case 9:
            local_18 = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2],local_44[3],local_34,local_30,local_2c,
                        local_28,local_24);
            break;
          case 10:
            local_84 = local_8c;
            (*local_8c)(local_44[0],local_44[1],local_44[2],local_44[3],local_34,local_30,local_2c,
                        local_28,local_24,local_20);
          }
          local_54 = 1;
          break;
        default:
          local_44[local_c] = *(int *)(param_2 + local_10 * 4);
          local_10 = local_10 + 1;
          local_c = local_c + 1;
          break;
        case 7:
          local_44[local_c] = local_10 * 4 + param_2;
          local_c = local_c + 1;
          break;
        case 9:
          local_78 = *(int *)(param_2 + local_10 * 4);
          local_10 = local_10 + 1;
          if (local_78 == 0) {
            local_44[local_c] = 0;
            local_c = local_c + 1;
          }
          else {
            local_44[local_c] = local_10 * 4 + param_2;
            local_c = local_c + 1;
            local_10 = local_10 + local_78;
          }
          break;
        case 0xd:
          FID_conflict__memcpy(local_cc,(void *)(local_10 * 4 + param_2),0x40);
          (*DAT_100418a4)(local_74,local_cc);
          local_44[local_c] = local_74;
          local_c = local_c + 1;
          local_10 = local_10 + 0x10;
          break;
        case 0xe:
          local_78 = local_44[local_c + -1];
          local_44[local_c] = local_10 * 4 + param_2;
          local_c = local_c + 1;
          local_10 = local_10 + local_78;
          break;
        case 0xf:
          break;
        case 0x11:
        case 0x16:
          local_78 = *(int *)(param_2 + local_10 * 4);
          local_10 = local_10 + 1;
          if (local_78 == 0) {
            local_44[local_c] = 0;
            local_c = local_c + 1;
          }
          else {
            local_44[local_c] = local_10 * 4 + param_2;
            local_c = local_c + 1;
            local_10 = local_10 + local_78;
          }
          break;
        case 0x12:
        case 0x13:
          local_5c = *(int *)(param_2 + local_10 * 4);
          local_10 = local_10 + 1;
          if (local_5c == 0x12) {
            local_80 = local_10 * 4 + param_2;
            local_10 = iVar1 + 3;
          }
          else if (local_5c == 0x13) {
            local_64 = local_10 * 4 + param_2;
            local_10 = iVar1 + 4;
          }
          if (local_8 == 0x13) {
            local_44[local_c + -1] = local_80;
            local_44[local_c] = local_64;
            local_80 = 0;
            local_64 = 0;
          }
          local_c = local_c + 1;
          break;
        case 0x15:
          local_1c = local_1c + -1;
          local_70 = local_8c;
          if (local_1c == 0) {
            (*local_8c)(&local_14);
          }
          else {
            (*local_8c)(local_6c);
          }
          local_54 = 1;
          break;
        case 0x17:
          local_44[local_c] = (int)&local_10;
          local_c = local_c + 1;
        }
      } while (local_54 == 0);
    } while (local_10 < iVar2);
    (*DAT_10041308)(local_74);
  }
  return local_14;
}

