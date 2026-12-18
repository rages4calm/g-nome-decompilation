// rea decompile_all
// name: FUN_10023198
// address: 0x10023198
// body: available
// range: 0x10023198-0x10023773 inclusive
// range: 0x1002378c-0x100237b9 inclusive
// range: 0x100237d2-0x10023887 inclusive
// range: 0x10023969-0x1002399c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f5d1802ca8771c8f95a0b62fbba6febf21254b2635744d813b3d719a47101d9
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RTLIB32.DLL.tsv (sha256 357a8c329b4f295cd6754d4b230738baa1cf7cb9ab3983652810d2d6f610bb4d: 70 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 70 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


LRESULT __fastcall
FUN_10023198(undefined4 param_1,int param_2,HWND param_3,UINT param_4,HWND param_5,
            undefined4 *param_6)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  bool bVar3;
  LRESULT local_8;
  
  local_8 = 0;
  bVar3 = true;
  if (param_4 < 0x1d) {
    if (param_4 == 0x1c) {
      bVar3 = *(int *)(DAT_10054788 + 0xbcc) != 0;
      if (bVar3) {
        FUN_1002399d(param_3,(int)param_5);
      }
      goto LAB_10023969;
    }
    if (param_4 == 0xf) {
      FUN_10023fcd();
      goto LAB_10023969;
    }
    if (param_4 == 0x10) {
      FUN_10023c1a();
      goto LAB_10023969;
    }
switchD_1002376d_caseD_103:
    if (((*(int *)(DAT_10054788 + 0x17c3) == 0) || (param_4 < 0x6bc)) || (0x71f < param_4)) {
      bVar3 = false;
    }
    else {
      (**(code **)(DAT_10054788 + 0x17c3))
                (*(undefined4 *)(DAT_10054788 + 0xba4),param_4,param_5,param_6);
    }
  }
  else {
    if (param_4 < 0x47) {
      if (param_4 == 0x46) {
        if (DAT_1005e30c != 0) {
          FUN_1002399d(param_3,1);
        }
        DAT_1005e30c = 0;
        goto LAB_10023969;
      }
      if (param_4 == 0x20) {
        local_8 = FUN_10022d83();
        goto LAB_10023969;
      }
      goto switchD_1002376d_caseD_103;
    }
    if (param_4 < 0x87) {
      if (param_4 == 0x86) {
        if ((*(char *)(DAT_10054788 + 0x94d1) == '\0') &&
           ((HWND)(uint)*(byte *)(DAT_10054788 + 0x94ae) != param_5)) {
          FUN_1002399d(param_3,(uint)(param_5 != (HWND)0x0));
        }
        bVar3 = false;
        goto LAB_10023969;
      }
      if (param_4 == 0x47) {
        bVar3 = *(char *)(DAT_10054788 + 0x94b3) == '\0';
        if (bVar3) {
          FUN_10024149();
        }
        goto LAB_10023969;
      }
      goto switchD_1002376d_caseD_103;
    }
    if (0x112 < param_4) {
      if (param_4 < 0x310) {
        if (param_4 == 0x30f) {
LAB_10023488:
          bVar1 = SpriteRealizePalette(*(int *)(DAT_10054788 + 0xbd4));
          if (CONCAT31(extraout_var,bVar1) != 0) {
            InvalidateRect(param_3,(RECT *)0x0,1);
          }
          goto LAB_10023969;
        }
        switch(param_4) {
        case 0x200:
          if (*(int *)(DAT_10054788 + 0x3e23) != 0) {
            FUN_1002406a();
          }
          FUN_1000ae4b(param_6);
          break;
        case 0x201:
        case 0x204:
          if (*(int *)(DAT_10054788 + 0x3e23) != 0) {
            FUN_1002406a();
          }
          FUN_10009eed(param_4,(byte)param_5,param_6);
          break;
        case 0x202:
        case 0x205:
          if (*(int *)(DAT_10054788 + 0x3e23) != 0) {
            FUN_1002406a();
          }
          FUN_1000a32a(param_4,param_6);
          break;
        default:
          goto switchD_1002376d_caseD_103;
        }
        goto LAB_10023969;
      }
      if (param_4 < 0x3a2) {
        if (0x39f < param_4) {
LAB_10023535:
          if (*(char *)(DAT_10054788 + 0x94d0) == '\0') {
            FUN_1000f11f(param_4,param_5,param_6);
          }
          goto LAB_10023969;
        }
        if (param_4 == 0x311) {
          bVar3 = param_5 != param_3;
          if (!bVar3) {
            *(undefined1 *)(DAT_10054788 + 0x94cd) = 1;
            goto LAB_10023969;
          }
          local_8 = 1;
          goto LAB_10023488;
        }
      }
      else if (param_4 < 0x465) {
        if (param_4 == 0x464) {
switchD_10023881_caseD_590:
          FUN_10022aa1();
          *(UINT *)(DAT_10054788 + 0x3ccf) = param_4;
          PostMessageA(param_3,0x10,0,0);
          goto LAB_10023969;
        }
        if ((0x3b4 < param_4) && (param_4 < 0x3b9)) goto LAB_10023535;
      }
      else {
        if (0x52c < param_4) {
          switch(param_4) {
          case 0x52d:
            if (param_6 != (undefined4 *)0x0) {
              (*(code *)*param_6)(param_6[1],param_6[2]);
              winfree(param_6);
            }
            break;
          case 0x52e:
            if (param_6 != (undefined4 *)0x0) {
              (*(code *)*param_6)(param_6[1],param_6[2]);
              winfree(param_6);
            }
            break;
          default:
            goto switchD_1002376d_caseD_103;
          case 0x590:
            goto switchD_10023881_caseD_590;
          case 0x5f4:
            FUN_100100ec();
            break;
          case 0x5f5:
            iVar2 = FUN_100200fc();
            if (iVar2 != 0) {
              PostMessageA(param_3,param_4,(WPARAM)param_5,(LPARAM)param_6);
            }
          }
          goto LAB_10023969;
        }
        if (param_4 == 0x52c) {
          if (((uint)param_6 & 0xffff) == 0) {
            ResGetType(*(int *)(DAT_10054788 + 0xbcc),(uint)param_5);
            FUN_10010b82();
          }
          else {
            FUN_10022a0a((uint)param_6 & 0xffff,param_5,0);
          }
          goto LAB_10023969;
        }
        if (param_4 == 0x4c8) {
          FUN_10023f41();
          goto LAB_10023969;
        }
        if (param_4 == 0x4c9) {
          FUN_1001cd8f(param_1,param_2,(uint *)(DAT_10054788 + 0xb86));
          goto LAB_10023969;
        }
      }
      goto switchD_1002376d_caseD_103;
    }
    if (param_4 == 0x112) {
      if ((param_5 == (HWND)0xf140) && (*(int *)(DAT_10054788 + 0x3d3f) != 1)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        local_8 = 1;
      }
      else if (param_5 == (HWND)0xf050) {
        PostMessageA(param_3,0x1c,0,0);
        DAT_1005e30c = 1;
      }
      goto LAB_10023969;
    }
    switch(param_4) {
    case 0x101:
    case 0x105:
      if (*(int *)(DAT_10054788 + 0x3e23) != 0) {
        FUN_1002406a();
      }
      FUN_1000acb8((uint)param_5);
      break;
    case 0x102:
      if (*(int *)(DAT_10054788 + 0x3e23) != 0) {
        FUN_1002406a();
      }
      bVar3 = *(int *)(DAT_10054788 + 0x3d5b) != 0;
      if (bVar3) {
        FUN_10021413((uint)param_5);
      }
      break;
    default:
      goto switchD_1002376d_caseD_103;
    case 0x104:
      if (*(int *)(DAT_10054788 + 0x3e23) != 0) {
        FUN_1002406a();
      }
      if (param_5 != (HWND)0x79) {
        FUN_10024099(param_3,(WPARAM)param_5,(LPARAM)param_6);
        break;
      }
    case 0x100:
      if (*(int *)(DAT_10054788 + 0x3e23) != 0) {
        FUN_1002406a();
      }
      if ((*(int *)(DAT_10054788 + 0x3d5b) == 0) || (param_5 != (HWND)0x2e)) {
        FUN_1000a977((uint)param_5);
      }
      else {
        FUN_100216e9(0x2e);
      }
    }
  }
LAB_10023969:
  if (!bVar3) {
    local_8 = DefWindowProcA(param_3,param_4,(WPARAM)param_5,(LPARAM)param_6);
  }
  return local_8;
}

