; G-NOME script resource #5943 (script ordinal 1346)
; script-image virtual address (relative): 0x00078592  size: 0x7B8 (1976 bytes)
; file offset: 0x00091C47   chunk: 4   fileIndex: 0
; instructions: 93  tables: 2  covered: 1976/1976
; embedded 0xdc table: 4 x 12 bytes at 0x000787B4..0x000787E4 (owner L_07874C)
; embedded 0xdc table: 4 x 12 bytes at 0x00078980..0x000789B0 (owner L_078918)

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0785A4:
  0012: e3 00 42 00 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_0785E6 (else fallthrough; alternate target L_0785BA)
L_0785BA:
  0028: af 00 18 00 00 00 04 e6 07 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + l[1]*4) = 0
  0040: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  004E: 68 00 c4 ff ff ff                          JMP            ; goto L_0785A4
L_0785E6:
  0054: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0785F8:
  0066: e3 00 5a 00 00 00 16 00 00 00 02 ff 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < g[2240]) goto L_078652 (else fallthrough; alternate target L_07860E)
L_07860E:
  007C: af 00 30 00 00 00 04 e6 07 00 00 02 ff 13 00 00 06 01 52 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + l[1]*4) = ARRAY_GET(7929, l[1], 0)
  00AC: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  00BA: 68 00 ac ff ff ff                          JMP            ; goto L_0785F8
L_078652:
  00C0: 5b 00 9e 03 00 00 10 00 00 00 02 bf 07 00 00 00
        ; IF_EXPR  ; if !(g[1983]) goto L_0789F0 (else fallthrough; alternate target L_078662)
L_078662:
  00D0: 5b 00 3a 00 00 00 28 00 00 00 02 fe 13 00 00 01 00 00 00 00 18 26 0f 00 00 00 02 fe 13 00 00 01 05 00 00 00 1b 1e 00 00
        ; IF_EXPR  ; if !(l[0] <= 0 || l[0] > 5) goto L_07869C (else fallthrough; alternate target L_07868A)
L_07868A:
  00F8: af 00 12 00 00 00 04 fe 13 00 00 01 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 4
L_07869C:
  010A: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  011C: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  012E: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0140: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0152: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0786F6:
  0164: e3 00 02 01 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_0787F8 (else fallthrough; alternate target L_07870C)
L_07870C:
  017A: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7929, l[1], 1)
  01A4: 5b 00 ae 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[3] != 0) goto L_0787E4 (else fallthrough; alternate target L_07874C)
L_07874C:
  01BA: da 00 01 14 00 00 68 00 00 00 60 00 00 00 04 01
        ; SWITCH_VAR  ; switch, 4 cases; table @0x787b4; default -> L_0787AC
L_07875C:
  01CA: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  01D8: 68 00 7a 00 00 00                          JMP            ; goto L_0787E4
L_078770:
  01DE: af 00 0e 00 00 00 04 03 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[5]))++
  01EC: 68 00 66 00 00 00                          JMP            ; goto L_0787E4
L_078784:
  01F2: af 00 0e 00 00 00 04 04 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[6]))++
  0200: 68 00 52 00 00 00                          JMP            ; goto L_0787E4
L_078798:
  0206: af 00 0e 00 00 00 04 05 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[7]))++
  0214: 68 00 3e 00 00 00                          JMP            ; goto L_0787E4
L_0787AC:
  021A: 02 00                                      NOP            ; nop();
  021C: 68 00 36 00 00 00                          JMP            ; goto L_0787E4
; --- embedded switch table: 4 records x 12 bytes ---
  0222: dc 00 01 00 00 00 10 00 00 00 00 00  .dc_table value=1 (1), target=L_0787C4, flag=0, pad=0
  022E: dc 00 02 00 00 00 24 00 00 00 00 00  .dc_table value=2 (2), target=L_0787E4, flag=0, pad=0
  023A: dc 00 03 00 00 00 38 00 00 00 00 00  .dc_table value=3 (3), target=L_078804, flag=0, pad=0
  0246: dc 00 04 00 00 00 4c 00 00 00 00 00  .dc_table value=4 (4), target=L_078824, flag=0, pad=0
L_0787E4:
  0252: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0260: 68 00 04 ff ff ff                          JMP            ; goto L_0786F6
L_0787F8:
  0266: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_07880A:
  0278: e3 00 e4 01 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_0789EE (else fallthrough; alternate target L_078820)
L_078820:
  028E: 5b 00 ba 01 00 00 2e 00 00 00 01 52 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(ARRAY_GET(7929, l[1], 0) != 0) goto L_0789DA (else fallthrough; alternate target L_07884E)
L_07884E:
  02BC: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7929, l[1], 1)
  02E6: 5b 00 62 01 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 0) goto L_0789DA (else fallthrough; alternate target L_07888E)
L_07888E:
  02FC: af 00 12 00 00 00 04 01 14 00 00 01 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 4
  030E: 5b 00 78 00 00 00 16 00 00 00 02 05 14 00 00 02 04 14 00 00 1a 00
        ; IF_EXPR  ; if !(l[7] >= l[6]) goto L_078918 (else fallthrough; alternate target L_0788B6)
L_0788B6:
  0324: af 00 12 00 00 00 04 01 14 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 3
  0336: 5b 00 50 00 00 00 16 00 00 00 02 04 14 00 00 02 03 14 00 00 1a 00
        ; IF_EXPR  ; if !(l[6] >= l[5]) goto L_078918 (else fallthrough; alternate target L_0788DE)
L_0788DE:
  034C: af 00 12 00 00 00 04 01 14 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 2
  035E: 5b 00 28 00 00 00 16 00 00 00 02 03 14 00 00 02 02 14 00 00 1a 00
        ; IF_EXPR  ; if !(l[5] >= l[4]) goto L_078918 (else fallthrough; alternate target L_078906)
L_078906:
  0374: af 00 12 00 00 00 04 01 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 1
L_078918:
  0386: da 00 01 14 00 00 68 00 00 00 60 00 00 00 04 01
        ; SWITCH_VAR  ; switch, 4 cases; table @0x78980; default -> L_078978
L_078928:
  0396: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  03A4: 68 00 7a 00 00 00                          JMP            ; goto L_0789B0
L_07893C:
  03AA: af 00 0e 00 00 00 04 03 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[5]))++
  03B8: 68 00 66 00 00 00                          JMP            ; goto L_0789B0
L_078950:
  03BE: af 00 0e 00 00 00 04 04 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[6]))++
  03CC: 68 00 52 00 00 00                          JMP            ; goto L_0789B0
L_078964:
  03D2: af 00 0e 00 00 00 04 05 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[7]))++
  03E0: 68 00 3e 00 00 00                          JMP            ; goto L_0789B0
L_078978:
  03E6: 02 00                                      NOP            ; nop();
  03E8: 68 00 36 00 00 00                          JMP            ; goto L_0789B0
; --- embedded switch table: 4 records x 12 bytes ---
  03EE: dc 00 01 00 00 00 10 00 00 00 00 00  .dc_table value=1 (1), target=L_078990, flag=0, pad=0
  03FA: dc 00 02 00 00 00 24 00 00 00 00 00  .dc_table value=2 (2), target=L_0789B0, flag=0, pad=0
  0406: dc 00 03 00 00 00 38 00 00 00 00 00  .dc_table value=3 (3), target=L_0789D0, flag=0, pad=0
  0412: dc 00 04 00 00 00 4c 00 00 00 00 00  .dc_table value=4 (4), target=L_0789F0, flag=0, pad=0
L_0789B0:
  041E: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 01 14 00 00 02 ff 13 00 00 01 01 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[3], l[1], 1)
L_0789DA:
  0448: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0456: 68 00 22 fe ff ff                          JMP            ; goto L_07880A
L_0789EE:
  045C: 02 00                                      NOP            ; nop();
L_0789F0:
  045E: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_078A02:
  0470: e3 00 48 03 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_078D4A (else fallthrough; alternate target L_078A18)
L_078A18:
  0486: 5b 00 72 00 00 00 24 00 00 00 01 99 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(RANDOM_RANGE(0, 1)) goto L_078A8A (else fallthrough; alternate target L_078A3C)
L_078A3C:
  04AA: af 00 18 00 00 00 04 00 14 00 00 04 e6 07 00 00 01 01 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[2022] + (1)*4)
  04C2: af 00 1e 00 00 00 04 e6 07 00 00 01 01 00 00 00 06 04 e6 07 00 00 01 03 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 1*4) = *(uint32_t*)(&g[2022] + (3)*4)
  04E0: af 00 18 00 00 00 04 e6 07 00 00 01 03 00 00 00 06 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 3*4) = l[2]
L_078A8A:
  04F8: 5b 00 72 00 00 00 24 00 00 00 01 99 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(RANDOM_RANGE(0, 1)) goto L_078AFC (else fallthrough; alternate target L_078AAE)
L_078AAE:
  051C: af 00 18 00 00 00 04 00 14 00 00 04 e6 07 00 00 01 00 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[2022] + (0)*4)
  0534: af 00 1e 00 00 00 04 e6 07 00 00 01 00 00 00 00 06 04 e6 07 00 00 01 02 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 0*4) = *(uint32_t*)(&g[2022] + (2)*4)
  0552: af 00 18 00 00 00 04 e6 07 00 00 01 02 00 00 00 06 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 2*4) = l[2]
L_078AFC:
  056A: 5b 00 72 00 00 00 24 00 00 00 01 99 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(RANDOM_RANGE(0, 1)) goto L_078B6E (else fallthrough; alternate target L_078B20)
L_078B20:
  058E: af 00 18 00 00 00 04 00 14 00 00 04 e6 07 00 00 01 04 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[2022] + (4)*4)
  05A6: af 00 1e 00 00 00 04 e6 07 00 00 01 04 00 00 00 06 04 e6 07 00 00 01 07 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 4*4) = *(uint32_t*)(&g[2022] + (7)*4)
  05C4: af 00 18 00 00 00 04 e6 07 00 00 01 07 00 00 00 06 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 7*4) = l[2]
L_078B6E:
  05DC: 5b 00 72 00 00 00 24 00 00 00 01 99 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(RANDOM_RANGE(0, 1)) goto L_078BE0 (else fallthrough; alternate target L_078B92)
L_078B92:
  0600: af 00 18 00 00 00 04 00 14 00 00 04 e6 07 00 00 01 05 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[2022] + (5)*4)
  0618: af 00 1e 00 00 00 04 e6 07 00 00 01 05 00 00 00 06 04 e6 07 00 00 01 06 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 5*4) = *(uint32_t*)(&g[2022] + (6)*4)
  0636: af 00 18 00 00 00 04 e6 07 00 00 01 06 00 00 00 06 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 6*4) = l[2]
L_078BE0:
  064E: 5b 00 72 00 00 00 24 00 00 00 01 99 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(RANDOM_RANGE(0, 1)) goto L_078C52 (else fallthrough; alternate target L_078C04)
L_078C04:
  0672: af 00 18 00 00 00 04 00 14 00 00 04 e6 07 00 00 01 02 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[2022] + (2)*4)
  068A: af 00 1e 00 00 00 04 e6 07 00 00 01 02 00 00 00 06 04 e6 07 00 00 01 03 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 2*4) = *(uint32_t*)(&g[2022] + (3)*4)
  06A8: af 00 18 00 00 00 04 e6 07 00 00 01 03 00 00 00 06 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 3*4) = l[2]
L_078C52:
  06C0: 5b 00 72 00 00 00 24 00 00 00 01 99 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(RANDOM_RANGE(0, 1)) goto L_078CC4 (else fallthrough; alternate target L_078C76)
L_078C76:
  06E4: af 00 18 00 00 00 04 00 14 00 00 04 e6 07 00 00 01 04 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[2022] + (4)*4)
  06FC: af 00 1e 00 00 00 04 e6 07 00 00 01 04 00 00 00 06 04 e6 07 00 00 01 05 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 4*4) = *(uint32_t*)(&g[2022] + (5)*4)
  071A: af 00 18 00 00 00 04 e6 07 00 00 01 05 00 00 00 06 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 5*4) = l[2]
L_078CC4:
  0732: 5b 00 72 00 00 00 24 00 00 00 01 99 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(RANDOM_RANGE(0, 1)) goto L_078D36 (else fallthrough; alternate target L_078CE8)
L_078CE8:
  0756: af 00 18 00 00 00 04 00 14 00 00 04 e6 07 00 00 01 03 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[2022] + (3)*4)
  076E: af 00 1e 00 00 00 04 e6 07 00 00 01 03 00 00 00 06 04 e6 07 00 00 01 04 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 3*4) = *(uint32_t*)(&g[2022] + (4)*4)
  078C: af 00 18 00 00 00 04 e6 07 00 00 01 04 00 00 00 06 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + 4*4) = l[2]
L_078D36:
  07A4: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  07B2: 68 00 be fc ff ff                          JMP            ; goto L_078A02
