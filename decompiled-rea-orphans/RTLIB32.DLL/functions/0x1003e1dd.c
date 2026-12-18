// rea decompile_all
// name: FUN_1003e1dd
// address: 0x1003e1dd
// body: available
// range: 0x1003e1dd-0x1003e40e inclusive
// range: 0x1003e467-0x1003e475 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1003e1dd(int *param_1,undefined4 *param_2,uint param_3,int param_4)

{
  uint *puVar1;
  undefined4 local_8;
  
  local_8 = 1;
  puVar1 = param_2 + 1;
  switch(*param_2) {
  case 1:
    local_8 = FUN_1003e476((int)param_1,puVar1,param_4);
    break;
  case 2:
    local_8 = FUN_1003e647((int)param_1,puVar1,param_3,param_4);
    break;
  case 3:
    local_8 = FUN_1003e74d((int)param_1,param_4);
    break;
  case 4:
    local_8 = FUN_1003e78d(param_1,param_4);
    break;
  case 5:
    local_8 = FUN_1003e7f8((int)param_1,puVar1,param_4);
    break;
  case 6:
    local_8 = FUN_1003e98b((int)param_1,puVar1,param_3,param_4);
    break;
  case 7:
    local_8 = FUN_1003ea2f(param_1,(int *)puVar1,param_4);
    break;
  case 8:
    FUN_1003ebcb((int)param_1,param_4);
    break;
  case 9:
    local_8 = FUN_1003ec3c((int)param_1,puVar1,param_4);
    break;
  case 10:
    local_8 = FUN_1003edba((int)param_1,puVar1,param_3,param_4);
    break;
  case 0xb:
    local_8 = FUN_1003ef93((int)param_1,puVar1,param_4);
    break;
  case 0xc:
    local_8 = FUN_1003f00a(param_1,(int *)puVar1,param_3,param_4);
    break;
  case 0xd:
    local_8 = FUN_1003f0ff((int)param_1,(int *)puVar1,param_4);
    break;
  case 0xe:
    local_8 = FUN_1003f25a(param_1,puVar1,param_4);
    break;
  case 0xf:
    local_8 = FUN_1003f2de((int)param_1,(int *)puVar1,param_4);
    break;
  case 0x10:
    local_8 = FUN_1003f1b4((int)param_1,puVar1,param_4);
    break;
  case 0x11:
    local_8 = FUN_1003f391((int)param_1,(int *)puVar1,param_3,param_4);
    break;
  case 0x12:
    local_8 = FUN_1003f4b3(param_1,puVar1,param_3,param_4);
    break;
  default:
    local_8 = 0;
    break;
  case 0x16:
    local_8 = FUN_1003eec5((int)param_1,puVar1,param_3,param_4);
  }
  return local_8;
}

