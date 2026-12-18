// rea decompile_all
// name: FUN_1001ea4b
// address: 0x1001ea4b
// body: available
// range: 0x1001ea4b-0x1001ed8f inclusive
// range: 0x1001ed95-0x1001edb6 inclusive
// range: 0x1001efed-0x1001effa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_1001ea4b(undefined2 *param_1)

{
  int iVar1;
  
  switch(*param_1) {
  case 1:
    iVar1 = (uint)*(byte *)((int)param_1 + 9) * 4 + 10;
    break;
  case 2:
    iVar1 = 2;
    break;
  default:
    iVar1 = 0;
    break;
  case 4:
    iVar1 = 8;
    break;
  case 0xb:
    iVar1 = 0x1a;
    break;
  case 0xd:
    iVar1 = 8;
    break;
  case 0xe:
    iVar1 = 0x2e;
    break;
  case 0x10:
    iVar1 = 0x26;
    break;
  case 0x11:
    iVar1 = 0x14;
    break;
  case 0x14:
    iVar1 = 8;
    break;
  case 0x17:
    iVar1 = 0x20;
    break;
  case 0x1a:
  case 0xca:
    iVar1 = 0xc;
    break;
  case 0x1b:
    iVar1 = 4;
    break;
  case 0x1c:
    iVar1 = 0xc;
    break;
  case 0x1e:
    iVar1 = 0xc;
    break;
  case 0x23:
    iVar1 = 6;
    break;
  case 0x2b:
    iVar1 = 0x12;
    break;
  case 0x2c:
    iVar1 = 0x16;
    break;
  case 0x36:
    iVar1 = 0x14;
    break;
  case 0x39:
    iVar1 = 2;
    break;
  case 0x3a:
    iVar1 = 0x12;
    break;
  case 0x3c:
  case 0x3d:
    iVar1 = 6;
    break;
  case 0x3e:
    iVar1 = 6;
    break;
  case 0x3f:
    iVar1 = 0x18;
    break;
  case 0x40:
    iVar1 = 0x28;
    break;
  case 0x42:
    iVar1 = 0x12;
    break;
  case 0x48:
    iVar1 = 0x32;
    break;
  case 0x4d:
    iVar1 = 0x10;
    break;
  case 0x53:
    iVar1 = 0x12;
    break;
  case 0x59:
    iVar1 = 0x1a;
    break;
  case 0x5b:
    iVar1 = *(int *)(param_1 + 3);
    break;
  case 0x5c:
    iVar1 = 0xc;
    break;
  case 0x5e:
    iVar1 = 0x1c;
    break;
  case 0x60:
    iVar1 = 0x10;
    break;
  case 0x61:
    iVar1 = 0xc;
    break;
  case 99:
    iVar1 = 0x14;
    break;
  case 0x65:
    iVar1 = 0xc;
    break;
  case 0x68:
    iVar1 = 6;
    break;
  case 0x6a:
    iVar1 = 0xc;
    break;
  case 0x6b:
    iVar1 = 0x12;
    break;
  case 0x6d:
    iVar1 = 8;
    break;
  case 0x71:
    iVar1 = 0xc;
    break;
  case 0x72:
    iVar1 = 6;
    break;
  case 0x74:
    iVar1 = 8;
    break;
  case 0x75:
  case 0xdf:
    iVar1 = 8;
    break;
  case 0x78:
    iVar1 = 8;
    break;
  case 0x7a:
    iVar1 = 4;
    break;
  case 0x7c:
    iVar1 = 0x12;
    break;
  case 0x8a:
    iVar1 = 8;
    break;
  case 0x8e:
    iVar1 = 4;
    break;
  case 0x8f:
    iVar1 = 0x10;
    break;
  case 0x91:
    iVar1 = 0x26;
    break;
  case 0x95:
    iVar1 = 0x12;
    break;
  case 0x99:
    iVar1 = 0x10;
    break;
  case 0x9a:
    iVar1 = 0x1e;
    break;
  case 0x9c:
  case 0xe4:
    iVar1 = 0x10;
    break;
  case 0xa2:
    iVar1 = 2;
    break;
  case 0xa3:
    iVar1 = 2;
    break;
  case 0xa4:
    iVar1 = 0x1e;
    break;
  case 0xa7:
    iVar1 = 0x1e;
    break;
  case 0xa9:
    iVar1 = 0x22;
    break;
  case 0xaf:
    iVar1 = *(int *)(param_1 + 1);
    break;
  case 0xb3:
    iVar1 = 0x12;
    break;
  case 0xb4:
    iVar1 = 8;
    break;
  case 0xb7:
    iVar1 = 0xc;
    break;
  case 0xb8:
    iVar1 = 0x12;
    break;
  case 0xb9:
    iVar1 = 0xe;
    break;
  case 0xc0:
    iVar1 = 0x32;
    break;
  case 0xc2:
    iVar1 = 0x12;
    break;
  case 0xc3:
    iVar1 = 0xc;
    break;
  case 0xc4:
    iVar1 = 0x12;
    break;
  case 0xc6:
    iVar1 = 9;
    break;
  case 0xd2:
    iVar1 = 4;
    break;
  case 0xd3:
    iVar1 = 8;
    break;
  case 0xd4:
    iVar1 = 0xc;
    break;
  case 0xd5:
  case 0xd6:
    iVar1 = 0xe;
    break;
  case 0xd9:
    iVar1 = 0x12;
    break;
  case 0xde:
    iVar1 = 0x12;
    break;
  case 0xe0:
    iVar1 = 0x2e;
    break;
  case 0xe1:
    iVar1 = 0xc;
    break;
  case 0xe6:
    iVar1 = 0x12;
  }
  return iVar1;
}

