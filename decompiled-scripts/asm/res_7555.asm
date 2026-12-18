; G-NOME script resource #7555 (script ordinal 1607)
; script-image virtual address (relative): 0x000A50D6  size: 0x9E (158 bytes)
; file offset: 0x000BE78B   chunk: 6   fileIndex: 0
; instructions: 6  tables: 0  covered: 158/158

  0000: af 00 20 00 00 00 01 ce 00 00 00 01 90 1d 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7568, 8)
  0020: af 00 20 00 00 00 01 ce 00 00 00 01 a9 1d 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7593, 8)
  0040: 5b 00 5e 00 00 00 16 00 00 00 02 89 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2185] >= 0) goto L_0A5174 (else fallthrough; alternate target L_0A512C)
L_0A512C:
  0056: d9 00 8c 08 00 00 00 00 00 00 89 08 00 00 00 00 01 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=g[2188], callback=0, index_var=g[2185], call_on_wrap=0, increment=0);
  0068: c2 00 aa 1d 00 00 00 00 00 00 10 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7594, value=0, fmt=dynstr(16), formatted=0);
  007A: af 00 24 00 00 00 01 ce 00 00 00 01 a9 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7593, 18, 0)
