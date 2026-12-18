// rea decompile_all
// name: FUN_100423b4
// address: 0x100423b4
// body: available
// range: 0x100423b4-0x10042584 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_100423b4(int param_1,int param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  HLOCAL pvVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*(int *)(DAT_10060428 + 0x10) != 0) {
    FUN_1004222d();
  }
  pvVar3 = LocalAlloc(0x40,4);
  *(HLOCAL *)(DAT_10060428 + 0x10) = pvVar3;
  if (*(int *)(DAT_10060428 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    piVar1 = *(int **)(DAT_10060428 + 0x10);
    SetFocus(*(HWND *)(DAT_10060428 + 0x140c));
    iVar5 = DirectDrawCreate(0,piVar1,0);
    if (iVar5 == 0) {
      if (*piVar1 == 0) {
        uVar4 = FUN_1004222d();
      }
      else {
        iVar5 = (**(code **)(*(int *)*piVar1 + 0x50))
                          (*piVar1,*(undefined4 *)(DAT_10060428 + 0x140c),0x53);
        if (iVar5 == 0) {
          iVar5 = (**(code **)(*(int *)*piVar1 + 0x20))(*piVar1,0,0,0,FUN_10042170);
          if (iVar5 == 0) {
            if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if ((bVar2) && (iVar5 = FUN_10042290(&param_1,&param_2,&param_3), iVar5 == 0)) {
              uVar4 = FUN_1004222d();
              return uVar4;
            }
            iVar5 = (**(code **)(*(int *)*piVar1 + 0x54))(*piVar1,param_1,param_2,param_3);
            if (iVar5 == 0) {
              iVar5 = (**(code **)(*(int *)*piVar1 + 0x50))
                                (*piVar1,*(undefined4 *)(DAT_10060428 + 0x140c),0x4b);
              if (iVar5 == 0) {
                if (bVar2) {
                  FUN_1004222d();
                }
                uVar4 = 1;
              }
              else {
                uVar4 = FUN_1004222d();
              }
            }
            else {
              uVar4 = FUN_1004222d();
            }
          }
          else {
            uVar4 = FUN_1004222d();
          }
        }
        else {
          uVar4 = FUN_1004222d();
        }
      }
    }
    else {
      uVar4 = FUN_1004222d();
    }
  }
  return uVar4;
}

