// rea decompile_all
// name: FUN_10016500
// address: 0x10016500
// body: available
// range: 0x10016500-0x1001666b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 * FUN_10016500(HBITMAP param_1,char param_2,byte param_3,byte param_4)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  int extraout_EDX;
  undefined1 local_24 [4];
  uint local_20;
  UINT local_1c;
  LPBITMAPINFO local_c;
  undefined4 *local_8;
  
  iVar2 = GetObjectA(param_1,0x18,local_24);
  if (iVar2 == 0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_c = winmalloc(0x428,1);
    if (local_c == (LPBITMAPINFO)0x0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      (local_c->bmiHeader).biSize = 0x28;
      (local_c->bmiHeader).biWidth = local_20;
      (local_c->bmiHeader).biHeight = local_1c;
      (local_c->bmiHeader).biPlanes = 1;
      (local_c->bmiHeader).biBitCount = 8;
      (local_c->bmiHeader).biCompression = 0;
      local_8 = SpriteDibCreate(local_20,local_1c,0);
      if (local_8 != (undefined4 *)0x0) {
        GetDIBits(*(HDC *)(DAT_10054788 + 0xbc4),param_1,0,local_1c,local_8 + 9,local_c,
                  (uint)(param_2 == '\0'));
        if (*(byte *)(DAT_10054788 + 0x94e1) != 0) {
          FUN_1001666c((uint)*(byte *)(DAT_10054788 + 0x94e1),extraout_EDX,(int)(local_8 + 9),
                       local_20,local_1c);
        }
        if (param_2 != '\0') {
          bVar1 = FUN_10016718((int)local_8,(int)local_c->bmiColors,(uint)param_3,param_4);
          if (CONCAT31(extraout_var,bVar1) != 0) {
            SpriteSetPalette(*(int *)(DAT_10054788 + 0xbd4),(undefined4 *)(DAT_10054788 + 0x31af));
            SpriteRealizePalette(*(int *)(DAT_10054788 + 0xbd4));
          }
        }
      }
      winfree(local_c);
    }
  }
  return local_8;
}

