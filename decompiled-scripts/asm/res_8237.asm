; G-NOME script resource #8237 (script ordinal 1754)
; script-image virtual address (relative): 0x000BE40A  size: 0x3A (58 bytes)
; file offset: 0x000D7ABF   chunk: 7   fileIndex: 0
; instructions: 4  tables: 0  covered: 58/58

  0000: d9 00 42 20 00 00 00 00 00 00 7b 09 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8258, callback=0, index_var=g[2427], call_on_wrap=0, increment=0);
  0012: af 00 18 00 00 00 04 fe 13 00 00 02 79 09 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[2425] + 1
  002A: c3 00 fe 13 00 00 ac 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=l[0], value=172);
  0036: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
