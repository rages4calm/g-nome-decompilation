; G-NOME script resource #7546 (script ordinal 1598)
; script-image virtual address (relative): 0x000A3B6E  size: 0x78 (120 bytes)
; file offset: 0x000BD223   chunk: 6   fileIndex: 0
; instructions: 6  tables: 0  covered: 120/120

  0000: 5b 00 12 00 00 00 10 00 00 00 02 8e 08 00 00 00
        ; IF_EXPR  ; if !(g[2190]) goto L_0A3B80 (else fallthrough; alternate target L_0A3B7E)
L_0A3B7E:
  0010: a2 00                                      RETURN         ; halt / return
L_0A3B80:
  0012: af 00 1e 00 00 00 04 c2 07 00 00 02 c2 07 00 00 01 01 00 00 00 12 01 0b 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: g[1986] = (g[1986] + 1) % 11
  0030: d9 00 a6 1d 00 00 00 00 00 00 c2 07 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7590, callback=0, index_var=g[1986], call_on_wrap=0, increment=0);
  0042: c2 00 a8 1d 00 00 00 00 00 00 10 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7592, value=0, fmt=dynstr(16), formatted=0);
  0054: af 00 24 00 00 00 01 ce 00 00 00 01 a7 1d 00 00 01 12 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7591, 18, 0)
