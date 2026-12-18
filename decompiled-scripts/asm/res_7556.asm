; G-NOME script resource #7556 (script ordinal 1608)
; script-image virtual address (relative): 0x000A5174  size: 0x2A0 (672 bytes)
; file offset: 0x000BE829   chunk: 6   fileIndex: 0
; instructions: 24  tables: 0  covered: 672/672

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0A5198:
  0024: e3 00 7c 02 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_0A5414 (else fallthrough; alternate target L_0A51AE)
L_0A51AE:
  003A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7581, l[1], 0)
  0064: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 ff 13 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7581, l[1], 1)
  008E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 ff 13 00 00 01 02 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7581, l[1], 2)
  00B8: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 ff 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7581, l[1], 3)
  00E2: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 ff 13 00 00 01 04 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(7581, l[1], 4)
  010C: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 ff 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(7581, l[1], 5)
  0136: 5b 00 56 01 00 00 28 00 00 00 02 fe 13 00 00 02 03 14 00 00 1a 27 0f 00 00 00 02 fe 13 00 00 02 05 14 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] >= l[5] && l[0] <= l[7]) goto L_0A5400 (else fallthrough; alternate target L_0A52D2)
L_0A52D2:
  015E: af 00 18 00 00 00 04 06 14 00 00 02 86 08 00 00 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[8] = g[2182] + l[1]
  0176: 5b 00 14 01 00 00 1c 00 00 00 02 ff 13 00 00 02 86 08 00 00 12 02 8d 08 00 00 19 00
        ; IF_EXPR  ; if !(l[1] + g[2182] < g[2189]) goto L_0A53FE (else fallthrough; alternate target L_0A5306)
L_0A5306:
  0192: af 00 12 00 00 00 04 89 08 00 00 02 06 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2185] = l[8]
  01A4: af 00 2a 00 00 00 04 5d 08 00 00 01 52 00 00 00 02 8b 08 00 00 02 89 08 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2141] = ARRAY_GET(g[2187], g[2185], 0)
  01CE: af 00 12 00 00 00 04 46 08 00 00 02 5d 08 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2118] = g[2141]
  01E0: af 00 2e 00 00 00 01 ce 00 00 00 01 92 1d 00 00 01 0c 00 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7570, 12, l[2], l[3], 0)
  020E: af 00 24 00 00 00 01 ce 00 00 00 01 92 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7570, 18, 0)
  0232: af 00 12 00 00 00 04 d6 03 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[982] = 1
  0244: af 00 2a 00 00 00 01 c1 00 00 00 01 ab 21 00 00 01 a9 21 00 00 01 00 00 00 00 01 00 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8619, 8617, 0, 0)
  026E: af 00 16 00 00 00 01 76 20 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8310()
  0284: 68 00 08 00 00 00                          JMP            ; goto L_0A5400
L_0A53FE:
  028A: 02 00                                      NOP            ; nop();
L_0A5400:
  028C: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  029A: 68 00 8a fd ff ff                          JMP            ; goto L_0A5198
