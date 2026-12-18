; G-NOME script resource #6368 (script ordinal 1495)
; script-image virtual address (relative): 0x00087014  size: 0x122 (290 bytes)
; file offset: 0x000A06C9   chunk: 5   fileIndex: 0
; instructions: 16  tables: 0  covered: 290/290

  0000: 02 00                                      NOP            ; nop();
  0002: af 00 12 00 00 00 04 3b 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2107] = 0
  0014: d9 00 36 08 00 00 00 00 00 00 35 08 00 00 00 00 01 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=g[2102], callback=0, index_var=g[2101], call_on_wrap=0, increment=0);
  0026: af 00 20 00 00 00 01 ce 00 00 00 02 31 08 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2097], 8)
  0046: d9 00 3a 08 00 00 00 00 00 00 35 08 00 00 00 00 01 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=g[2106], callback=0, index_var=g[2101], call_on_wrap=0, increment=0);
  0058: c3 00 30 08 00 00 ac 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=g[2096], value=172);
  0064: 5b 00 26 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_08709E (else fallthrough; alternate target L_087088)
L_087088:
  0074: 02 00                                      NOP            ; nop();
  0076: 02 00                                      NOP            ; nop();
  0078: c2 00 30 08 00 00 00 00 00 00 0d 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2096], value=0, fmt=dynstr(13), formatted=0);
L_08709E:
  008A: 6b 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(0, 0);
  009C: af 00 12 00 00 00 04 3b 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2107] = 0
  00AE: af 00 16 00 00 00 01 d9 18 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6361()
  00C4: af 00 1a 00 00 00 01 b5 18 00 00 02 1e 08 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6325(g[2078])
  00DE: af 00 20 00 00 00 01 ce 00 00 00 01 03 19 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6403, 8)
  00FE: af 00 24 00 00 00 01 ce 00 00 00 02 31 08 00 00 01 12 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2097], 18, 0)
