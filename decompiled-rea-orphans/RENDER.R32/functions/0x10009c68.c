// rea decompile_all
// name: SetCameraBackdrop
// address: 0x10009c68
// body: available
// range: 0x10009c68-0x10009e98 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl SetCameraBackdrop(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint local_1c;
  uint local_18;
  
                    /* 0x9c68  173  SetCameraBackdrop */
  iVar1 = (*DAT_10041408)(*(undefined4 *)(DAT_1003d618 + 0x20));
  if (iVar1 != 0) {
    (*DAT_10041310)(iVar1);
  }
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar2 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar2;
  uVar3 = (*DAT_100412bc)(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
  iVar4 = (*DAT_100415b0)(uVar3);
  iVar5 = (*DAT_100415b4)(uVar3);
  if ((*(byte *)(iVar1 + 0x10) & 0x40) == 0) {
    for (local_18 = 0; local_18 < *(uint *)(iVar1 + 0xc); local_18 = local_18 + 1) {
      for (local_1c = 0; local_1c < *(uint *)(iVar1 + 8); local_1c = local_1c + 1) {
        *(undefined1 *)(((*(int *)(iVar1 + 0xc) - local_18) + -1) * iVar5 + local_1c + iVar4) =
             *(undefined1 *)(*(int *)(iVar1 + 8) * local_18 + local_1c + *(int *)(iVar1 + 0x20));
      }
    }
  }
  else {
    for (local_18 = 0; local_18 < *(uint *)(iVar1 + 0xc); local_18 = local_18 + 1) {
      for (local_1c = 0; local_1c < *(uint *)(iVar1 + 8); local_1c = local_1c + 1) {
        *(undefined1 *)(local_18 * iVar5 + local_1c + iVar4) =
             *(undefined1 *)(*(int *)(iVar1 + 8) * local_18 + local_1c + *(int *)(iVar1 + 0x20));
      }
    }
  }
  (*DAT_10041728)(uVar3,iVar4);
  RtUnload(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  (*DAT_100417b8)(*(undefined4 *)(DAT_1003d618 + 0x20),uVar3);
  *(int *)(DAT_1003d618 + 0x14) = param_3;
  if (param_3 == 0) {
    uVar6 = (*DAT_100415b8)(uVar3);
    uVar3 = (*DAT_100415ac)(uVar3);
    (*DAT_100417bc)(*(undefined4 *)(DAT_1003d618 + 0x20),0,0);
    (*DAT_100417c0)(*(undefined4 *)(DAT_1003d618 + 0x20),0,0,uVar6,uVar3);
  }
  else {
    FUN_10005bd1();
  }
  return;
}

