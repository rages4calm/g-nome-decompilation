; G-NOME script resource #2051 (script ordinal 546)
; script-image virtual address (relative): 0x0002BBCC  size: 0x6A (106 bytes)
; file offset: 0x00045281   chunk: 1   fileIndex: 0
; instructions: 4  tables: 0  covered: 106/106

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], l[1])
  0026: af 00 14 00 00 00 04 01 14 00 00 28 02 00 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = &l[3] + l[2]
  003A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 02 ff 13 00 00 02 01 14 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], l[1], l[3])
  005E: a1 00 0c 00 00 00 02 01 14 00 00 00        RETURN_EXPR    ; return expr: l[3]
