// rea decompile_all
// name: CheckActionState
// address: 0x1000c631
// body: available
// range: 0x1000c631-0x1000c721 inclusive
// range: 0x1000d175-0x1000d17e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9b31a14d37b956af122c0cfb977dc010df7bafa04a7a71b8dcbbd1f95171edca
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000d17a to 0x1000d17f FUN_1000d17f (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\RENDER.R32.tsv (sha256 fd03c62fba90f660c6d765d1b9f966b0e1aeec461b6cc17f6f047dc9943be53f: 143 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 143 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


void CheckActionState(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                     int param_5,uint param_6)

{
  int *piVar1;
  int vKey;
  SHORT SVar2;
  int *piVar3;
  MMRESULT MVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  UINT UStack_1f0;
  undefined4 auStack_1ec [6];
  joyinfoex_tag jStack_1d4;
  int *local_1a0;
  int local_19c;
  undefined4 auStack_198 [101];
  
                    /* 0xc631  18  CheckActionState */
  DAT_1003d618 = &DAT_1003cf38;
  local_1a0 = (int *)RtGetResource(DAT_1003d3e0,param_2);
  local_1a0 = (int *)*local_1a0;
  local_19c = local_1a0[0xb] * param_4 * 4 + *local_1a0;
  if ((*(int *)(local_19c + param_5 * 4) == 0) || ((param_6 & *(uint *)(local_19c + 4)) == 0)) {
    FUN_1000d17f();
    return;
  }
  piVar3 = (int *)RtGetResource(DAT_1003d618[0x12a],param_3);
  piVar3 = (int *)*piVar3;
  piVar1 = (int *)*piVar3;
  if ((piVar3[10] * piVar3[0xb] < 1) || (*piVar1 == -1)) {
    FUN_1000d17f();
    return;
  }
  if (*piVar1 == param_4) {
    iVar5 = piVar1[1];
    vKey = piVar1[2];
    if (iVar5 == 0) {
      SVar2 = GetAsyncKeyState(0x11);
      if (((((int)SVar2 & 0x8000U) == 0) &&
          (SVar2 = GetAsyncKeyState(0x10), ((int)SVar2 & 0x8000U) == 0)) &&
         (SVar2 = GetAsyncKeyState(vKey), ((int)SVar2 & 0x8000U) != 0)) {
        FUN_1000d17f();
        return;
      }
    }
    else if (iVar5 == 4) {
      if (DAT_1003d618[0x126] != 0) {
        if ((vKey == 2) && (SVar2 = GetAsyncKeyState(2), ((int)SVar2 & 0x8000U) != 0)) {
          FUN_1000d17f();
          return;
        }
        if ((vKey == 3) && (SVar2 = GetAsyncKeyState(4), ((int)SVar2 & 0x8000U) != 0)) {
          FUN_1000d17f();
          return;
        }
        if ((vKey == 1) && (SVar2 = GetAsyncKeyState(1), ((int)SVar2 & 0x8000U) != 0)) {
          FUN_1000d17f();
          return;
        }
        if ((vKey == 4) && ((int)DAT_1003d618[0x122] < 0)) {
          DAT_1003d618[0x122] = 0;
          DAT_1003d618[0x124] = 0x141;
          DAT_1003d618[0x125] = 0xf1;
          SetCursorPos(0x140,0xf0);
          FUN_1000d17f();
          return;
        }
        if ((vKey == 5) && (0 < (int)DAT_1003d618[0x122])) {
          DAT_1003d618[0x122] = 0;
          DAT_1003d618[0x124] = 0x141;
          DAT_1003d618[0x125] = 0xf1;
          SetCursorPos(0x140,0xf0);
          FUN_1000d17f();
          return;
        }
        if ((vKey == 6) && ((int)DAT_1003d618[0x123] < 0)) {
          DAT_1003d618[0x123] = 0;
          DAT_1003d618[0x124] = 0x141;
          DAT_1003d618[0x125] = 0xf1;
          SetCursorPos(0x140,0xf0);
          FUN_1000d17f();
          return;
        }
        if ((vKey == 7) && (0 < (int)DAT_1003d618[0x123])) {
          DAT_1003d618[0x123] = 0;
          DAT_1003d618[0x124] = 0x141;
          DAT_1003d618[0x125] = 0xf1;
          SetCursorPos(0x140,0xf0);
          FUN_1000d17f();
          return;
        }
      }
    }
    else {
      if ((iVar5 == 3) || (iVar5 == 6)) {
        if (iVar5 == 3) {
          if ((*(byte *)(DAT_1003d618 + 0x44) & 1) == 0) {
            FUN_1000c722();
            return;
          }
          UStack_1f0 = 0;
          puVar6 = DAT_1003d618 + 0x111;
          puVar7 = auStack_1ec;
          for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          puVar6 = DAT_1003d618 + 0x47;
          puVar7 = auStack_198;
          for (iVar5 = 0x65; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
        }
        else {
          if ((*(byte *)(DAT_1003d618 + 0x44) & 2) == 0) {
            FUN_1000c722();
            return;
          }
          UStack_1f0 = 1;
          puVar6 = DAT_1003d618 + 0x117;
          puVar7 = auStack_1ec;
          for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          puVar6 = DAT_1003d618 + 0xac;
          puVar7 = auStack_198;
          for (iVar5 = 0x65; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
        }
        jStack_1d4.dwFlags = 0xff;
        jStack_1d4.dwSize = 0x34;
        MVar4 = joyGetPosEx(UStack_1f0,&jStack_1d4);
        if (MVar4 != 0) {
          DAT_1003d618[0x44] = DAT_1003d618[0x44] & ~(1 << (sbyte)UStack_1f0);
        }
        if ((DAT_1003d618[0x44] & 1 << (sbyte)UStack_1f0) == 0) {
          FUN_1000c722();
          return;
        }
        FUN_1000cfe3();
        return;
      }
      if (iVar5 == 1) {
        SVar2 = GetAsyncKeyState(0x11);
        if ((((int)SVar2 & 0x8000U) != 0) &&
           (SVar2 = GetAsyncKeyState(vKey), ((int)SVar2 & 0x8000U) != 0)) {
          FUN_1000d17f();
          return;
        }
      }
      else if (iVar5 == 2) {
        SVar2 = GetAsyncKeyState(0x10);
        if ((((int)SVar2 & 0x8000U) != 0) &&
           (SVar2 = GetAsyncKeyState(vKey), ((int)SVar2 & 0x8000U) != 0)) {
          FUN_1000d17f();
          return;
        }
      }
      else if ((((iVar5 == 5) && (SVar2 = GetAsyncKeyState(0x10), ((int)SVar2 & 0x8000U) == 0)) &&
               (SVar2 = GetAsyncKeyState(0x11), ((int)SVar2 & 0x8000U) == 0)) &&
              (SVar2 = GetAsyncKeyState(vKey), ((int)SVar2 & 0x8000U) != 0)) {
        FUN_1000d17f();
        return;
      }
    }
  }
  FUN_1000c722();
  return;
}

