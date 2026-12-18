; G-NOME script resource #387 (script ordinal 98)
; script-image virtual address (relative): 0x00004E1C  size: 0x7A (122 bytes)
; file offset: 0x0001E4D1   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 122/122

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 35 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 53)
  0038: 5b 00 36 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_004E8A (else fallthrough; alternate target L_004E64)
L_004E64:
  0048: af 00 26 00 00 00 04 ff 13 00 00 01 2e 01 00 00 02 00 14 00 00 01 0d 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = ListGetElem(l[2], 13)
L_004E8A:
  006E: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
