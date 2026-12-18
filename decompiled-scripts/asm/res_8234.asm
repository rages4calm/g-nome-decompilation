; G-NOME script resource #8234 (script ordinal 1751)
; script-image virtual address (relative): 0x000BDFF2  size: 0x1D6 (470 bytes)
; file offset: 0x000D76A7   chunk: 7   fileIndex: 0
; instructions: 14  tables: 0  covered: 470/470

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0BE016:
  0024: e3 00 b2 01 00 00 28 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 27 0f 00 00 00 02 ff 13 00 00 02 7c 09 00 00 18 1d 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8 && l[1] <= g[2428]) goto L_0BE1C8 (else fallthrough; alternate target L_0BE03E)
L_0BE03E:
  004C: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 44 20 00 00 02 ff 13 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(8260, l[1], 0)
  0076: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 44 20 00 00 02 ff 13 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(8260, l[1], 1)
  00A0: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 44 20 00 00 02 ff 13 00 00 01 02 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(8260, l[1], 2)
  00CA: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 44 20 00 00 02 ff 13 00 00 01 03 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(8260, l[1], 3)
  00F4: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 44 20 00 00 02 ff 13 00 00 01 04 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(8260, l[1], 4)
  011E: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 44 20 00 00 02 ff 13 00 00 01 05 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(8260, l[1], 5)
  0148: 5b 00 7a 00 00 00 28 00 00 00 02 fe 13 00 00 02 03 14 00 00 1a 27 0f 00 00 00 02 fe 13 00 00 02 05 14 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] >= l[5] && l[0] <= l[7]) goto L_0BE1B4 (else fallthrough; alternate target L_0BE162)
L_0BE162:
  0170: af 00 2e 00 00 00 01 ce 00 00 00 01 36 20 00 00 01 0c 00 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 08 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8246, 12, l[2], l[3], 0)
  019E: af 00 24 00 00 00 01 ce 00 00 00 01 36 20 00 00 01 12 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8246, 18, 0)
L_0BE1B4:
  01C2: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  01D0: 68 00 54 fe ff ff                          JMP            ; goto L_0BE016
