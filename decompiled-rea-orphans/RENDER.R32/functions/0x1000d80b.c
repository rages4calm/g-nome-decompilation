// rea decompile_all
// name: EnableJoystick
// address: 0x1000d80b
// body: available
// range: 0x1000d80b-0x1000db63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


undefined4 __cdecl EnableJoystick(undefined4 param_1,int param_2)

{
  MMRESULT MVar1;
  joyinfoex_tag local_38;
  
                    /* 0xd80b  47  EnableJoystick */
  if (param_2 == 0) {
    joyReleaseCapture(0);
    joyReleaseCapture(1);
    *(undefined4 *)(DAT_1003d618 + 0x110) = 0;
  }
  else {
    joyReleaseCapture(0);
    joyReleaseCapture(1);
    joyGetDevCapsA(0,(LPJOYCAPSA)(DAT_1003d618 + 0x11c),0x194);
    joyGetDevCapsA(1,(LPJOYCAPSA)(DAT_1003d618 + 0x2b0),0x194);
    local_38.dwFlags = 0xff;
    local_38.dwSize = 0x34;
    *(undefined4 *)(DAT_1003d618 + 0x110) = 0;
    MVar1 = joyGetPosEx(0,&local_38);
    if (MVar1 == 0) {
      *(uint *)(DAT_1003d618 + 0x110) = *(uint *)(DAT_1003d618 + 0x110) | 1;
      *(uint *)(DAT_1003d618 + 0x444) =
           (uint)(*(int *)(DAT_1003d618 + 0x140) + *(int *)(DAT_1003d618 + 0x144)) >> 1;
      *(uint *)(DAT_1003d618 + 0x448) =
           (uint)(*(int *)(DAT_1003d618 + 0x148) + *(int *)(DAT_1003d618 + 0x14c)) >> 1;
      *(uint *)(DAT_1003d618 + 0x44c) =
           (uint)(*(int *)(DAT_1003d618 + 0x154) + *(int *)(DAT_1003d618 + 0x150)) >> 1;
      *(uint *)(DAT_1003d618 + 0x450) =
           (uint)(*(int *)(DAT_1003d618 + 0x164) + *(int *)(DAT_1003d618 + 0x168)) >> 1;
      *(uint *)(DAT_1003d618 + 0x454) =
           (uint)(*(int *)(DAT_1003d618 + 0x16c) + *(int *)(DAT_1003d618 + 0x170)) >> 1;
      *(uint *)(DAT_1003d618 + 0x458) =
           (uint)(*(int *)(DAT_1003d618 + 0x174) + *(int *)(DAT_1003d618 + 0x178)) >> 1;
      if ((((*(int *)(DAT_1003d618 + 0x454) == 0) && (*(int *)(DAT_1003d618 + 0x170) == 0)) &&
          (*(int *)(DAT_1003d618 + 0x16c) == 0)) && (local_38.dwUpos != 0)) {
        *(DWORD *)(DAT_1003d618 + 0x454) = local_38.dwUpos;
      }
    }
    MVar1 = joyGetPosEx(1,&local_38);
    if (MVar1 == 0) {
      *(uint *)(DAT_1003d618 + 0x110) = *(uint *)(DAT_1003d618 + 0x110) | 2;
      *(uint *)(DAT_1003d618 + 0x45c) =
           (uint)(*(int *)(DAT_1003d618 + 0x2d4) + *(int *)(DAT_1003d618 + 0x2d8)) >> 1;
      *(uint *)(DAT_1003d618 + 0x460) =
           (uint)(*(int *)(DAT_1003d618 + 0x2dc) + *(int *)(DAT_1003d618 + 0x2e0)) >> 1;
      *(uint *)(DAT_1003d618 + 0x464) =
           (uint)(*(int *)(DAT_1003d618 + 0x2e8) + *(int *)(DAT_1003d618 + 0x2e4)) >> 1;
      *(uint *)(DAT_1003d618 + 0x468) =
           (uint)(*(int *)(DAT_1003d618 + 0x2fc) + *(int *)(DAT_1003d618 + 0x2f8)) >> 1;
      *(uint *)(DAT_1003d618 + 0x46c) =
           (uint)(*(int *)(DAT_1003d618 + 0x300) + *(int *)(DAT_1003d618 + 0x304)) >> 1;
      *(uint *)(DAT_1003d618 + 0x470) =
           (uint)(*(int *)(DAT_1003d618 + 0x308) + *(int *)(DAT_1003d618 + 0x30c)) >> 1;
      if (((*(int *)(DAT_1003d618 + 0x46c) == 0) && (*(int *)(DAT_1003d618 + 0x304) == 0)) &&
         ((*(int *)(DAT_1003d618 + 0x300) == 0 && (local_38.dwUpos != 0)))) {
        *(DWORD *)(DAT_1003d618 + 0x46c) = local_38.dwUpos;
      }
    }
  }
  return *(undefined4 *)(DAT_1003d618 + 0x110);
}

