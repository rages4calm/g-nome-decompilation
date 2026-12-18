; G-NOME script resource #2528 (script ordinal 861)
; script-image virtual address (relative): 0x0004A518  size: 0x88 (136 bytes)
; file offset: 0x00063BCD   chunk: 3   fileIndex: 0
; instructions: 3  tables: 0  covered: 136/136

  0000: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 fe 13 00 00 01 02 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[1], l[0], 2)
  002A: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 fe 13 00 00 01 03 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[1], l[0], 3)
  0054: af 00 34 00 00 00 01 5b 01 00 00 02 00 14 00 00 01 00 00 00 00 02 01 14 00 00 01 00 00 00 00 01 00 00 00 00 01 64 00 00 00 0d 04 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCamera(l[2], 0, l[3], 0, 0, 100)
