; G-NOME script resource #5465 (script ordinal 1272)
; script-image virtual address (relative): 0x000753A4  size: 0xC2 (194 bytes)
; file offset: 0x0008EA59   chunk: 4   fileIndex: 0
; instructions: 8  tables: 0  covered: 194/194

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 2b 01 00 00 01 01 00 00 00 0d 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ListCreate(1)
  0020: 5b 00 38 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_0753FC (else fallthrough; alternate target L_0753D6)
L_0753D6:
  0032: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  004C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0753FC:
  0058: 5b 00 5e 00 00 00 38 00 00 00 01 b7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 01 56 15 00 00 01 09 00 00 00 01 58 15 00 00 0e 02 00 00 00 06 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_439(l[0], l[1], 0, 5462, 9, 5464))) goto L_07545A (else fallthrough; alternate target L_075434)
L_075434:
  0090: af 00 1a 00 00 00 01 2c 01 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[1])
  00AA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_07545A:
  00B6: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
