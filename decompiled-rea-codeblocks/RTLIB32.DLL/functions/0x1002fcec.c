// rea decompile_all
// name: FUN_1002fcec
// address: 0x1002fcec
// body: available
// range: 0x1002fcec-0x1002fed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 FUN_1002fcec(LPSTR param_1,char *param_2,short *param_3,uint param_4,int param_5)

{
  HMMIO hmmio;
  MMRESULT MVar1;
  LONG LVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  _MMCKINFO local_40;
  _MMCKINFO local_2c;
  _MMCKINFO local_18;
  
  hmmio = mmioOpenA(param_1,(LPMMIOINFO)0x0,0x1001);
  if (hmmio != (HMMIO)0x0) {
    if (*(short *)(param_2 + 0xe) != 0x10) {
      param_5 = 0;
    }
    if (param_5 == 0) {
      local_40.fccType = 0x45564157;
    }
    else {
      local_40.fccType = 0x37564157;
    }
    local_18.ckid = 0x20746d66;
    local_18.cksize = 0x10;
    local_2c.ckid = 0x61746164;
    local_2c.cksize = param_4;
    MVar1 = mmioCreateChunk(hmmio,&local_40,0x20);
    if ((((MVar1 == 0) && (MVar1 = mmioCreateChunk(hmmio,&local_18,0), MVar1 == 0)) &&
        (LVar2 = mmioWrite(hmmio,param_2,0x10), LVar2 == 0x10)) &&
       ((MVar1 = mmioAscend(hmmio,&local_18,0), MVar1 == 0 &&
        (MVar1 = mmioCreateChunk(hmmio,&local_2c,0), MVar1 == 0)))) {
      if (param_5 == 0) {
        uVar4 = mmioWrite(hmmio,(char *)param_3,param_4);
        if (uVar4 == param_4) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
      }
      else {
        iVar3 = FUN_1002fed4(hmmio,param_3,param_4,(int)param_2);
        bVar5 = iVar3 == 0;
      }
      if (((!bVar5) && (MVar1 = mmioAscend(hmmio,&local_2c,0), MVar1 == 0)) &&
         (MVar1 = mmioAscend(hmmio,&local_40,0), MVar1 == 0)) {
        mmioClose(hmmio,0);
        return 1;
      }
    }
    mmioClose(hmmio,0);
    mmioOpenA(param_1,(LPMMIOINFO)0x0,0x200);
  }
  return 0;
}

