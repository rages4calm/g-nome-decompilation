// rea decompile_all
// name: __output
// address: 0x100085c0
// body: available
// range: 0x100085c0-0x10008e56 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 903b7d53538ed7946bcdf97cdf22e9e0dc9810bd15eb57e7c05426293dd2e152
// pseudocode_language: unavailable
// pseudocode_representation: unavailable
// pseudocode_source: unavailable
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; Ghidra analysis was seeded before auto-analysis from E:\gnome-decomp\work\rea-orphan-seeds\NETGN.R32.tsv (sha256 df07d3f15852d2cb469e97ba1f03e45877ea32994be0a771296b8daf3b83c0c7: 30 function, 0 code, 0 label entries). Seeded functions, code and names are caller assertions, not Ghidra discoveries.; Seed outcome: 30 functions created, 0 already present, 0 failed; 0 code seeds decoded, 0 failed; 0 labels applied, 0 failed; 0 seeds outside initialized memory.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source; .c extension is resume-stable path naming only and does not establish C syntax


/* Library Function - Single Match
    __output
   
   Library: Visual Studio 1998 Release */

int __cdecl __output(FILE *param_1,byte *param_2,undefined4 *param_3)

{
  char cVar1;
  byte *pbVar2;
  wchar_t wVar3;
  uint uVar4;
  undefined1 *puVar5;
  short *psVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  byte bVar10;
  wchar_t *pwVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  char local_246 [6];
  wchar_t *local_240;
  undefined8 local_23c;
  int local_234;
  undefined8 local_230;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  uint local_218;
  int local_214;
  int local_210;
  undefined4 local_20c;
  undefined4 local_208 [2];
  undefined4 local_200;
  undefined1 uStack_1;
  
  local_234 = 0;
  bVar10 = *param_2;
  local_21c = 0;
  if (bVar10 != 0) {
    puVar5 = local_200;
    puVar13 = local_200;
    puVar15 = local_200;
    pbVar2 = param_2;
    do {
      param_2 = pbVar2 + 1;
      if (local_234 < 0) {
        return local_234;
      }
      if (((char)bVar10 < ' ') || ('x' < (char)bVar10)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(byte *)((int)&DAT_10010078 + (int)(char)bVar10) & 0xf;
      }
      iVar9 = uVar4 * 8 + local_21c;
      local_21c = (int)((char)(&DAT_10010098)[iVar9] >> 4);
      switch((char)(&DAT_10010098)[iVar9] >> 4) {
      case '\0':
switchD_10008645_caseD_0:
        local_220 = 0;
        if ((PTR_DAT_10012470[(uint)bVar10 * 2 + 1] & 0x80) != 0) {
          write_char((int)(char)bVar10,param_1,&local_234);
          bVar10 = *param_2;
          param_2 = pbVar2 + 2;
        }
        write_char((int)(char)bVar10,param_1,&local_234);
        break;
      case '\x01':
        local_20c = 0;
        puVar13 = (undefined1 *)0x0;
        puVar5 = (undefined1 *)0xffffffff;
        local_210 = 0;
        local_228 = 0;
        local_224 = 0;
        local_220 = 0;
        break;
      case '\x02':
        switch(bVar10) {
        case 0x20:
          puVar13 = (undefined1 *)((uint)puVar13 | 2);
          break;
        case 0x23:
          puVar13 = (undefined1 *)((uint)puVar13 | 0x80);
          break;
        case 0x2b:
          puVar13 = (undefined1 *)((uint)puVar13 | 1);
          break;
        case 0x2d:
          puVar13 = (undefined1 *)((uint)puVar13 | 4);
          break;
        case 0x30:
          puVar13 = (undefined1 *)((uint)puVar13 | 8);
        }
        break;
      case '\x03':
        if (bVar10 == 0x2a) {
          local_228 = get_int_arg((int *)&param_3);
          if (local_228 < 0) {
            local_228 = -local_228;
            puVar13 = (undefined1 *)((uint)puVar13 | 4);
          }
        }
        else {
          local_228 = (char)bVar10 + -0x30 + local_228 * 10;
        }
        break;
      case '\x04':
        puVar5 = (undefined1 *)0x0;
        break;
      case '\x05':
        if (bVar10 == 0x2a) {
          puVar5 = (undefined1 *)get_int_arg((int *)&param_3);
          if ((int)puVar5 < 0) {
            puVar5 = (undefined1 *)0xffffffff;
          }
        }
        else {
          puVar5 = (undefined1 *)((char)bVar10 + -0x30 + (int)puVar5 * 10);
        }
        break;
      case '\x06':
        switch(bVar10) {
        case 0x49:
          if ((*param_2 != 0x36) || (pbVar2[2] != 0x34)) {
            local_21c = 0;
            goto switchD_10008645_caseD_0;
          }
          param_2 = pbVar2 + 3;
          puVar13 = (undefined1 *)((uint)puVar13 | 0x8000);
          break;
        case 0x68:
          puVar13 = (undefined1 *)((uint)puVar13 | 0x20);
          break;
        case 0x6c:
          puVar13 = (undefined1 *)((uint)puVar13 | 0x10);
          break;
        case 0x77:
          puVar13 = (undefined1 *)((uint)puVar13 | 0x800);
        }
        break;
      case '\a':
        pwVar11 = local_240;
        puVar12 = puVar5;
        switch(bVar10) {
        case 0x43:
          if (((uint)puVar13 & 0x830) == 0) {
            puVar13 = (undefined1 *)((uint)puVar13 | 0x800);
          }
        case 99:
          if (((uint)puVar13 & 0x810) == 0) {
            puVar15 = (undefined1 *)0x1;
            uVar8 = get_int_arg((int *)&param_3);
            local_200 = (undefined1 *)CONCAT31(local_200._1_3_,(char)uVar8);
          }
          else {
            wVar3 = get_short_arg(&param_3);
            puVar15 = (undefined1 *)_wctomb((char *)&local_200,wVar3);
            if ((int)puVar15 < 0) {
              local_210 = 1;
            }
          }
          pwVar11 = (wchar_t *)&local_200;
          break;
        case 0x45:
        case 0x47:
          local_20c = 1;
          bVar10 = bVar10 + 0x20;
        case 0x65:
        case 0x66:
        case 0x67:
          puVar12 = (undefined1 *)((uint)puVar13 | 0x40);
          local_240 = (wchar_t *)&local_200;
          if ((int)puVar5 < 0) {
            puVar5 = (undefined1 *)0x6;
          }
          else if ((puVar5 == (undefined1 *)0x0) && (bVar10 == 0x67)) {
            puVar5 = (undefined1 *)0x1;
          }
          local_208[0] = *param_3;
          local_208[1] = param_3[1];
          param_3 = param_3 + 2;
          (*(code *)PTR___fptrap_10012118)(local_208,&local_200,(int)(char)bVar10,puVar5,local_20c);
          if ((((uint)puVar13 & 0x80) != 0) && (puVar5 == (undefined1 *)0x0)) {
            (*(code *)PTR___fptrap_10012124)(&local_200);
          }
          if ((bVar10 == 0x67) && (((uint)puVar13 & 0x80) == 0)) {
            (*(code *)PTR___fptrap_1001211c)(&local_200);
          }
          if ((char)local_200 == '-') {
            puVar12 = (undefined1 *)((uint)puVar13 | 0x140);
            local_240 = (wchar_t *)((int)&local_200 + 1);
          }
          uVar4 = 0xffffffff;
          pwVar11 = local_240;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            wVar3 = *pwVar11;
            pwVar11 = (wchar_t *)((int)pwVar11 + 1);
          } while ((char)wVar3 != '\0');
          puVar15 = (undefined1 *)(~uVar4 - 1);
          puVar13 = puVar12;
          pwVar11 = local_240;
          break;
        case 0x53:
          if (((uint)puVar13 & 0x830) == 0) {
            puVar13 = (undefined1 *)((uint)puVar13 | 0x800);
          }
        case 0x73:
          puVar15 = (undefined1 *)0x7fffffff;
          if (puVar5 != (undefined1 *)0xffffffff) {
            puVar15 = puVar5;
          }
          local_240 = (wchar_t *)get_int_arg((int *)&param_3);
          if (((uint)puVar13 & 0x810) == 0) {
            pwVar11 = local_240;
            if (local_240 == (wchar_t *)0x0) {
              local_240 = (wchar_t *)PTR_DAT_10012130;
              pwVar11 = (wchar_t *)PTR_DAT_10012130;
            }
            for (; (puVar15 != (undefined1 *)0x0 && (puVar15 = puVar15 + -1, (char)*pwVar11 != '\0')
                   ); pwVar11 = (wchar_t *)((int)pwVar11 + 1)) {
            }
            puVar15 = (undefined1 *)((int)pwVar11 - (int)local_240);
            pwVar11 = local_240;
          }
          else {
            if (local_240 == (wchar_t *)0x0) {
              local_240 = (wchar_t *)PTR_DAT_10012134;
            }
            local_220 = 1;
            for (pwVar11 = local_240;
                (puVar15 != (undefined1 *)0x0 && (puVar15 = puVar15 + -1, *pwVar11 != L'\0'));
                pwVar11 = pwVar11 + 1) {
            }
            puVar15 = (undefined1 *)((int)pwVar11 - (int)local_240 >> 1);
            pwVar11 = local_240;
          }
          break;
        case 0x5a:
          psVar6 = (short *)get_int_arg((int *)&param_3);
          if ((psVar6 == (short *)0x0) ||
             (pwVar11 = *(wchar_t **)(psVar6 + 2), pwVar11 == (wchar_t *)0x0)) {
            uVar4 = 0xffffffff;
            local_240 = (wchar_t *)PTR_DAT_10012130;
            pcVar14 = PTR_DAT_10012130;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar1 != '\0');
            puVar15 = (undefined1 *)(~uVar4 - 1);
            pwVar11 = local_240;
          }
          else if (((uint)puVar13 & 0x800) == 0) {
            local_220 = 0;
            puVar15 = (undefined1 *)(int)*psVar6;
          }
          else {
            local_220 = 1;
            puVar15 = (undefined1 *)((uint)(int)*psVar6 >> 1);
          }
          break;
        case 100:
        case 0x69:
          local_218 = 10;
          puVar13 = (undefined1 *)((uint)puVar13 | 0x40);
          goto LAB_10008a27;
        case 0x6e:
          piVar7 = (int *)get_int_arg((int *)&param_3);
          if (((uint)puVar13 & 0x20) == 0) {
            *piVar7 = local_234;
          }
          else {
            *(short *)piVar7 = (short)local_234;
          }
          local_210 = 1;
          pwVar11 = local_240;
          break;
        case 0x6f:
          local_218 = 8;
          if (((uint)puVar13 & 0x80) != 0) {
            puVar13 = (undefined1 *)((uint)puVar13 | 0x200);
          }
          goto LAB_10008a27;
        case 0x70:
          puVar5 = (undefined1 *)0x8;
        case 0x58:
          local_214 = 7;
          goto LAB_10008a00;
        case 0x75:
          local_218 = 10;
          goto LAB_10008a27;
        case 0x78:
          local_214 = 0x27;
LAB_10008a00:
          local_218 = 0x10;
          puVar12 = puVar5;
          if (((uint)puVar13 & 0x80) != 0) {
            local_246[0] = '0';
            local_224 = 2;
            local_246[1] = (char)local_214 + 'Q';
          }
LAB_10008a27:
          if (((uint)puVar13 & 0x8000) == 0) {
            if (((uint)puVar13 & 0x20) == 0) {
              if (((uint)puVar13 & 0x40) == 0) {
                uVar4 = get_int_arg((int *)&param_3);
                goto LAB_10008ac6;
              }
              iVar9 = get_int_arg((int *)&param_3);
              local_23c = (ulonglong)iVar9;
            }
            else if (((uint)puVar13 & 0x40) == 0) {
              uVar4 = get_int_arg((int *)&param_3);
              uVar4 = uVar4 & 0xffff;
LAB_10008ac6:
              local_23c = (ulonglong)uVar4;
            }
            else {
              uVar8 = get_int_arg((int *)&param_3);
              local_23c = (ulonglong)(int)(short)uVar8;
            }
          }
          else {
            local_23c = get_int64_arg((int *)&param_3);
          }
          if (((((uint)puVar13 & 0x40) == 0) || (0 < local_23c._4_4_)) || (-1 < (longlong)local_23c)
             ) {
            local_230 = local_23c;
          }
          else {
            puVar13 = (undefined1 *)((uint)puVar13 | 0x100);
            local_230 = CONCAT44(-(local_23c._4_4_ + (uint)((uint)local_23c != 0)),-(uint)local_23c)
            ;
          }
          if (((uint)puVar13 & 0x8000) == 0) {
            local_230 = local_230 & 0xffffffff;
          }
          if ((int)puVar12 < 0) {
            puVar12 = (undefined1 *)0x1;
          }
          else {
            puVar13 = (undefined1 *)((uint)puVar13 & 0xfffffff7);
          }
          pwVar11 = (wchar_t *)register0x00000010;
          if ((local_230._4_4_ == 0) && ((uint)local_230 == 0)) {
            local_224 = 0;
          }
          while( true ) {
            local_240 = (wchar_t *)((int)pwVar11 + -1);
            puVar5 = puVar12 + -1;
            if ((((int)puVar12 < 1) && (local_230._4_4_ == 0)) && ((uint)local_230 == 0)) break;
            uVar4 = (int)local_218 >> 0x1f;
            local_23c = (ulonglong)(int)local_218;
            uVar16 = __aullrem((uint)local_230,local_230._4_4_,local_218,uVar4);
            iVar9 = (int)uVar16 + 0x30;
            local_230 = __aulldiv((uint)local_230,local_230._4_4_,(uint)local_23c,uVar4);
            if (0x39 < iVar9) {
              iVar9 = iVar9 + local_214;
            }
            *(char *)local_240 = (char)iVar9;
            puVar12 = puVar5;
            pwVar11 = local_240;
          }
          puVar15 = &uStack_1 + -(int)local_240;
          if ((((uint)puVar13 & 0x200) != 0) &&
             (((char)*pwVar11 != '0' || (puVar15 == (undefined1 *)0x0)))) {
            puVar15 = (undefined1 *)((int)register0x00000010 + -(int)local_240);
            *(char *)local_240 = '0';
            pwVar11 = local_240;
          }
        }
        local_240 = pwVar11;
        if (local_210 == 0) {
          if (((uint)puVar13 & 0x40) != 0) {
            if (((uint)puVar13 & 0x100) == 0) {
              if (((uint)puVar13 & 1) == 0) {
                if (((uint)puVar13 & 2) == 0) goto LAB_10008d39;
                local_246[0] = ' ';
              }
              else {
                local_246[0] = '+';
              }
            }
            else {
              local_246[0] = '-';
            }
            local_224 = 1;
          }
LAB_10008d39:
          iVar9 = (local_228 - local_224) - (int)puVar15;
          local_230 = CONCAT44(local_230._4_4_,iVar9);
          if (((uint)puVar13 & 0xc) == 0) {
            write_multi_char(0x20,iVar9,param_1,&local_234);
          }
          write_string(local_246,local_224,param_1,&local_234);
          if ((((uint)puVar13 & 8) != 0) && (((uint)puVar13 & 4) == 0)) {
            write_multi_char(0x30,(uint)local_230,param_1,&local_234);
          }
          if ((local_220 == 0) || ((int)puVar15 < 1)) {
            write_string((char *)local_240,(int)puVar15,param_1,&local_234);
          }
          else {
            local_23c = CONCAT44(local_23c._4_4_,puVar15 + -1);
            pwVar11 = local_240;
            do {
              wVar3 = *pwVar11;
              pwVar11 = pwVar11 + 1;
              iVar9 = _wctomb(local_246 + 2,wVar3);
              if (iVar9 < 1) break;
              write_string(local_246 + 2,iVar9,param_1,&local_234);
              iVar9 = (uint)local_23c;
              local_23c = CONCAT44(local_23c._4_4_,(uint)local_23c + -1);
            } while (iVar9 != 0);
          }
          if (((uint)puVar13 & 4) != 0) {
            write_multi_char(0x20,(uint)local_230,param_1,&local_234);
          }
        }
      }
      bVar10 = *param_2;
      pbVar2 = param_2;
    } while (bVar10 != 0);
  }
  return local_234;
}

