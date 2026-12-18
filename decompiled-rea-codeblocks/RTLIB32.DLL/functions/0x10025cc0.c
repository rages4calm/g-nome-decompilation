// rea decompile_all
// name: __input
// address: 0x10025cc0
// body: available
// range: 0x10025cc0-0x10026898 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2083b4c0e65630455985973436432a3650cd71abbc2aee49504b70970148c42e
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-codeblock-seeds\RTLIB32.DLL.tsv (sha256 2c1af8a97d5004e2ac56b74ca9e745902ce3099dedfc038550e08450a7814530: 6 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 6 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* Library Function - Single Match
    __input
   
   Library: Visual Studio 1998 Release */

int __cdecl __input(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint _C;
  byte bVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  byte *pbVar10;
  wchar_t *pwVar11;
  FILE *pFVar12;
  char local_1bf;
  bool local_1bd;
  char local_1bc;
  char local_1bb;
  byte local_1ba;
  char local_1b9;
  wchar_t local_1b8;
  byte local_1b6;
  undefined1 local_1b5;
  int local_1b4;
  uint local_1b0;
  uint local_1ac;
  byte *local_1a8;
  wchar_t *local_1a4;
  undefined8 local_1a0;
  uint local_198;
  int local_194;
  int local_190;
  undefined4 local_18c;
  int local_188;
  undefined4 *local_184;
  byte local_180 [32];
  undefined4 local_160;
  
  local_1bf = '\0';
  local_1b4 = 0;
  local_188 = 0;
  _C = local_160;
  do {
    bVar6 = *param_2;
    if (bVar6 == 0) {
LAB_10026858:
      if (_C != 0xffffffff) {
        return local_188;
      }
      if ((local_188 == 0) && (local_1bf == '\0')) {
        return -1;
      }
      return local_188;
    }
    if ((int)DAT_1004e6f4 < 2) {
      uVar4 = *(ushort *)(PTR_DAT_1004e4e8 + (uint)bVar6 * 2) & 8;
    }
    else {
      uVar4 = __isctype((uint)bVar6,8);
    }
    if (uVar4 != 0) {
      local_1b4 = local_1b4 + -1;
      pFVar12 = param_1;
      uVar4 = __whiteout(&local_1b4,param_1);
      __un_inc(uVar4,pFVar12);
      do {
        param_2 = param_2 + 1;
        iVar5 = _isspace((uint)*param_2);
      } while (iVar5 != 0);
    }
    if (*param_2 != 0x25) {
      local_1b4 = local_1b4 + 1;
      _C = __inc(param_1);
      if (*param_2 != _C) goto LAB_1002684a;
      pbVar10 = param_2 + 1;
      if ((PTR_DAT_1004e4e8[(_C & 0xff) * 2 + 1] & 0x80) != 0) {
        local_1b4 = local_1b4 + 1;
        uVar4 = __inc(param_1);
        if (param_2[1] != uVar4) {
          local_1b4 = local_1b4 + -1;
          __un_inc(uVar4,param_1);
          goto LAB_1002684a;
        }
        local_1b4 = local_1b4 + -1;
        pbVar10 = param_2 + 2;
      }
      goto LAB_1002681b;
    }
    iVar5 = 0;
    iVar7 = 0;
    local_190 = 0;
    local_194 = 0;
    local_1ba = 0;
    local_198 = local_198 & 0xffffff00;
    bVar2 = false;
    local_1bb = '\0';
    local_1b9 = '\0';
    local_1ac = local_1ac & 0xffffff00;
    local_1bc = '\x01';
    local_1a8 = (byte *)0x0;
    do {
      pbVar10 = param_2 + 1;
      local_1b0 = (uint)*pbVar10;
      if ((int)DAT_1004e6f4 < 2) {
        uVar4 = *(ushort *)(PTR_DAT_1004e4e8 + local_1b0 * 2) & 4;
      }
      else {
        uVar4 = __isctype(local_1b0,4);
      }
      if (uVar4 == 0) {
        switch(local_1b0) {
        case 0x2a:
          local_1bb = local_1bb + '\x01';
          break;
        default:
switchD_10025e1f_caseD_2b:
          local_1b9 = local_1b9 + '\x01';
          break;
        case 0x46:
        case 0x4e:
          break;
        case 0x49:
          if ((param_2[2] != 0x36) || (param_2[3] != 0x34)) goto switchD_10025e1f_caseD_2b;
          local_1a8 = local_1a8 + 1;
          local_1a0 = 0;
          pbVar10 = param_2 + 3;
          break;
        case 0x4c:
          local_1bc = local_1bc + '\x01';
          break;
        case 0x68:
          local_1bc = local_1bc + -1;
          local_1ac = CONCAT31(local_1ac._1_3_,(char)local_1ac + -1);
          break;
        case 0x6c:
          local_1bc = local_1bc + '\x01';
        case 0x77:
          local_1ac = CONCAT31(local_1ac._1_3_,(char)local_1ac + '\x01');
        }
      }
      else {
        local_194 = local_194 + 1;
        iVar7 = (local_1b0 - 0x30) + iVar7 * 10;
      }
      param_2 = pbVar10;
    } while (local_1b9 == '\0');
    if (local_1bb == '\0') {
      local_184 = param_3;
      local_1a4 = (wchar_t *)*param_3;
      param_3 = param_3 + 1;
    }
    bVar3 = false;
    if ((char)local_1ac == '\0') {
      if ((*param_2 == 0x53) || (*param_2 == 0x43)) {
        local_1ac = CONCAT31(local_1ac._1_3_,1);
      }
      else {
        local_1ac = CONCAT31(local_1ac._1_3_,0xff);
      }
    }
    local_1b0 = *param_2 | 0x20;
    if (local_1b0 != 0x6e) {
      if ((local_1b0 == 99) || (local_1b0 == 0x7b)) {
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
      }
      else {
        _C = __whiteout(&local_1b4,param_1);
      }
    }
    pwVar11 = local_1a4;
    if ((local_194 != 0) && (iVar7 == 0)) {
LAB_1002684a:
      local_1b4 = local_1b4 + -1;
      __un_inc(_C,param_1);
      goto LAB_10026858;
    }
    switch(local_1b0) {
    case 99:
      if (local_194 == 0) {
        iVar7 = iVar7 + 1;
        local_194 = 1;
      }
      local_1a8 = &DAT_1004e968;
      goto LAB_100261ec;
    case 100:
    case 0x6f:
    case 0x75:
      goto switchD_10025f3a_caseD_64;
    case 0x65:
    case 0x66:
    case 0x67:
      pcVar8 = (char *)&local_160;
      if (_C == 0x2d) {
        local_160 = CONCAT31(local_160._1_3_,0x2d);
        pcVar8 = (char *)((int)&local_160 + 1);
LAB_10025fb1:
        iVar7 = iVar7 + -1;
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
      }
      else if (_C == 0x2b) goto LAB_10025fb1;
      if ((local_194 == 0) || (0x15d < iVar7)) {
        iVar7 = 0x15d;
      }
      while( true ) {
        if ((int)DAT_1004e6f4 < 2) {
          uVar4 = *(ushort *)(PTR_DAT_1004e4e8 + _C * 2) & 4;
        }
        else {
          uVar4 = __isctype(_C,4);
        }
        iVar5 = iVar7;
        if ((uVar4 == 0) || (iVar5 = iVar7 + -1, iVar7 == 0)) break;
        *pcVar8 = (char)_C;
        pcVar8 = pcVar8 + 1;
        local_190 = local_190 + 1;
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
        iVar7 = iVar5;
      }
      iVar7 = iVar5;
      if ((char)_C == DAT_1004e6f8) {
        iVar7 = iVar5 + -1;
        if (iVar5 != 0) {
          local_1b4 = local_1b4 + 1;
          _C = __inc(param_1);
          *pcVar8 = DAT_1004e6f8;
          iVar5 = iVar5 + -1;
          while( true ) {
            pcVar8 = pcVar8 + 1;
            if ((int)DAT_1004e6f4 < 2) {
              uVar4 = *(ushort *)(PTR_DAT_1004e4e8 + _C * 2) & 4;
            }
            else {
              uVar4 = __isctype(_C,4);
            }
            iVar7 = iVar5;
            if ((uVar4 == 0) || (iVar7 = iVar5 + -1, iVar5 == 0)) break;
            *pcVar8 = (char)_C;
            local_190 = local_190 + 1;
            local_1b4 = local_1b4 + 1;
            _C = __inc(param_1);
            iVar5 = iVar7;
          }
        }
      }
      pcVar9 = pcVar8;
      if ((local_190 != 0) && (((_C == 0x65 || (_C == 0x45)) && (iVar5 = iVar7 + -1, iVar7 != 0))))
      {
        *pcVar8 = 'e';
        pcVar9 = pcVar8 + 1;
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
        if (_C == 0x2d) {
          *pcVar9 = '-';
          pcVar9 = pcVar8 + 2;
LAB_100260cb:
          iVar7 = iVar7 + -2;
          if (iVar5 != 0) goto LAB_100260d5;
        }
        else if (_C == 0x2b) goto LAB_100260cb;
        while( true ) {
          if ((int)DAT_1004e6f4 < 2) {
            uVar4 = *(ushort *)(PTR_DAT_1004e4e8 + _C * 2) & 4;
          }
          else {
            uVar4 = __isctype(_C,4);
          }
          if ((uVar4 == 0) || (iVar7 = iVar5 + -1, iVar5 == 0)) break;
          *pcVar9 = (char)_C;
          pcVar9 = pcVar9 + 1;
          local_190 = local_190 + 1;
LAB_100260d5:
          local_1b4 = local_1b4 + 1;
          _C = __inc(param_1);
          iVar5 = iVar7;
        }
      }
      local_1b4 = local_1b4 + -1;
      __un_inc(_C,param_1);
      if (local_190 == 0) goto LAB_10026858;
      if (local_1bb == '\0') {
        local_188 = local_188 + 1;
        *pcVar9 = '\0';
        (*(code *)PTR___fptrap_1004f960)(local_1bc + -1,local_1a4,&local_160);
      }
      break;
    default:
      if (*param_2 != _C) goto LAB_1002684a;
      local_1bf = local_1bf + -1;
      if (local_1bb == '\0') {
        param_3 = local_184;
      }
      break;
    case 0x69:
      local_1b0 = 100;
    case 0x78:
      if (_C == 0x2d) {
        bVar2 = true;
LAB_10026436:
        iVar7 = iVar7 + -1;
        if ((iVar7 == 0) && (local_194 != 0)) {
          bVar3 = true;
        }
        else {
          local_1b4 = local_1b4 + 1;
          _C = __inc(param_1);
        }
      }
      else if (_C == 0x2b) goto LAB_10026436;
      if (_C == 0x30) {
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
        if (((char)_C == 'x') || ((char)_C == 'X')) {
          local_1b4 = local_1b4 + 1;
          _C = __inc(param_1);
          local_1b0 = 0x78;
        }
        else {
          local_190 = 1;
          if (local_1b0 == 0x78) {
            local_1b4 = local_1b4 + -1;
            __un_inc(_C,param_1);
            _C = 0x30;
          }
          else {
            local_1b0 = 0x6f;
          }
        }
      }
      goto LAB_100264b9;
    case 0x6e:
      iVar5 = local_1b4;
      if (local_1bb != '\0') break;
      goto LAB_10026786;
    case 0x70:
      local_1bc = '\x01';
switchD_10025f3a_caseD_64:
      if (_C == 0x2d) {
        bVar2 = true;
LAB_10026409:
        iVar7 = iVar7 + -1;
        if ((iVar7 == 0) && (local_194 != 0)) {
          bVar3 = true;
        }
        else {
          local_1b4 = local_1b4 + 1;
          _C = __inc(param_1);
        }
      }
      else if (_C == 0x2b) goto LAB_10026409;
LAB_100264b9:
      if (local_1a8 == (byte *)0x0) {
        while (!bVar3) {
          if ((local_1b0 == 0x78) || (local_1b0 == 0x70)) {
            if ((int)DAT_1004e6f4 < 2) {
              uVar4 = *(ushort *)(PTR_DAT_1004e4e8 + _C * 2) & 0x80;
            }
            else {
              uVar4 = __isctype(_C,0x80);
            }
            if (uVar4 != 0) {
              iVar5 = iVar5 << 4;
              _C = __hextodec(_C);
              goto LAB_1002670f;
            }
LAB_1002670b:
            bVar3 = true;
          }
          else {
            if ((int)DAT_1004e6f4 < 2) {
              uVar4 = *(ushort *)(PTR_DAT_1004e4e8 + _C * 2) & 4;
            }
            else {
              uVar4 = __isctype(_C,4);
            }
            if (uVar4 == 0) goto LAB_1002670b;
            if (local_1b0 == 0x6f) {
              if (0x37 < (int)_C) goto LAB_1002670b;
              iVar5 = iVar5 << 3;
            }
            else {
              iVar5 = iVar5 * 10;
            }
          }
LAB_1002670f:
          if (bVar3) {
            local_1b4 = local_1b4 + -1;
            __un_inc(_C,param_1);
          }
          else {
            iVar5 = (_C - 0x30) + iVar5;
            local_190 = local_190 + 1;
            if ((local_194 == 0) || (iVar7 = iVar7 + -1, iVar7 != 0)) {
              local_1b4 = local_1b4 + 1;
              _C = __inc(param_1);
            }
            else {
              bVar3 = true;
            }
          }
        }
        if (bVar2) {
          iVar5 = -iVar5;
        }
      }
      else {
        while (!bVar3) {
          if (local_1b0 == 0x78) {
            if ((int)DAT_1004e6f4 < 2) {
              uVar4 = *(ushort *)(PTR_DAT_1004e4e8 + _C * 2) & 0x80;
            }
            else {
              uVar4 = __isctype(_C,0x80);
            }
            if (uVar4 != 0) {
              local_1a0 = CONCAT44(local_1a0._4_4_ << 4 | (uint)local_1a0 >> 0x1c,
                                   (uint)local_1a0 << 4);
              _C = __hextodec(_C);
              goto LAB_100265f6;
            }
LAB_100265f2:
            bVar3 = true;
          }
          else {
            if ((int)DAT_1004e6f4 < 2) {
              uVar4 = *(ushort *)(PTR_DAT_1004e4e8 + _C * 2) & 4;
            }
            else {
              uVar4 = __isctype(_C,4);
            }
            if (uVar4 == 0) goto LAB_100265f2;
            if (local_1b0 == 0x6f) {
              if (0x37 < (int)_C) goto LAB_100265f2;
              local_1a0 = CONCAT44(local_1a0._4_4_ << 3 | (uint)local_1a0 >> 0x1d,
                                   (uint)local_1a0 << 3);
            }
            else {
              local_1ac = 0;
              local_18c = 8;
              local_198 = 0;
              local_1a0 = __allmul(10,0,(uint)local_1a0,local_1a0._4_4_);
            }
          }
LAB_100265f6:
          if (bVar3) {
            local_1b4 = local_1b4 + -1;
            __un_inc(_C,param_1);
          }
          else {
            uVar4 = _C - 0x30;
            local_190 = local_190 + 1;
            local_1a0 = CONCAT44(local_1a0._4_4_ + ((int)uVar4 >> 0x1f) +
                                 (uint)CARRY4((uint)local_1a0,uVar4),(uint)local_1a0 + uVar4);
            if ((local_194 == 0) || (iVar7 = iVar7 + -1, iVar7 != 0)) {
              local_1b4 = local_1b4 + 1;
              _C = __inc(param_1);
            }
            else {
              bVar3 = true;
            }
          }
        }
        if (bVar2) {
          local_1a0._4_4_ = (int)((ulonglong)local_1a0 >> 0x20);
          local_1a0 = CONCAT44(-(local_1a0._4_4_ + (uint)((uint)local_1a0 != 0)),-(uint)local_1a0);
        }
      }
      if (local_1b0 == 0x46) {
        local_190 = 0;
      }
      if (local_190 == 0) goto LAB_10026858;
      if (local_1bb == '\0') {
        local_188 = local_188 + 1;
LAB_10026786:
        if (local_1a8 == (byte *)0x0) {
          if (local_1bc == '\0') {
            *local_1a4 = (wchar_t)iVar5;
          }
          else {
            *(int *)local_1a4 = iVar5;
          }
        }
        else {
          *(uint *)local_1a4 = (uint)local_1a0;
          *(int *)(local_1a4 + 2) = local_1a0._4_4_;
        }
      }
      break;
    case 0x73:
      local_1a8 = (byte *)s_____1004e960;
LAB_100261ec:
      local_198 = CONCAT31(local_198._1_3_,0xff);
      pbVar10 = param_2;
LAB_100261f1:
      param_2 = pbVar10;
      local_1bd = (char)local_1ac < '\x01';
      pbVar10 = local_180;
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        pbVar10[0] = 0;
        pbVar10[1] = 0;
        pbVar10[2] = 0;
        pbVar10[3] = 0;
        pbVar10 = pbVar10 + 4;
      }
      if ((local_1b0 == 0x7b) && (*local_1a8 == 0x5d)) {
        local_1ba = 0x5d;
        local_180[0xb] = 0x20;
        local_1a8 = local_1a8 + 1;
      }
      bVar6 = *local_1a8;
      bVar1 = local_1ba;
      while (bVar6 != 0x5d) {
        local_1ba = *local_1a8;
        if (((local_1ba == 0x2d) && (bVar1 != 0)) && (bVar6 = local_1a8[1], bVar6 != 0x5d)) {
          uVar4 = (uint)local_18c >> 8;
          local_1ba = bVar1;
          if (bVar6 <= bVar1) {
            local_1ba = bVar6;
            bVar6 = bVar1;
          }
          local_18c = CONCAT31((int3)uVar4,bVar6);
          for (; local_1ba <= bVar6; local_1ba = local_1ba + 1) {
            local_1ac = (uint)(local_1ba >> 3);
            local_180[local_1ac] = local_180[local_1ac] | '\x01' << (local_1ba & 7);
          }
          local_1ba = 0;
          local_1a8 = local_1a8 + 2;
        }
        else {
          local_180[local_1ba >> 3] = local_180[local_1ba >> 3] | '\x01' << (local_1ba & 7);
          local_1a8 = local_1a8 + 1;
        }
        bVar1 = local_1ba;
        bVar6 = *local_1a8;
      }
      if (*local_1a8 == 0) goto LAB_10026858;
      if (local_1b0 == 0x7b) {
        param_2 = local_1a8;
      }
      local_1b4 = local_1b4 + -1;
      __un_inc(_C,param_1);
      while( true ) {
        iVar5 = iVar7;
        if ((local_194 != 0) && (iVar5 = iVar7 + -1, iVar7 == 0)) goto LAB_100263bf;
        local_1b4 = local_1b4 + 1;
        _C = __inc(param_1);
        if (_C == 0xffffffff) break;
        bVar6 = (byte)_C;
        if ((1 << (bVar6 & 7) & (int)(char)(local_180[(int)_C >> 3] ^ (byte)local_198)) == 0) break;
        iVar7 = iVar5;
        if (local_1bb == '\0') {
          if (local_1bd) {
            *(byte *)local_1a4 = bVar6;
            local_1a4 = (wchar_t *)((int)local_1a4 + 1);
          }
          else {
            local_1b6 = bVar6;
            if ((PTR_DAT_1004e4e8[(_C & 0xff) * 2 + 1] & 0x80) != 0) {
              local_1b4 = local_1b4 + 1;
              uVar4 = __inc(param_1);
              local_1b5 = (undefined1)uVar4;
            }
            _mbtowc(&local_1b8,(char *)&local_1b6,DAT_1004e6f4);
            *local_1a4 = local_1b8;
            local_1a4 = local_1a4 + 1;
          }
        }
        else {
          pwVar11 = (wchar_t *)((int)pwVar11 + 1);
        }
      }
      local_1b4 = local_1b4 + -1;
      __un_inc(_C,param_1);
LAB_100263bf:
      if (pwVar11 == local_1a4) goto LAB_10026858;
      if ((local_1bb == '\0') && (local_188 = local_188 + 1, local_1b0 != 99)) {
        if (local_1bd) {
          *(byte *)local_1a4 = 0;
        }
        else {
          *local_1a4 = L'\0';
        }
      }
      break;
    case 0x7b:
      pbVar10 = param_2 + 1;
      local_1a8 = pbVar10;
      if (*pbVar10 == 0x5e) {
        local_1a8 = param_2 + 2;
        param_2 = pbVar10;
        goto LAB_100261ec;
      }
      goto LAB_100261f1;
    }
    local_1bf = local_1bf + '\x01';
    pbVar10 = param_2 + 1;
LAB_1002681b:
    param_2 = pbVar10;
    if ((_C == 0xffffffff) && ((*param_2 != 0x25 || (param_2[1] != 0x6e)))) goto LAB_10026858;
  } while( true );
}

