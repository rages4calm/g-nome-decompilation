// rea decompile_all
// name: FUN_10036267
// address: 0x10036267
// body: available
// range: 0x10036267-0x1003640f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


HLOCAL FUN_10036267(int *param_1)

{
  int *piVar1;
  HLOCAL hMem;
  LPVOID pvVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int extraout_EDX;
  undefined4 *puVar6;
  int *local_c;
  
  if ((uint)DAT_10060428[0x613] < 1000) {
    hMem = LocalAlloc(0x40,0x88);
    if (hMem == (HLOCAL)0x0) {
      hMem = (HLOCAL)0x0;
    }
    else {
      pvVar2 = winmalloc(0x32,0);
      *(LPVOID *)((int)hMem + 0x1c) = pvVar2;
      if (*(int *)((int)hMem + 0x1c) == 0) {
        LocalFree(hMem);
        hMem = (HLOCAL)0x0;
      }
      else {
        puVar6 = *(undefined4 **)((int)hMem + 0x1c);
        for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        *(undefined2 *)puVar6 = 0;
        *(int **)((int)hMem + 0x80) = param_1;
        if (DAT_10060428[0x613] == 0) {
          *(HLOCAL *)DAT_10060428[2] = hMem;
        }
        else {
          local_c = (int *)(DAT_10060428[1] + -4);
          if (DAT_10060428[3] != 0) {
            local_c = (int *)(DAT_10060428[1] + -8);
          }
          for (; (piVar5 = local_c, (int *)DAT_10060428[2] <= local_c &&
                 (piVar5 = param_1, (int)param_1 < *(int *)(*local_c + 0x80)));
              local_c = local_c + -1) {
          }
          piVar1 = local_c + 1;
          uVar3 = (DAT_10060428[1] - (int)piVar1 >> 2) << 2;
          if (uVar3 != 0) {
            if ((DAT_10060428[0x60e] != 0) && (piVar5 = piVar1, piVar1 <= (int *)*DAT_10060428)) {
              *DAT_10060428 = *DAT_10060428 + 4;
            }
            FUN_10024a50(piVar5,extraout_EDX,local_c + 2,piVar1,uVar3);
          }
          *piVar1 = (int)hMem;
        }
        DAT_10060428[0x613] = DAT_10060428[0x613] + 1;
        DAT_10060428[1] = DAT_10060428[0x613] * 4 + DAT_10060428[2];
      }
    }
  }
  else {
    hMem = (HLOCAL)0x0;
  }
  return hMem;
}

