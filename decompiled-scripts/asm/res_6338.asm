; G-NOME script resource #6338 (script ordinal 1465)
; script-image virtual address (relative): 0x000843EA  size: 0x42 (66 bytes)
; file offset: 0x0009DA9F   chunk: 5   fileIndex: 0
; instructions: 3  tables: 0  covered: 66/66

  0000: af 00 1e 00 00 00 04 34 08 00 00 02 34 08 00 00 01 01 00 00 00 12 01 04 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: g[2100] = (g[2100] + 1) % 4
  001E: d9 00 0d 1b 00 00 00 00 00 00 34 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=6925, callback=0, index_var=g[2100], call_on_wrap=0, increment=0);
  0030: c2 00 f1 18 00 00 00 00 00 00 0c 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=6385, value=0, fmt=dynstr(12), formatted=0);
