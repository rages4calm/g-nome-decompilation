; G-NOME script resource #386 (script ordinal 97)
; script-image virtual address (relative): 0x00004DC2  size: 0x5A (90 bytes)
; file offset: 0x0001E477   chunk: 0   fileIndex: 0
; instructions: 3  tables: 0  covered: 90/90

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 35 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 53)
  0026: 5b 00 34 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_004E1C (else fallthrough; alternate target L_004DF8)
L_004DF8:
  0036: af 00 24 00 00 00 01 31 01 00 00 02 ff 13 00 00 01 0b 00 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[1], 11, 1)
