; G-NOME script resource #912 (script ordinal 200)
; script-image virtual address (relative): 0x0000F1E0  size: 0x54 (84 bytes)
; file offset: 0x00028895   chunk: 0   fileIndex: 0
; instructions: 3  tables: 0  covered: 84/84

  0000: 71 00 77 03 00 00 02 00 00 00 00 00        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(887, 2);
  000C: af 00 2e 00 00 00 01 ce 00 00 00 01 77 03 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(887, 12, l[0], l[1], 0)
  003A: af 00 1a 00 00 00 01 8f 03 00 00 02 13 07 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_911(g[1811])
