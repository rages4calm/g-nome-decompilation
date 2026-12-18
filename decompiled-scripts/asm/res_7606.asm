; G-NOME script resource #7606 (script ordinal 1619)
; script-image virtual address (relative): 0x000A6CB8  size: 0x56 (86 bytes)
; file offset: 0x000C036D   chunk: 6   fileIndex: 0
; instructions: 5  tables: 0  covered: 86/86

  0000: d9 00 e1 1d 00 00 1d 1d 00 00 93 08 00 00 01 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7649, callback=7453, index_var=g[2195], call_on_wrap=1, increment=0);
  0012: c2 00 91 08 00 00 00 00 00 00 12 00 00 00 01 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=g[2193], value=0, fmt=dynstr(18), formatted=0);
  0024: af 00 18 00 00 00 04 95 08 00 00 02 93 08 00 00 06 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2197] + g[2195]*4) = l[0]
  003C: af 00 0e 00 00 00 04 93 08 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2195]))++
  004A: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
