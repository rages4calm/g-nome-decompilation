; G-NOME script resource #7557 (script ordinal 1609)
; script-image virtual address (relative): 0x000A5414  size: 0x3A (58 bytes)
; file offset: 0x000BEAC9   chunk: 6   fileIndex: 0
; instructions: 4  tables: 0  covered: 58/58

  0000: d9 00 9b 1d 00 00 00 00 00 00 89 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7579, callback=0, index_var=g[2185], call_on_wrap=0, increment=0);
  0012: af 00 18 00 00 00 04 fe 13 00 00 02 87 08 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[2183] + 1
  002A: c3 00 fe 13 00 00 ac 00 00 00 01 00        SET_UI_VALUE   ; SET_UI_VALUE(ui=l[0], value=172);
  0036: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
