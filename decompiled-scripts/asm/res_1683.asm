; G-NOME script resource #1683 (script ordinal 298)
; script-image virtual address (relative): 0x0001AE20  size: 0x5C (92 bytes)
; file offset: 0x000344D5   chunk: 1   fileIndex: 0
; instructions: 3  tables: 0  covered: 92/92

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 3a 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 58)
  0026: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 01 05 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(1281, l[1], 0)
  0050: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
