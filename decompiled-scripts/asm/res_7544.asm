; G-NOME script resource #7544 (script ordinal 1596)
; script-image virtual address (relative): 0x000A3AE4  size: 0x74 (116 bytes)
; file offset: 0x000BD199   chunk: 6   fileIndex: 0
; instructions: 4  tables: 0  covered: 116/116

  0000: 3f 00 a7 1d 00 00 00 00 fe 13 00 00 ff 13 00 00 00 14 00 00 01 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(7591, dest=[l[0], l[1], l[2], l[3]]);
  0018: af 00 18 00 00 00 04 02 14 00 00 02 00 14 00 00 01 0a 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[2] - 10
  0030: af 00 24 00 00 00 04 03 14 00 00 02 ff 13 00 00 02 01 14 00 00 02 ff 13 00 00 13 01 02 00 00 00 15 12 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[1] + (l[3] - l[1]) / 2
  0054: af 00 20 00 00 00 01 26 1e 00 00 02 02 14 00 00 02 03 14 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7718(l[4], l[5])
