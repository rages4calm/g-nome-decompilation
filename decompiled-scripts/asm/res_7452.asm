; G-NOME script resource #7452 (script ordinal 1580)
; script-image virtual address (relative): 0x000A0C06  size: 0x3E (62 bytes)
; file offset: 0x000BA2BB   chunk: 6   fileIndex: 0
; instructions: 4  tables: 0  covered: 62/62

  0000: d9 00 35 1d 00 00 1d 1d 00 00 81 08 00 00 01 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7477, callback=7453, index_var=g[2177], call_on_wrap=1, increment=0);
  0012: c2 00 7f 08 00 00 00 00 00 00 0f 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2175], value=0, fmt=dynstr(15), formatted=0);
  0024: af 00 0e 00 00 00 04 81 08 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2177]))++
  0032: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
