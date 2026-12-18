; G-NOME script resource #384 (script ordinal 95)
; script-image virtual address (relative): 0x00004C7C  size: 0x9E (158 bytes)
; file offset: 0x0001E331   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 158/158

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 35 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 53)
  0026: 5b 00 5a 00 00 00 2e 00 00 00 02 00 14 00 00 27 1c 00 00 00 01 2e 01 00 00 02 00 14 00 00 01 0e 00 00 00 0d 03 00 00 00 02 00 00 00 1d 00
        ; IF_EXPR  ; if !(l[2] && ListGetElem(l[2], 14)) goto L_004CFC (else fallthrough; alternate target L_004CD0)
L_004CD0:
  0054: af 00 26 00 00 00 04 00 14 00 00 01 2e 01 00 00 02 00 14 00 00 02 ff 13 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ListGetElem(l[2], l[1])
  007A: 68 00 18 00 00 00                          JMP            ; goto L_004D0E
L_004CFC:
  0080: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_004D0E:
  0092: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
