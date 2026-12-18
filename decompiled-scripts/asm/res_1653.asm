; G-NOME script resource #1653 (script ordinal 268)
; script-image virtual address (relative): 0x00016E34  size: 0x7A (122 bytes)
; file offset: 0x000304E9   chunk: 0   fileIndex: 0
; instructions: 4  tables: 0  covered: 122/122

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 20 00 00 00 04 00 14 00 00 01 19 00 00 00 01 02 05 00 00 0d 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = COPY_RESOURCE(1282)
  0032: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 42 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 66, l[2])
  0056: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 43 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 67, 0)
