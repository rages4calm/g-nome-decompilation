// rea decompile_all
// name: FUN_10011025
// address: 0x10011025
// body: available
// range: 0x10011025-0x10011366 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void FUN_10011025(void)

{
  float fVar1;
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x3c) = *(int *)(unaff_EBP + -0x3c) + 1;
  if (*(uint *)(unaff_EBP + -0x3c) < *(uint *)(unaff_EBP + -8)) {
    (*DAT_10041458)(*(undefined4 *)(*(int *)(unaff_EBP + -0x38) + *(int *)(unaff_EBP + -0x3c) * 4),
                    unaff_EBP + -0x5c,unaff_EBP + -0xa4);
    if (*(float *)(unaff_EBP + -0xa4) <= *(float *)(unaff_EBP + -0x34)) {
      *(undefined4 *)(unaff_EBP + -0x68) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x68) = 1;
    }
    if (*(float *)(unaff_EBP + -0x18) < *(float *)(unaff_EBP + -0x5c)) {
      *(undefined4 *)(unaff_EBP + -0x7c) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x7c) = 1;
    }
    if (*(float *)(unaff_EBP + -0x5c) <= *(float *)(unaff_EBP + -0x34)) {
      *(undefined4 *)(unaff_EBP + -100) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -100) = 1;
    }
    if (*(float *)(unaff_EBP + -0x18) < *(float *)(unaff_EBP + -0xa4)) {
      *(undefined4 *)(unaff_EBP + -0x88) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x88) = 1;
    }
    *(uint *)(unaff_EBP + -0x50) =
         (~*(uint *)(unaff_EBP + -100) & ~*(uint *)(unaff_EBP + -0x7c) |
          ~*(uint *)(unaff_EBP + -0x88) & ~*(uint *)(unaff_EBP + -0x68) |
          *(uint *)(unaff_EBP + -0x88) & *(uint *)(unaff_EBP + -0x68) |
         *(uint *)(unaff_EBP + -100) & *(uint *)(unaff_EBP + -0x7c)) & 1;
    *(uint *)(unaff_EBP + -0x8c) =
         ~*(uint *)(unaff_EBP + -0x88) & ~*(uint *)(unaff_EBP + -100) & *(uint *)(unaff_EBP + -0x7c)
         & *(uint *)(unaff_EBP + -0x68);
    if (*(float *)(unaff_EBP + -0xa0) <= *(float *)(unaff_EBP + -0x30)) {
      *(undefined4 *)(unaff_EBP + -0x70) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x70) = 1;
    }
    if (*(float *)(unaff_EBP + -0x14) < *(float *)(unaff_EBP + -0x58)) {
      *(undefined4 *)(unaff_EBP + -0x84) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x84) = 1;
    }
    if (*(float *)(unaff_EBP + -0x58) <= *(float *)(unaff_EBP + -0x30)) {
      *(undefined4 *)(unaff_EBP + -0x6c) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x6c) = 1;
    }
    if (*(float *)(unaff_EBP + -0x14) < *(float *)(unaff_EBP + -0xa0)) {
      *(undefined4 *)(unaff_EBP + -0x94) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x94) = 1;
    }
    *(uint *)(unaff_EBP + -0x80) =
         (~*(uint *)(unaff_EBP + -0x6c) & ~*(uint *)(unaff_EBP + -0x84) |
          ~*(uint *)(unaff_EBP + -0x94) & ~*(uint *)(unaff_EBP + -0x70) |
          *(uint *)(unaff_EBP + -0x94) & *(uint *)(unaff_EBP + -0x70) |
         *(uint *)(unaff_EBP + -0x6c) & *(uint *)(unaff_EBP + -0x84)) & 1;
    *(int *)(unaff_EBP + -0x8c) =
         *(int *)(unaff_EBP + -0x8c) +
         (~*(uint *)(unaff_EBP + -0x94) & ~*(uint *)(unaff_EBP + -0x6c) &
          *(uint *)(unaff_EBP + -0x84) & *(uint *)(unaff_EBP + -0x70));
    if (*(float *)(unaff_EBP + -0x9c) <= *(float *)(unaff_EBP + -0x2c)) {
      *(undefined4 *)(unaff_EBP + -0x78) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x78) = 1;
    }
    if (*(float *)(unaff_EBP + -0x10) < *(float *)(unaff_EBP + -0x54)) {
      *(undefined4 *)(unaff_EBP + -0x90) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x90) = 1;
    }
    if (*(float *)(unaff_EBP + -0x54) <= *(float *)(unaff_EBP + -0x2c)) {
      *(undefined4 *)(unaff_EBP + -0x74) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x74) = 1;
    }
    if (*(float *)(unaff_EBP + -0x10) < *(float *)(unaff_EBP + -0x9c)) {
      *(undefined4 *)(unaff_EBP + -0x98) = 0;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x98) = 1;
    }
    *(uint *)(unaff_EBP + -0x60) =
         (~*(uint *)(unaff_EBP + -0x98) & ~*(uint *)(unaff_EBP + -0x78) |
          ~*(uint *)(unaff_EBP + -0x74) & ~*(uint *)(unaff_EBP + -0x90) |
          *(uint *)(unaff_EBP + -0x98) & *(uint *)(unaff_EBP + -0x78) |
         *(uint *)(unaff_EBP + -0x74) & *(uint *)(unaff_EBP + -0x90)) & 1;
    *(int *)(unaff_EBP + -0x8c) =
         *(int *)(unaff_EBP + -0x8c) +
         (~*(uint *)(unaff_EBP + -0x98) & ~*(uint *)(unaff_EBP + -0x74) &
          *(uint *)(unaff_EBP + -0x78) & *(uint *)(unaff_EBP + -0x90));
    if ((uint)(*(int *)(unaff_EBP + -0x60) + *(int *)(unaff_EBP + -0x80) +
               *(int *)(unaff_EBP + -0x50) + *(int *)(unaff_EBP + -0x8c)) < 3) {
LAB_10011aa0:
      FUN_10011025();
      return;
    }
    if (*(uint *)(unaff_EBP + -0x8c) < 2) {
      if (*(int *)(unaff_EBP + -0x8c) == 1) {
        if ((*(uint *)(unaff_EBP + -0x50) & *(uint *)(unaff_EBP + -0x80)) == 0) {
          if ((*(uint *)(unaff_EBP + -0x80) & *(uint *)(unaff_EBP + -0x60)) == 0) {
            fVar1 = (*(float *)(unaff_EBP + -0xa4) - *(float *)(unaff_EBP + -0x18)) *
                    *(float *)(unaff_EBP + -0x40) + *(float *)(unaff_EBP + -0x10);
            *(float *)(unaff_EBP + -0xbc) = fVar1;
            if ((fVar1 < *(float *)(unaff_EBP + -0x54)) ||
               (*(float *)(unaff_EBP + -0x9c) < *(float *)(unaff_EBP + -0xbc))) {
              fVar1 = (*(float *)(unaff_EBP + -0x5c) - *(float *)(unaff_EBP + -0x18)) *
                      *(float *)(unaff_EBP + -0x40) + *(float *)(unaff_EBP + -0x10);
              *(float *)(unaff_EBP + -0xbc) = fVar1;
              if ((fVar1 < *(float *)(unaff_EBP + -0x54)) ||
                 (*(float *)(unaff_EBP + -0x9c) < *(float *)(unaff_EBP + -0xbc))) {
                fVar1 = (*(float *)(unaff_EBP + -0x9c) - *(float *)(unaff_EBP + -0x10)) *
                        *(float *)(unaff_EBP + -0x44) + *(float *)(unaff_EBP + -0x18);
                *(float *)(unaff_EBP + -0xb8) = fVar1;
                if ((fVar1 < *(float *)(unaff_EBP + -0x5c)) ||
                   (*(float *)(unaff_EBP + -0xa4) < *(float *)(unaff_EBP + -0xb8))) {
                  fVar1 = (*(float *)(unaff_EBP + -0x54) - *(float *)(unaff_EBP + -0x10)) *
                          *(float *)(unaff_EBP + -0x44) + *(float *)(unaff_EBP + -0x18);
                  *(float *)(unaff_EBP + -0xb8) = fVar1;
                  if ((fVar1 < *(float *)(unaff_EBP + -0x5c)) ||
                     (*(float *)(unaff_EBP + -0xa4) < *(float *)(unaff_EBP + -0xb8)))
                  goto LAB_10011aa0;
                  *(int *)(unaff_EBP + -0x48) =
                       *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x3c);
                }
                else {
                  *(int *)(unaff_EBP + -0x48) =
                       *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x3c);
                }
              }
              else {
                *(int *)(unaff_EBP + -0x48) =
                     *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x3c);
              }
            }
            else {
              *(int *)(unaff_EBP + -0x48) =
                   *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x3c);
            }
          }
          else {
            fVar1 = (*(float *)(unaff_EBP + -0x9c) - *(float *)(unaff_EBP + -0x10)) *
                    *(float *)(unaff_EBP + -0x24) + *(float *)(unaff_EBP + -0x14);
            *(float *)(unaff_EBP + -0xb0) = fVar1;
            if ((fVar1 < *(float *)(unaff_EBP + -0x58)) ||
               (*(float *)(unaff_EBP + -0xa0) < *(float *)(unaff_EBP + -0xb0))) {
              fVar1 = (*(float *)(unaff_EBP + -0x54) - *(float *)(unaff_EBP + -0x10)) *
                      *(float *)(unaff_EBP + -0x24) + *(float *)(unaff_EBP + -0x14);
              *(float *)(unaff_EBP + -0xb0) = fVar1;
              if ((fVar1 < *(float *)(unaff_EBP + -0x58)) ||
                 (*(float *)(unaff_EBP + -0xa0) < *(float *)(unaff_EBP + -0xb0))) {
                fVar1 = (*(float *)(unaff_EBP + -0xa0) - *(float *)(unaff_EBP + -0x14)) *
                        *(float *)(unaff_EBP + -0x28) + *(float *)(unaff_EBP + -0x10);
                *(float *)(unaff_EBP + -0xb4) = fVar1;
                if ((fVar1 < *(float *)(unaff_EBP + -0x54)) ||
                   (*(float *)(unaff_EBP + -0x9c) < *(float *)(unaff_EBP + -0xb4))) {
                  fVar1 = (*(float *)(unaff_EBP + -0x58) - *(float *)(unaff_EBP + -0x14)) *
                          *(float *)(unaff_EBP + -0x28) + *(float *)(unaff_EBP + -0x10);
                  *(float *)(unaff_EBP + -0xb4) = fVar1;
                  if ((fVar1 < *(float *)(unaff_EBP + -0x54)) ||
                     (*(float *)(unaff_EBP + -0x9c) < *(float *)(unaff_EBP + -0xb4)))
                  goto LAB_10011aa0;
                  *(int *)(unaff_EBP + -0x48) =
                       *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x3c);
                }
                else {
                  *(int *)(unaff_EBP + -0x48) =
                       *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x3c);
                }
              }
              else {
                *(int *)(unaff_EBP + -0x48) =
                     *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x3c);
              }
            }
            else {
              *(int *)(unaff_EBP + -0x48) =
                   *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x3c);
            }
          }
        }
        else {
          fVar1 = (*(float *)(unaff_EBP + -0xa0) - *(float *)(unaff_EBP + -0x14)) *
                  *(float *)(unaff_EBP + -0xc) + *(float *)(unaff_EBP + -0x18);
          *(float *)(unaff_EBP + -0xa8) = fVar1;
          if ((fVar1 < *(float *)(unaff_EBP + -0x5c)) ||
             (*(float *)(unaff_EBP + -0xa4) < *(float *)(unaff_EBP + -0xa8))) {
            fVar1 = (*(float *)(unaff_EBP + -0x58) - *(float *)(unaff_EBP + -0x14)) *
                    *(float *)(unaff_EBP + -0xc) + *(float *)(unaff_EBP + -0x18);
            *(float *)(unaff_EBP + -0xa8) = fVar1;
            if ((fVar1 < *(float *)(unaff_EBP + -0x5c)) ||
               (*(float *)(unaff_EBP + -0xa4) < *(float *)(unaff_EBP + -0xa8))) {
              fVar1 = (*(float *)(unaff_EBP + -0xa4) - *(float *)(unaff_EBP + -0x18)) *
                      *(float *)(unaff_EBP + -0x1c) + *(float *)(unaff_EBP + -0x14);
              *(float *)(unaff_EBP + -0xac) = fVar1;
              if ((fVar1 < *(float *)(unaff_EBP + -0x58)) ||
                 (*(float *)(unaff_EBP + -0xa0) < *(float *)(unaff_EBP + -0xac))) {
                fVar1 = (*(float *)(unaff_EBP + -0x5c) - *(float *)(unaff_EBP + -0x18)) *
                        *(float *)(unaff_EBP + -0x1c) + *(float *)(unaff_EBP + -0x14);
                *(float *)(unaff_EBP + -0xac) = fVar1;
                if ((fVar1 < *(float *)(unaff_EBP + -0x58)) ||
                   (*(float *)(unaff_EBP + -0xa0) < *(float *)(unaff_EBP + -0xac)))
                goto LAB_10011aa0;
                *(int *)(unaff_EBP + -0x48) =
                     *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x3c);
              }
              else {
                *(int *)(unaff_EBP + -0x48) =
                     *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x3c);
              }
            }
            else {
              *(int *)(unaff_EBP + -0x48) =
                   *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x3c);
            }
          }
          else {
            *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x3c);
          }
        }
      }
      else {
        *(undefined4 *)(unaff_EBP + -200) = 0;
        fVar1 = (*(float *)(unaff_EBP + -0xa0) - *(float *)(unaff_EBP + -0x14)) *
                *(float *)(unaff_EBP + -0xc) + *(float *)(unaff_EBP + -0x18);
        *(float *)(unaff_EBP + -0xc0) = fVar1;
        if ((fVar1 < *(float *)(unaff_EBP + -0x5c)) ||
           (*(float *)(unaff_EBP + -0xa4) < *(float *)(unaff_EBP + -0xc0))) {
          fVar1 = (*(float *)(unaff_EBP + -0x58) - *(float *)(unaff_EBP + -0x14)) *
                  *(float *)(unaff_EBP + -0xc) + *(float *)(unaff_EBP + -0x18);
          *(float *)(unaff_EBP + -0xc0) = fVar1;
          if ((fVar1 < *(float *)(unaff_EBP + -0x5c)) ||
             (*(float *)(unaff_EBP + -0xa4) < *(float *)(unaff_EBP + -0xc0))) {
            fVar1 = (*(float *)(unaff_EBP + -0xa4) - *(float *)(unaff_EBP + -0x18)) *
                    *(float *)(unaff_EBP + -0x1c) + *(float *)(unaff_EBP + -0x14);
            *(float *)(unaff_EBP + -0xd0) = fVar1;
            if ((fVar1 < *(float *)(unaff_EBP + -0x58)) ||
               (*(float *)(unaff_EBP + -0xa0) < *(float *)(unaff_EBP + -0xd0))) {
              fVar1 = (*(float *)(unaff_EBP + -0x5c) - *(float *)(unaff_EBP + -0x18)) *
                      *(float *)(unaff_EBP + -0x1c) + *(float *)(unaff_EBP + -0x14);
              *(float *)(unaff_EBP + -0xd0) = fVar1;
              if ((*(float *)(unaff_EBP + -0x58) <= fVar1) &&
                 (*(float *)(unaff_EBP + -0xd0) <= *(float *)(unaff_EBP + -0xa0))) {
                *(undefined4 *)(unaff_EBP + -200) = 1;
              }
            }
            else {
              *(undefined4 *)(unaff_EBP + -200) = 1;
            }
          }
          else {
            *(undefined4 *)(unaff_EBP + -200) = 1;
          }
        }
        else {
          *(undefined4 *)(unaff_EBP + -200) = 1;
        }
        if (*(int *)(unaff_EBP + -200) == 0) {
          FUN_10011025();
          return;
        }
        *(undefined4 *)(unaff_EBP + -200) = 0;
        fVar1 = (*(float *)(unaff_EBP + -0x9c) - *(float *)(unaff_EBP + -0x10)) *
                *(float *)(unaff_EBP + -0x24) + *(float *)(unaff_EBP + -0x14);
        *(float *)(unaff_EBP + -0xc4) = fVar1;
        if ((fVar1 < *(float *)(unaff_EBP + -0x58)) ||
           (*(float *)(unaff_EBP + -0xa0) < *(float *)(unaff_EBP + -0xc4))) {
          fVar1 = (*(float *)(unaff_EBP + -0x54) - *(float *)(unaff_EBP + -0x10)) *
                  *(float *)(unaff_EBP + -0x24) + *(float *)(unaff_EBP + -0x14);
          *(float *)(unaff_EBP + -0xc4) = fVar1;
          if ((fVar1 < *(float *)(unaff_EBP + -0x58)) ||
             (*(float *)(unaff_EBP + -0xa0) < *(float *)(unaff_EBP + -0xc4))) {
            fVar1 = (*(float *)(unaff_EBP + -0xa0) - *(float *)(unaff_EBP + -0x14)) *
                    *(float *)(unaff_EBP + -0x28) + *(float *)(unaff_EBP + -0x10);
            *(float *)(unaff_EBP + -0xd4) = fVar1;
            if ((fVar1 < *(float *)(unaff_EBP + -0x54)) ||
               (*(float *)(unaff_EBP + -0x9c) < *(float *)(unaff_EBP + -0xd4))) {
              fVar1 = (*(float *)(unaff_EBP + -0x58) - *(float *)(unaff_EBP + -0x14)) *
                      *(float *)(unaff_EBP + -0x28) + *(float *)(unaff_EBP + -0x10);
              *(float *)(unaff_EBP + -0xd4) = fVar1;
              if ((*(float *)(unaff_EBP + -0x54) <= fVar1) &&
                 (*(float *)(unaff_EBP + -0xd4) <= *(float *)(unaff_EBP + -0x9c))) {
                *(undefined4 *)(unaff_EBP + -200) = 1;
              }
            }
            else {
              *(undefined4 *)(unaff_EBP + -200) = 1;
            }
          }
          else {
            *(undefined4 *)(unaff_EBP + -200) = 1;
          }
        }
        else {
          *(undefined4 *)(unaff_EBP + -200) = 1;
        }
        if (*(int *)(unaff_EBP + -200) == 0) {
          FUN_10011025();
          return;
        }
        *(undefined4 *)(unaff_EBP + -200) = 0;
        fVar1 = (*(float *)(unaff_EBP + -0xa4) - *(float *)(unaff_EBP + -0x18)) *
                *(float *)(unaff_EBP + -0x40) + *(float *)(unaff_EBP + -0x10);
        *(float *)(unaff_EBP + -0xcc) = fVar1;
        if ((fVar1 < *(float *)(unaff_EBP + -0x54)) ||
           (*(float *)(unaff_EBP + -0x9c) < *(float *)(unaff_EBP + -0xcc))) {
          fVar1 = (*(float *)(unaff_EBP + -0x5c) - *(float *)(unaff_EBP + -0x18)) *
                  *(float *)(unaff_EBP + -0x40) + *(float *)(unaff_EBP + -0x10);
          *(float *)(unaff_EBP + -0xcc) = fVar1;
          if ((fVar1 < *(float *)(unaff_EBP + -0x54)) ||
             (*(float *)(unaff_EBP + -0x9c) < *(float *)(unaff_EBP + -0xcc))) {
            fVar1 = (*(float *)(unaff_EBP + -0x9c) - *(float *)(unaff_EBP + -0x10)) *
                    *(float *)(unaff_EBP + -0x44) + *(float *)(unaff_EBP + -0x18);
            *(float *)(unaff_EBP + -0xd8) = fVar1;
            if ((fVar1 < *(float *)(unaff_EBP + -0x5c)) ||
               (*(float *)(unaff_EBP + -0xa4) < *(float *)(unaff_EBP + -0xd8))) {
              fVar1 = (*(float *)(unaff_EBP + -0x54) - *(float *)(unaff_EBP + -0x10)) *
                      *(float *)(unaff_EBP + -0x44) + *(float *)(unaff_EBP + -0x18);
              *(float *)(unaff_EBP + -0xd8) = fVar1;
              if ((*(float *)(unaff_EBP + -0x5c) <= fVar1) &&
                 (*(float *)(unaff_EBP + -0xd8) <= *(float *)(unaff_EBP + -0xa4))) {
                *(undefined4 *)(unaff_EBP + -200) = 1;
              }
            }
            else {
              *(undefined4 *)(unaff_EBP + -200) = 1;
            }
          }
          else {
            *(undefined4 *)(unaff_EBP + -200) = 1;
          }
        }
        else {
          *(undefined4 *)(unaff_EBP + -200) = 1;
        }
        if (*(int *)(unaff_EBP + -200) == 0) goto LAB_10011aa0;
        *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x3c);
      }
    }
    else {
      *(int *)(unaff_EBP + -0x48) = *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x3c);
    }
  }
  if (*(int *)(unaff_EBP + -0x48) == -1) {
    FUN_10011ac6();
    return;
  }
  FUN_10011ac6();
  return;
}

