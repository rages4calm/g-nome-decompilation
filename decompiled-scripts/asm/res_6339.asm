; G-NOME script resource #6339 (script ordinal 1466)
; script-image virtual address (relative): 0x0008442C  size: 0x42 (66 bytes)
; file offset: 0x0009DAE1   chunk: 5   fileIndex: 0
; instructions: 3  tables: 0  covered: 66/66

  0000: af 00 1e 00 00 00 04 33 08 00 00 02 33 08 00 00 01 01 00 00 00 12 01 09 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: g[2099] = (g[2099] + 1) % 9
  001E: d9 00 0c 1b 00 00 00 00 00 00 33 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6924, callback=0, index_var=g[2099], call_on_wrap=0, increment=0);
  0030: c2 00 ed 18 00 00 00 00 00 00 0c 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=6381, value=0, fmt=dynstr(12), formatted=0);
