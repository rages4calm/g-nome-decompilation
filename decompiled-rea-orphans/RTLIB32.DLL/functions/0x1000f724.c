// rea decompile_all
// name: FUN_1000f724
// address: 0x1000f724
// body: available
// range: 0x1000f724-0x1000f8c1 inclusive
// range: 0x1000f947-0x1000f964 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1000f724(uint param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if (*(char *)(DAT_10054788 + 0x94d0) == '\0') {
    if (param_1 < 0x101) {
      iVar5 = param_1 * 4 + DAT_10054788;
      if (*(char *)(iVar5 + 0xbea) == '\0') {
        uVar4 = 1;
      }
      else {
        *(undefined1 *)(iVar5 + 0xbe9) = 1;
        bVar3 = *(byte *)(iVar5 + 0xbea);
        bVar1 = *(byte *)(iVar5 + 0xbe8);
        switch(bVar3) {
        case 0x10:
        case 0x20:
        case 0x40:
        case 0x80:
          cVar2 = (&DAT_1004e120)[*(byte *)(bVar1 + 0x1799 + DAT_10054788)];
          *(byte *)(bVar1 + 0x1799 + DAT_10054788) =
               *(byte *)(bVar1 + 0x1799 + DAT_10054788) & ~(byte)((int)(uint)bVar3 >> 4);
          uVar6 = (uint)*(byte *)(bVar1 + 0x1799 + DAT_10054788);
          if ((uVar6 != 0) && (cVar2 != -0x78)) {
            FUN_10021ad3((uint)bVar1,200,FUN_1000f965,0);
            return 0;
          }
          FUN_10021780(DAT_10054788,uVar6,(uint)bVar1);
          bVar3 = (&DAT_1004e120)[*(byte *)(bVar1 + 0x1799 + DAT_10054788)];
          if (bVar3 == 0x88) {
            return 0;
          }
          break;
        default:
          bVar3 = ~bVar3;
        }
        FUN_1000c918(bVar1 + 1,bVar3);
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

