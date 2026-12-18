; G-NOME script resource #2123 (script ordinal 618)
; script-image virtual address (relative): 0x00030046  size: 0x122 (290 bytes)
; file offset: 0x000496FB   chunk: 1   fileIndex: 0
; instructions: 8  tables: 0  covered: 290/290

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_03005A (else fallthrough; alternate target L_030058)
L_030058:
  0012: a2 00                                      RETURN         ; halt / return
L_03005A:
  0014: af 00 14 00 00 00 04 03 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = -1
  0028: af 00 42 00 00 00 01 a5 01 00 00 02 fe 13 00 00 01 e0 07 00 00 02 01 14 00 00 02 ff 13 00 00 01 0a 00 00 00 01 64 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 06 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: insertTask(l[0], 2016, l[3], l[1], 10, 100, 0, 0, 0)
  006A: af 00 4e 00 00 00 04 03 14 00 00 01 a5 01 00 00 02 fe 13 00 00 01 e0 07 00 00 02 01 14 00 00 01 01 00 00 00 13 02 00 14 00 00 01 0a 00 00 00 01 3c 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 06 00 00 00 09 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = insertTask(l[0], 2016, l[3] - 1, l[2], 10, 60, 0, 0, 0)
  00B8: 5b 00 5e 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_03015C (else fallthrough; alternate target L_03010E)
L_03010E:
  00C8: af 00 4e 00 00 00 04 03 14 00 00 01 a5 01 00 00 02 fe 13 00 00 01 e8 07 00 00 02 01 14 00 00 01 02 00 00 00 13 01 00 00 00 00 01 d0 07 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 06 00 00 00 09 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = insertTask(l[0], 2024, l[3] - 2, 0, 2000, 0, 0, 0, 0)
L_03015C:
  0116: a1 00 0c 00 00 00 02 03 14 00 00 00        RETURN_EXPR    ; return expr: l[5]
