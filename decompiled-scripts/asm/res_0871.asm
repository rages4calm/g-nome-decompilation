; G-NOME script resource #871 (script ordinal 186)
; script-image virtual address (relative): 0x0000DC38  size: 0x9E (158 bytes)
; file offset: 0x000272ED   chunk: 0   fileIndex: 0
; instructions: 4  tables: 0  covered: 158/158

  0000: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[0], l[1], 3)
  002A: af 00 20 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 08 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 8)
  004A: af 00 2a 00 00 00 01 c1 00 00 00 02 fe 13 00 00 01 01 00 00 00 0f 02 ff 13 00 00 01 06 00 00 00 0d 03 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[0], -1, l[1], 6)
  0074: af 00 2a 00 00 00 01 c1 00 00 00 02 fe 13 00 00 01 00 00 00 00 02 ff 13 00 00 01 05 00 00 00 0d 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[0], 0, l[1], 5)
