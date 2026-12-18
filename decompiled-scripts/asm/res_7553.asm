; G-NOME script resource #7553 (script ordinal 1605)
; script-image virtual address (relative): 0x000A4B8E  size: 0x324 (804 bytes)
; file offset: 0x000BE243   chunk: 6   fileIndex: 0
; instructions: 30  tables: 0  covered: 804/804

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 ff 13 00 00 02 86 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[2182]
  0024: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0A4BC4:
  0036: e3 00 8a 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_0A4C4E (else fallthrough; alternate target L_0A4BDA)
L_0A4BDA:
  004C: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(7581, l[0], 6)
  0076: 5b 00 36 00 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[8] != 0) goto L_0A4C3A (else fallthrough; alternate target L_0A4C1A)
L_0A4C1A:
  008C: af 00 20 00 00 00 01 ce 00 00 00 02 06 14 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[8], 8)
L_0A4C3A:
  00AC: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00BA: 68 00 7c ff ff ff                          JMP            ; goto L_0A4BC4
L_0A4C4E:
  00C0: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0A4C60:
  00D2: e3 00 0a 02 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_0A4E6A (else fallthrough; alternate target L_0A4C76)
L_0A4C76:
  00E8: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7581, l[0], 0)
  0112: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 fe 13 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7581, l[0], 1)
  013C: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 fe 13 00 00 01 02 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7581, l[0], 2)
  0166: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 fe 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7581, l[0], 3)
  0190: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 fe 13 00 00 01 04 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(7581, l[0], 4)
  01BA: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 fe 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(7581, l[0], 5)
  01E4: 5b 00 d4 00 00 00 16 00 00 00 02 ff 13 00 00 02 8d 08 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < g[2189]) goto L_0A4E46 (else fallthrough; alternate target L_0A4D88)
L_0A4D88:
  01FA: d9 00 9b 1d 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7579, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  020C: af 00 24 00 00 00 04 07 14 00 00 02 04 14 00 00 02 02 14 00 00 13 01 02 00 00 00 15 01 08 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[9] = (l[6] - l[4]) / 2 - 8
  0230: af 00 34 00 00 00 01 ce 00 00 00 02 87 08 00 00 01 0c 00 00 00 02 00 14 00 00 02 07 14 00 00 13 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2183], 12, l[2] - l[9], l[3], 0)
  0264: af 00 24 00 00 00 01 ce 00 00 00 02 87 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2183], 18, 0)
  0288: af 00 2a 00 00 00 01 c1 00 00 00 01 9d 1d 00 00 02 87 08 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7581, g[2183], l[0], 6)
  02B2: 68 00 08 00 00 00                          JMP            ; goto L_0A4E48
L_0A4E46:
  02B8: 02 00                                      NOP            ; nop();
L_0A4E48:
  02BA: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  02C8: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  02D6: 68 00 fc fd ff ff                          JMP            ; goto L_0A4C60
L_0A4E6A:
  02DC: af 00 24 00 00 00 01 ce 00 00 00 01 94 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7572, 18, 0)
  0300: af 00 24 00 00 00 01 ce 00 00 00 01 96 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7574, 18, 0)
