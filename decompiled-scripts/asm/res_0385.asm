; G-NOME script resource #385 (script ordinal 96)
; script-image virtual address (relative): 0x00004D1A  size: 0xA8 (168 bytes)
; file offset: 0x0001E3CF   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 168/168

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 35 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 53)
  0026: 5b 00 82 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_004DC2 (else fallthrough; alternate target L_004D50)
L_004D50:
  0036: 5b 00 72 00 00 00 2a 00 00 00 01 2e 01 00 00 02 00 14 00 00 01 0d 00 00 00 0d 03 00 00 00 02 00 00 00 02 ff 13 00 00 1c 00 00
        ; IF_EXPR  ; if !(ListGetElem(l[2], 13) != l[1]) goto L_004DC2 (else fallthrough; alternate target L_004D7A)
L_004D7A:
  0060: af 00 24 00 00 00 01 31 01 00 00 02 00 14 00 00 01 0d 00 00 00 02 ff 13 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[2], 13, l[1])
  0084: af 00 24 00 00 00 01 31 01 00 00 02 00 14 00 00 01 0b 00 00 00 01 01 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[2], 11, 1)
