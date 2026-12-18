; G-NOME script resource #7761 (script ordinal 1686)
; script-image virtual address (relative): 0x000AF944  size: 0x4C (76 bytes)
; file offset: 0x000C8FF9   chunk: 7   fileIndex: 0
; instructions: 4  tables: 0  covered: 76/76

  0000: af 00 18 00 00 00 04 ff 13 00 00 02 fe 13 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[0] + 1
  0018: 5b 00 28 00 00 00 16 00 00 00 02 ff 13 00 00 01 0b 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[1] >= 11) goto L_0AF984 (else fallthrough; alternate target L_0AF972)
L_0AF972:
  002E: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0AF984:
  0040: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
