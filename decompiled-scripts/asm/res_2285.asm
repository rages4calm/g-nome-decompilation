; G-NOME script resource #2285 (script ordinal 749)
; script-image virtual address (relative): 0x0003C69A  size: 0x24A (586 bytes)
; file offset: 0x00055D4F   chunk: 2   fileIndex: 0
; instructions: 22  tables: 0  covered: 586/586

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 55 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 85)
  0026: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0038: 5b 00 c8 01 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_03C89A (else fallthrough; alternate target L_03C6E2)
L_03C6E2:
  0048: af 00 2c 00 00 00 04 02 14 00 00 01 44 00 00 00 02 01 14 00 00 01 00 00 00 00 0d 09 00 00 00 02 00 00 00 01 01 00 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_HEADER_FIELD(l[3], 0) - 1
  0074: 5b 00 2e 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 0) goto L_03C73C (else fallthrough; alternate target L_03C724)
L_03C724:
  008A: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
  009C: 68 00 18 00 00 00                          JMP            ; goto L_03C74E
L_03C73C:
  00A2: af 00 12 00 00 00 04 06 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 1
L_03C74E:
  00B4: e3 00 46 01 00 00 16 00 00 00 02 06 14 00 00 02 02 14 00 00 18 00
        ; IF_EXPR_ALT  ; if !(l[8] <= l[4]) goto L_03C894 (else fallthrough; alternate target L_03C764)
L_03C764:
  00CA: af 00 30 00 00 00 04 03 14 00 00 02 00 14 00 00 01 52 00 00 00 02 01 14 00 00 02 06 14 00 00 01 02 00 00 00 0d 09 00 00 00 03 00 00 00 14 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[2] * ARRAY_GET(l[3], l[8], 2)
  00FA: af 00 2a 00 00 00 01 c1 00 00 00 02 01 14 00 00 02 03 14 00 00 02 06 14 00 00 01 02 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[3], l[5], l[8], 2)
  0124: af 00 2a 00 00 00 01 c1 00 00 00 02 01 14 00 00 02 03 14 00 00 02 06 14 00 00 01 03 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[3], l[5], l[8], 3)
  014E: af 00 14 00 00 00 04 05 14 00 00 28 02 03 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[7] = &l[7] + l[5]
  0162: af 00 30 00 00 00 04 04 14 00 00 02 ff 13 00 00 01 52 00 00 00 02 01 14 00 00 02 06 14 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 14 08 00
        ; EVAL_EXPR  ; eval: l[6] = l[1] * ARRAY_GET(l[3], l[8], 0)
  0192: af 00 2a 00 00 00 01 c1 00 00 00 02 01 14 00 00 02 04 14 00 00 02 06 14 00 00 01 00 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[3], l[6], l[8], 0)
  01BC: af 00 2a 00 00 00 01 c1 00 00 00 02 01 14 00 00 02 04 14 00 00 02 06 14 00 00 01 01 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[3], l[6], l[8], 1)
  01E6: af 00 0e 00 00 00 04 06 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[8]))++
  01F4: 68 00 c0 fe ff ff                          JMP            ; goto L_03C74E
L_03C894:
  01FA: 68 00 08 00 00 00                          JMP            ; goto L_03C89C
L_03C89A:
  0200: 02 00                                      NOP            ; nop();
L_03C89C:
  0202: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 33 00 00 00 02 05 14 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 51, l[7])
  0226: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 60 00 00 00 02 05 14 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 96, l[7])
