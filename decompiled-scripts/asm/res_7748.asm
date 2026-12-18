; G-NOME script resource #7748 (script ordinal 1673)
; script-image virtual address (relative): 0x000AE320  size: 0x42 (66 bytes)
; file offset: 0x000C79D5   chunk: 7   fileIndex: 0
; instructions: 3  tables: 0  covered: 66/66

  0000: 3f 00 58 21 00 00 00 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(8536, dest=[l[0], l[1], l[2], l[3]]);
  0018: af 00 1e 00 00 00 04 02 14 00 00 02 00 14 00 00 02 fe 13 00 00 13 01 02 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[4] = (l[2] - l[0]) / 2
  0036: a1 00 0c 00 00 00 02 02 14 00 00 00        RETURN_EXPR    ; return expr: l[4]
