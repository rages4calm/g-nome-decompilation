// rea decompile_all
// name: FUN_10036267
// address: 0x10036267
// body: available
// range: 0x10036267-0x1003640f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


HLOCAL FUN_10036267(int param_1)

{
  int *_Src;
  HLOCAL hMem;
  LPVOID pvVar1;
  size_t _Size;
  int iVar2;
  undefined4 *puVar3;
  int *local_c;
  
  if ((uint)DAT_10060428[0x613] < 1000) {
    hMem = LocalAlloc(0x40,0x88);
    if (hMem == (HLOCAL)0x0) {
      hMem = (HLOCAL)0x0;
    }
    else {
      pvVar1 = winmalloc(0x32,0);
      *(LPVOID *)((int)hMem + 0x1c) = pvVar1;
      if (*(int *)((int)hMem + 0x1c) == 0) {
        LocalFree(hMem);
        hMem = (HLOCAL)0x0;
      }
      else {
        puVar3 = *(undefined4 **)((int)hMem + 0x1c);
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
        *(undefined2 *)puVar3 = 0;
        *(int *)((int)hMem + 0x80) = param_1;
        if (DAT_10060428[0x613] == 0) {
          *(HLOCAL *)DAT_10060428[2] = hMem;
        }
        else {
          local_c = (int *)(DAT_10060428[1] + -4);
          if (DAT_10060428[3] != 0) {
            local_c = (int *)(DAT_10060428[1] + -8);
          }
          for (; ((int *)DAT_10060428[2] <= local_c && (param_1 < *(int *)(*local_c + 0x80)));
              local_c = local_c + -1) {
          }
          _Src = local_c + 1;
          _Size = (DAT_10060428[1] - (int)_Src >> 2) << 2;
          if (_Size != 0) {
            if ((DAT_10060428[0x60e] != 0) && (_Src <= (int *)*DAT_10060428)) {
              *DAT_10060428 = *DAT_10060428 + 4;
            }
            FID_conflict__memcpy(local_c + 2,_Src,_Size);
          }
          *_Src = (int)hMem;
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

