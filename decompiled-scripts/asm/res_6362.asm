; G-NOME script resource #6362 (script ordinal 1489)
; script-image virtual address (relative): 0x00086A62  size: 0x42 (66 bytes)
; file offset: 0x000A0117   chunk: 5   fileIndex: 0
; instructions: 3  tables: 0  covered: 66/66

  0000: af 00 1e 00 00 00 04 38 08 00 00 02 38 08 00 00 01 01 00 00 00 12 01 10 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: g[2104] = (g[2104] + 1) % 16
  001E: d9 00 13 1b 00 00 00 00 00 00 38 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6931, callback=0, index_var=g[2104], call_on_wrap=0, increment=0);
  0030: c2 00 02 19 00 00 00 00 00 00 0d 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=6402, value=0, fmt=dynstr(13), formatted=0);
