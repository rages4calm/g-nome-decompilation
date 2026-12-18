; G-NOME script resource #7735 (script ordinal 1660)
; script-image virtual address (relative): 0x000AC06A  size: 0x288 (648 bytes)
; file offset: 0x000C571F   chunk: 7   fileIndex: 0
; instructions: 24  tables: 0  covered: 648/648

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0AC08E:
  0024: e3 00 64 02 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_0AC2F2 (else fallthrough; alternate target L_0AC0A4)
L_0AC0A4:
  003A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7928, l[1], 0)
  0064: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 ff 13 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7928, l[1], 1)
  008E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 ff 13 00 00 01 02 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7928, l[1], 2)
  00B8: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 ff 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7928, l[1], 3)
  00E2: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 ff 13 00 00 01 04 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(7928, l[1], 4)
  010C: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 f8 1e 00 00 02 ff 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(7928, l[1], 5)
  0136: 5b 00 3e 01 00 00 28 00 00 00 02 fe 13 00 00 02 03 14 00 00 1a 27 0f 00 00 00 02 fe 13 00 00 02 05 14 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] >= l[5] && l[0] <= l[7]) goto L_0AC2DE (else fallthrough; alternate target L_0AC1C8)
L_0AC1C8:
  015E: af 00 18 00 00 00 04 06 14 00 00 02 bb 08 00 00 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[8] = g[2235] + l[1]
  0176: 5b 00 fc 00 00 00 1c 00 00 00 02 ff 13 00 00 02 bb 08 00 00 12 02 c0 08 00 00 19 00
        ; IF_EXPR  ; if !(l[1] + g[2235] < g[2240]) goto L_0AC2DC (else fallthrough; alternate target L_0AC1FC)
L_0AC1FC:
  0192: 5b 00 a6 00 00 00 16 00 00 00 02 be 08 00 00 02 06 14 00 00 1c 00
        ; IF_EXPR  ; if !(g[2238] != l[8]) goto L_0AC2A2 (else fallthrough; alternate target L_0AC212)
L_0AC212:
  01A8: af 00 12 00 00 00 04 be 08 00 00 02 06 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2238] = l[8]
  01BA: af 00 20 00 00 00 01 ce 00 00 00 01 69 1e 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7785, 8)
  01DA: af 00 34 00 00 00 01 ce 00 00 00 01 69 1e 00 00 01 0c 00 00 00 02 00 14 00 00 01 78 00 00 00 12 02 01 14 00 00 01 00 00 00 00 0d 0a 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7785, 12, l[2] + 120, l[3], 0)
  020E: af 00 24 00 00 00 01 ce 00 00 00 01 69 1e 00 00 01 12 00 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7785, 18, 0)
  0232: 68 00 3a 00 00 00                          JMP            ; goto L_0AC2D6
L_0AC2A2:
  0238: af 00 14 00 00 00 04 be 08 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2238] = -1
  024C: af 00 20 00 00 00 01 ce 00 00 00 01 69 1e 00 00 01 08 00 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7785, 8)
L_0AC2D6:
  026C: 68 00 08 00 00 00                          JMP            ; goto L_0AC2DE
L_0AC2DC:
  0272: 02 00                                      NOP            ; nop();
L_0AC2DE:
  0274: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0282: 68 00 a2 fd ff ff                          JMP            ; goto L_0AC08E
