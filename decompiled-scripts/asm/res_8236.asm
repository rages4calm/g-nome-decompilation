; G-NOME script resource #8236 (script ordinal 1753)
; script-image virtual address (relative): 0x000BE1E8  size: 0x222 (546 bytes)
; file offset: 0x000D789D   chunk: 7   fileIndex: 0
; instructions: 21  tables: 0  covered: 546/546

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0BE20C:
  0024: e3 00 fe 01 00 00 28 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 27 0f 00 00 00 02 ff 13 00 00 02 7c 09 00 00 18 1d 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8 && l[1] <= g[2428]) goto L_0BE40A (else fallthrough; alternate target L_0BE234)
L_0BE234:
  004C: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 44 20 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(8260, l[1], 0)
  0076: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 44 20 00 00 02 ff 13 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(8260, l[1], 1)
  00A0: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 44 20 00 00 02 ff 13 00 00 01 02 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(8260, l[1], 2)
  00CA: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 44 20 00 00 02 ff 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(8260, l[1], 3)
  00F4: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 44 20 00 00 02 ff 13 00 00 01 04 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(8260, l[1], 4)
  011E: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 44 20 00 00 02 ff 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(8260, l[1], 5)
  0148: 5b 00 c6 00 00 00 28 00 00 00 02 fe 13 00 00 02 03 14 00 00 1a 27 0f 00 00 00 02 fe 13 00 00 02 05 14 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] >= l[5] && l[0] <= l[7]) goto L_0BE3F6 (else fallthrough; alternate target L_0BE358)
L_0BE358:
  0170: af 00 18 00 00 00 04 06 14 00 00 02 78 09 00 00 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[8] = g[2424] + l[1]
  0188: 5b 00 84 00 00 00 1c 00 00 00 02 ff 13 00 00 02 78 09 00 00 12 02 7c 09 00 00 19 00
        ; IF_EXPR  ; if !(l[1] + g[2424] < g[2428]) goto L_0BE3F4 (else fallthrough; alternate target L_0BE38C)
L_0BE38C:
  01A4: af 00 12 00 00 00 04 7b 09 00 00 02 06 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2427] = l[8]
  01B6: af 00 12 00 00 00 04 5d 08 00 00 02 7b 09 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2141] = g[2427]
  01C8: af 00 12 00 00 00 04 47 08 00 00 02 7b 09 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2119] = g[2427]
  01DA: af 00 16 00 00 00 01 27 20 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8231()
  01F0: af 00 16 00 00 00 01 60 1c 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7264()
  0206: 68 00 08 00 00 00                          JMP            ; goto L_0BE3F6
L_0BE3F4:
  020C: 02 00                                      NOP            ; nop();
L_0BE3F6:
  020E: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  021C: 68 00 08 fe ff ff                          JMP            ; goto L_0BE20C
