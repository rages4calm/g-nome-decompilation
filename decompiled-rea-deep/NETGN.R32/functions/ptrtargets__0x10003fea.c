// rea decompile_all
// name: switchD_10003fe3::switchdataD_10003fea
// address: 0x10003fea
// body: available
// range: 0x10003fea-0x10003ffd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81515068713b8b6b16a3067e89775328aa42c7e77f64c534a357ab73d9c7a14e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\allptr-seeds\NETGN.R32.tsv (sha256 00808fd084e9463d222db8d220322eb8d5901de47acf95b2f9828505cf39d69e: 17 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 17 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall switchD_10003fe3::switchdataD_10003fea(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  char cVar6;
  char cVar9;
  undefined4 in_EAX;
  char *pcVar8;
  uint uVar7;
  char cVar10;
  undefined2 uVar11;
  undefined1 unaff_BH;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  byte in_AF;
  
  lVar3 = CONCAT44(param_2,in_EAX) / (longlong)_DAT_3f121000;
  lVar4 = CONCAT44(param_2,in_EAX) % (longlong)_DAT_3f121000;
  cVar10 = (char)lVar4;
  *(char *)lVar3 = *(char *)lVar3 + cVar10;
  uVar11 = (undefined2)lVar4;
  uVar1 = in(uVar11);
  *unaff_EDI = uVar1;
  bVar2 = 9 < ((byte)lVar3 & 0xf) | in_AF;
  uVar7 = CONCAT31((int3)((ulonglong)lVar3 >> 8),(byte)lVar3 + bVar2 * -6) & 0xffffff0f;
  bVar5 = (byte)uVar7;
  cVar9 = (char)((ulonglong)lVar3 >> 8) - bVar2;
  pcVar8 = (char *)CONCAT22((short)(uVar7 >> 0x10),CONCAT11(cVar9,bVar5));
  *pcVar8 = *pcVar8 + cVar10;
  uVar1 = in(uVar11);
  unaff_EDI[1] = uVar1;
  bVar2 = 9 < bVar5 | bVar2;
  uVar7 = CONCAT31((int3)((uint)pcVar8 >> 8),bVar5 + bVar2 * -6) & 0xffffff0f;
  cVar6 = (char)uVar7;
  pcVar8 = (char *)CONCAT22((short)(uVar7 >> 0x10),CONCAT11(cVar9 - bVar2,cVar6));
  *pcVar8 = *pcVar8 + cVar10;
  LOCK();
  *(undefined1 *)(unaff_EDI + 2) = unaff_BH;
  UNLOCK();
  *pcVar8 = *pcVar8 + cVar10;
  pcVar8[param_1] = pcVar8[param_1] + cVar6;
  **(undefined4 **)(unaff_EBP + 0xc) = 1;
  FUN_100043c7();
  return;
}

