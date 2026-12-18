// rea decompile_all
// name: installAnimation
// address: 0x1000b338
// body: available
// range: 0x1000b338-0x1000b572 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void __cdecl installAnimation(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  int local_1c;
  undefined4 local_8;
  
                    /* 0xb338  253  installAnimation */
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  piVar5 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),param_2);
  iVar1 = *piVar5;
  iVar2 = *(int *)((param_3 + -1) * 0x60 + 0xc + *(int *)(iVar1 + 0xa0));
  if ((0.0 <= *(float *)(iVar1 + 0x80)) || (iVar2 == 0)) {
    local_8 = *(undefined4 *)
               ((param_3 + -1) * 0x60 + *(int *)(iVar1 + 0xb0) * 4 + 0x54 + *(int *)(iVar1 + 0xa0));
  }
  else {
    for (local_1c = 0; local_1c < *(int *)(iVar1 + 0xa4); local_1c = local_1c + 1) {
      if (*(int *)(*(int *)(iVar1 + 0xa0) + 0x54 + local_1c * 0x60) == iVar2) {
        local_8 = *(undefined4 *)
                   (*(int *)(iVar1 + 0xb0) * 4 + *(int *)(iVar1 + 0xa0) + 0x54 + local_1c * 0x60);
        break;
      }
    }
  }
  RtLoad(*(undefined4 *)(DAT_1003d618 + 0x4a8),local_8);
  piVar5 = (int *)RtGetResource(*(undefined4 *)(DAT_1003d618 + 0x4a8),local_8);
  iVar3 = *piVar5;
  iVar4 = *(int *)(iVar3 + 8);
  *(undefined4 *)(iVar1 + 0xb8) =
       *(undefined4 *)((param_3 + -1) * 0x60 + 4 + *(int *)(iVar1 + 0xa0));
  *(int *)(iVar1 + 0x9c) = iVar3;
  *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 8;
  *(undefined4 *)(iVar1 + 0xac) = 0;
  if ((0.0 <= *(float *)(iVar1 + 0x80)) || (iVar2 == 0)) {
    *(undefined4 *)(iVar1 + 0xbc) = 0;
  }
  else {
    *(float *)(iVar1 + 0xbc) = (float)(iVar4 + -1);
  }
  *(int *)(iVar1 + 0xa8) = param_3;
  if (*(int *)(iVar1 + 0x98) != 0) {
    lVar6 = __ftol();
    FUN_10006085(*(int *)(iVar1 + 0x98),*(int *)(iVar1 + 0x9c),(int)lVar6);
  }
  return;
}

