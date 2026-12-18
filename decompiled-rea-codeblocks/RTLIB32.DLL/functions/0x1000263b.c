// rea decompile_all
// name: FUN_1000263b
// address: 0x1000263b
// body: available
// range: 0x1000263b-0x10002858 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


int FUN_1000263b(int param_1,LPSTR param_2)

{
  int cch;
  LONG LVar1;
  int iVar2;
  char *pcVar3;
  char local_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined2 local_44;
  undefined2 local_42;
  int local_3c;
  int local_28;
  undefined4 local_24;
  HMMIO local_20;
  int local_1c;
  char local_18 [2];
  int iStack_16;
  undefined2 uStack_12;
  undefined2 local_10;
  int iStack_e;
  char *local_8;
  
  local_28 = 0x400;
  local_8 = winmalloc(0x400,1);
  if (local_8 == (char *)0x0) {
    return 0;
  }
  local_24 = (uint)local_24._2_2_ << 0x10;
  while ((local_24 & 0xffff) < 0x100) {
    local_8[(local_24 & 0xffff) * 4 + 2] =
         *(char *)(DAT_10054788 + 0x31af + (local_24 & 0xffff) * 4);
    local_8[(local_24 & 0xffff) * 4 + 1] =
         *(char *)(DAT_10054788 + 0x31b0 + (local_24 & 0xffff) * 4);
    local_8[(local_24 & 0xffff) * 4] = *(char *)(DAT_10054788 + 0x31b1 + (local_24 & 0xffff) * 4);
    local_24 = CONCAT22(local_24._2_2_,(short)local_24 + 1);
  }
  cch = *(int *)(param_1 + 8) * *(int *)(param_1 + 0xc);
  pcVar3 = local_50;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  local_50[0] = '(';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_4c = *(undefined4 *)(param_1 + 4);
  local_48 = *(undefined4 *)(param_1 + 0xc);
  local_44 = 1;
  local_42 = 8;
  uStack_12 = 0;
  local_10 = 0;
  local_18[0] = 'B';
  local_18[1] = 'M';
  iStack_e = local_28 + 0x36;
  iStack_16 = iStack_e + cch;
  local_3c = cch;
  local_20 = mmioOpenA(param_2,(LPMMIOINFO)0x0,0x1001);
  if (local_20 == (HMMIO)0x0) {
    winfree(local_8);
    return 0;
  }
  LVar1 = mmioWrite(local_20,local_18,0xe);
  if (LVar1 != 0) {
    LVar1 = mmioWrite(local_20,local_50,0x28);
    if (LVar1 != 0) {
      LVar1 = mmioWrite(local_20,local_8,local_28);
      if (LVar1 != 0) {
        LVar1 = mmioWrite(local_20,*(char **)(param_1 + 0x20),cch);
        if (LVar1 != 0) {
          local_1c = 1;
          goto LAB_10002823;
        }
      }
    }
  }
  local_1c = 0;
LAB_10002823:
  mmioClose(local_20,0);
  if (local_1c == 0) {
    mmioOpenA(param_2,(LPMMIOINFO)0x0,0x200);
  }
  return local_1c;
}

