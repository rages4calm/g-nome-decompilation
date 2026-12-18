; G-NOME script resource #4460 (script ordinal 1136)
; script-image virtual address (relative): 0x000645BC  size: 0xC2 (194 bytes)
; file offset: 0x0007DC71   chunk: 4   fileIndex: 0
; instructions: 8  tables: 0  covered: 194/194

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 2b 01 00 00 01 01 00 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ListCreate(1)
  0020: 5b 00 38 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_064614 (else fallthrough; alternate target L_0645EE)
L_0645EE:
  0032: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  004C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_064614:
  0058: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 01 69 11 00 00 01 01 00 00 00 01 6b 11 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 0, 4457, 1, 4459))) goto L_064672 (else fallthrough; alternate target L_06464C)
L_06464C:
  0090: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  00AA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_064672:
  00B6: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
