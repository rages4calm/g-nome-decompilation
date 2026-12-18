; G-NOME script resource #2062 (script ordinal 557)
; script-image virtual address (relative): 0x0002C2D0  size: 0x50 (80 bytes)
; file offset: 0x00045985   chunk: 1   fileIndex: 0
; instructions: 3  tables: 0  covered: 80/80

  0000: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 22 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 34, l[1])
  0024: af 00 20 00 00 00 01 7d 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetVelocityForward(l[0], l[1])
  0044: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
