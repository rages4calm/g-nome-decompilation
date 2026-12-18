; G-NOME script resource #5951 (script ordinal 1354)
; script-image virtual address (relative): 0x0007A40C  size: 0x360 (864 bytes)
; file offset: 0x00093AC1   chunk: 5   fileIndex: 0
; instructions: 39  tables: 1  covered: 864/864
; embedded 0xdc table: 5 x 12 bytes at 0x0007A632..0x0007A66E (owner L_07A4E6)

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_07A41E:
  0012: e3 00 4e 03 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_07A76C (else fallthrough; alternate target L_07A434)
L_07A434:
  0028: 5b 00 24 03 00 00 28 00 00 00 04 e6 07 00 00 02 ff 13 00 00 03 01 00 00 00 00 1b 26 09 00 00 00 02 c0 07 00 00 1e 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2022] + (l[1])*4) > 0 || g[1984]) goto L_07A758 (else fallthrough; alternate target L_07A45C)
L_07A45C:
  0050: 5b 00 18 02 00 00 16 00 00 00 04 e6 07 00 00 02 ff 13 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2022] + (l[1])*4)) goto L_07A674 (else fallthrough; alternate target L_07A472)
L_07A472:
  0066: af 00 26 00 00 00 04 00 14 00 00 01 31 1e 00 00 04 e6 07 00 00 02 ff 13 00 00 03 0e 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = script_7729(*(uint32_t*)(&g[2022] + (l[1])*4))
  008C: af 00 28 00 00 00 01 17 00 00 00 01 18 00 00 00 02 00 14 00 00 0e 05 00 00 00 01 00 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_23(script_24(l[2]))
  00B4: af 00 26 00 00 00 04 01 14 00 00 01 32 1e 00 00 04 e6 07 00 00 02 ff 13 00 00 03 0e 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_7730(*(uint32_t*)(&g[2022] + (l[1])*4))
  00DA: db 00 16 00 00 00 4c 01 00 00 88 01 00 00 05 00 02 01 14 00 00 00
        ; SWITCH_EXPR  ; switch, 5 cases; table @0x7a632; default -> L_07A66E
L_07A4FC:
  00F0: af 00 1e 00 00 00 04 03 14 00 00 02 ff 13 00 00 01 04 00 00 00 16 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[1] % 4 + 1
  010E: 5b 00 2e 00 00 00 16 00 00 00 02 03 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 1) goto L_07A548 (else fallthrough; alternate target L_07A530)
L_07A530:
  0124: af 00 12 00 00 00 04 02 14 00 00 01 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 5
  0136: 68 00 8a 00 00 00                          JMP            ; goto L_07A5CC
L_07A548:
  013C: 5b 00 2e 00 00 00 16 00 00 00 02 03 14 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 2) goto L_07A576 (else fallthrough; alternate target L_07A55E)
L_07A55E:
  0152: af 00 12 00 00 00 04 02 14 00 00 01 17 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 23
  0164: 68 00 5c 00 00 00                          JMP            ; goto L_07A5CC
L_07A576:
  016A: 5b 00 2e 00 00 00 16 00 00 00 02 03 14 00 00 01 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 3) goto L_07A5A4 (else fallthrough; alternate target L_07A58C)
L_07A58C:
  0180: af 00 12 00 00 00 04 02 14 00 00 01 0a 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 10
  0192: 68 00 2e 00 00 00                          JMP            ; goto L_07A5CC
L_07A5A4:
  0198: 5b 00 28 00 00 00 16 00 00 00 02 03 14 00 00 01 04 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 4) goto L_07A5CC (else fallthrough; alternate target L_07A5BA)
L_07A5BA:
  01AE: af 00 12 00 00 00 04 02 14 00 00 01 11 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 17
L_07A5CC:
  01C0: 68 00 a2 00 00 00                          JMP            ; goto L_07A66E
L_07A5D2:
  01C6: af 00 12 00 00 00 04 02 14 00 00 01 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 5
  01D8: 68 00 8a 00 00 00                          JMP            ; goto L_07A66E
L_07A5EA:
  01DE: af 00 12 00 00 00 04 02 14 00 00 01 17 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 23
  01F0: 68 00 72 00 00 00                          JMP            ; goto L_07A66E
L_07A602:
  01F6: af 00 12 00 00 00 04 02 14 00 00 01 0a 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 10
  0208: 68 00 5a 00 00 00                          JMP            ; goto L_07A66E
L_07A61A:
  020E: af 00 12 00 00 00 04 02 14 00 00 01 11 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 17
  0220: 68 00 42 00 00 00                          JMP            ; goto L_07A66E
; --- embedded switch table: 5 records x 12 bytes ---
  0226: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_07A648, flag=0, pad=0
  0232: dc 00 01 00 00 00 ec 00 00 00 00 00  .dc_table value=1 (1), target=L_07A72A, flag=0, pad=0
  023E: dc 00 02 00 00 00 04 01 00 00 00 00  .dc_table value=2 (2), target=L_07A74E, flag=0, pad=0
  024A: dc 00 03 00 00 00 1c 01 00 00 00 00  .dc_table value=3 (3), target=L_07A772, flag=0, pad=0
  0256: dc 00 04 00 00 00 34 01 00 00 00 00  .dc_table value=4 (4), target=L_07A796, flag=0, pad=0
L_07A66E:
  0262: 68 00 2e 00 00 00                          JMP            ; goto L_07A69C
L_07A674:
  0268: af 00 14 00 00 00 04 00 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = -1
  027C: af 00 14 00 00 00 04 02 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = -1
L_07A69C:
  0290: af 00 30 00 00 00 01 c1 00 00 00 02 fe 13 00 00 01 00 00 00 00 04 ec 02 00 00 02 ff 13 00 00 03 01 06 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[0], 0, *(uint32_t*)(&g[748] + (l[1])*4), 6)
  02C0: 5b 00 46 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[4] >= 0) goto L_07A712 (else fallthrough; alternate target L_07A6E2)
L_07A6E2:
  02D6: af 00 30 00 00 00 01 c1 00 00 00 02 fe 13 00 00 02 02 14 00 00 04 ec 02 00 00 02 ff 13 00 00 03 01 00 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[0], l[4], *(uint32_t*)(&g[748] + (l[1])*4), 0)
L_07A712:
  0306: 5b 00 46 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[2] >= 0) goto L_07A758 (else fallthrough; alternate target L_07A728)
L_07A728:
  031C: af 00 30 00 00 00 01 c1 00 00 00 02 fe 13 00 00 02 00 14 00 00 04 00 03 00 00 02 ff 13 00 00 03 01 00 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[0], l[2], *(uint32_t*)(&g[768] + (l[1])*4), 0)
L_07A758:
  034C: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  035A: 68 00 b8 fc ff ff                          JMP            ; goto L_07A41E
