; G-NOME script resource #380 (script ordinal 91)
; script-image virtual address (relative): 0x000049AE  size: 0xBC (188 bytes)
; file offset: 0x0001E063   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 188/188

  0000: af 00 20 00 00 00 04 fe 13 00 00 01 2b 01 00 00 01 12 00 00 00 0d 01 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ListCreate(18)
  0020: af 00 24 00 00 00 01 31 01 00 00 02 fe 13 00 00 01 0e 00 00 00 01 0a 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[0], 14, 10)
  0044: af 00 24 00 00 00 01 31 01 00 00 02 fe 13 00 00 01 0f 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[0], 15, 0)
  0068: af 00 24 00 00 00 01 31 01 00 00 02 fe 13 00 00 01 10 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[0], 16, 0)
  008C: af 00 24 00 00 00 01 31 01 00 00 02 fe 13 00 00 01 11 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[0], 17, 0)
  00B0: a1 00 0c 00 00 00 02 fe 13 00 00 00        RETURN_EXPR    ; return expr: l[0]
