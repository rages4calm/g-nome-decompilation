; G-NOME script resource #7608 (script ordinal 1621)
; script-image virtual address (relative): 0x000A6D98  size: 0x32A (810 bytes)
; file offset: 0x000C044D   chunk: 6   fileIndex: 0
; instructions: 30  tables: 0  covered: 810/810

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 ff 13 00 00 02 8f 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[2191]
  0024: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0A6DCE:
  0036: e3 00 8a 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_0A6E58 (else fallthrough; alternate target L_0A6DE4)
L_0A6DE4:
  004C: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 01 1e 1e 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(7710, l[0], 6)
  0076: 5b 00 36 00 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[8] != 0) goto L_0A6E44 (else fallthrough; alternate target L_0A6E24)
L_0A6E24:
  008C: af 00 20 00 00 00 01 ce 00 00 00 02 06 14 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[8], 8)
L_0A6E44:
  00AC: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00BA: 68 00 7c ff ff ff                          JMP            ; goto L_0A6DCE
L_0A6E58:
  00C0: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0A6E6A:
  00D2: e3 00 10 02 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_0A707A (else fallthrough; alternate target L_0A6E80)
L_0A6E80:
  00E8: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 1e 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7710, l[0], 0)
  0112: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 1e 1e 00 00 02 fe 13 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7710, l[0], 1)
  013C: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 1e 1e 00 00 02 fe 13 00 00 01 02 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7710, l[0], 2)
  0166: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 1e 1e 00 00 02 fe 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7710, l[0], 3)
  0190: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 1e 1e 00 00 02 fe 13 00 00 01 04 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(7710, l[0], 4)
  01BA: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 1e 1e 00 00 02 fe 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(7710, l[0], 5)
  01E4: 5b 00 da 00 00 00 16 00 00 00 02 ff 13 00 00 02 94 08 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < g[2196]) goto L_0A7056 (else fallthrough; alternate target L_0A6F92)
L_0A6F92:
  01FA: d9 00 e0 1d 00 00 00 00 00 00 ff 13 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7648, callback=0, index_var=l[1], call_on_wrap=0, increment=0);
  020C: af 00 24 00 00 00 04 07 14 00 00 02 04 14 00 00 02 02 14 00 00 13 01 02 00 00 00 15 01 04 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[9] = (l[6] - l[4]) / 2 - 4
  0230: af 00 3a 00 00 00 01 ce 00 00 00 02 90 08 00 00 01 0c 00 00 00 02 00 14 00 00 02 07 14 00 00 13 02 01 14 00 00 01 09 00 00 00 12 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2192], 12, l[2] - l[9], l[3] + 9, 0)
  026A: af 00 24 00 00 00 01 ce 00 00 00 02 90 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2192], 18, 0)
  028E: af 00 2a 00 00 00 01 c1 00 00 00 01 1e 1e 00 00 02 90 08 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7710, g[2192], l[0], 6)
  02B8: 68 00 08 00 00 00                          JMP            ; goto L_0A7058
L_0A7056:
  02BE: 02 00                                      NOP            ; nop();
L_0A7058:
  02C0: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  02CE: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  02DC: 68 00 f6 fd ff ff                          JMP            ; goto L_0A6E6A
L_0A707A:
  02E2: af 00 24 00 00 00 01 ce 00 00 00 01 cd 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7629, 18, 0)
  0306: af 00 24 00 00 00 01 ce 00 00 00 01 cf 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7631, 18, 0)
