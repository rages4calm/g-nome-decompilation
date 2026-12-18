; G-NOME script resource #2526 (script ordinal 859)
; script-image virtual address (relative): 0x00049E52  size: 0x84 (132 bytes)
; file offset: 0x00063507   chunk: 3   fileIndex: 0
; instructions: 4  tables: 0  covered: 132/132

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 27 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 39)
  0026: af 00 1a 00 00 00 01 22 00 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[1])
  0040: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 27 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 39, 0)
  0064: af 00 20 00 00 00 01 e4 08 00 00 02 fe 13 00 00 01 01 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2276(l[0], 1)
