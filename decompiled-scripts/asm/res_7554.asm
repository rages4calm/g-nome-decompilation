; G-NOME script resource #7554 (script ordinal 1606)
; script-image virtual address (relative): 0x000A4EB2  size: 0x224 (548 bytes)
; file offset: 0x000BE567   chunk: 6   fileIndex: 0
; instructions: 18  tables: 0  covered: 548/548

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0A4ED6:
  0024: e3 00 00 02 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_0A50D6 (else fallthrough; alternate target L_0A4EEC)
L_0A4EEC:
  003A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 ff 13 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7581, l[1], 0)
  0064: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 ff 13 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7581, l[1], 1)
  008E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 ff 13 00 00 01 02 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7581, l[1], 2)
  00B8: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 ff 13 00 00 01 03 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7581, l[1], 3)
  00E2: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 ff 13 00 00 01 04 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(7581, l[1], 4)
  010C: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 ff 13 00 00 01 05 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(7581, l[1], 5)
  0136: 5b 00 da 00 00 00 28 00 00 00 02 fe 13 00 00 02 03 14 00 00 1a 27 0f 00 00 00 02 fe 13 00 00 02 05 14 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] >= l[5] && l[0] <= l[7]) goto L_0A50C2 (else fallthrough; alternate target L_0A5010)
L_0A5010:
  015E: af 00 2e 00 00 00 01 ce 00 00 00 01 90 1d 00 00 01 0c 00 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 08 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7568, 12, l[2], l[3], 0)
  018C: af 00 24 00 00 00 01 ce 00 00 00 01 90 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7568, 18, 0)
  01B0: af 00 18 00 00 00 04 02 14 00 00 02 ff 13 00 00 02 86 08 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[1] + g[2182]
  01C8: d9 00 8c 08 00 00 00 00 00 00 02 14 00 00 00 00 01 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=g[2188], callback=0, index_var=l[4], call_on_wrap=0, increment=0);
  01DA: c2 00 aa 1d 00 00 00 00 00 00 10 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7594, value=0, fmt=dynstr(16), formatted=0);
  01EC: af 00 24 00 00 00 01 ce 00 00 00 01 a9 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7593, 18, 0)
L_0A50C2:
  0210: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  021E: 68 00 06 fe ff ff                          JMP            ; goto L_0A4ED6
