; G-NOME script resource #324 (script ordinal 39)
; script-image virtual address (relative): 0x000026F8  size: 0x84 (132 bytes)
; file offset: 0x0001BDAD   chunk: 0   fileIndex: 0
; instructions: 3  tables: 0  covered: 132/132

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 77 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 119)
  0026: 5b 00 5e 00 00 00 34 00 00 00 02 01 14 00 00 27 22 00 00 00 02 ff 13 00 00 01 44 00 00 00 02 01 14 00 00 01 01 00 00 00 0d 04 00 00 00 02 00 00 00 19 1d 00
        ; IF_EXPR  ; if !(l[3] && l[1] < ARRAY_HEADER_FIELD(l[3], 1)) goto L_00277C (else fallthrough; alternate target L_002752)
L_002752:
  005A: af 00 2a 00 00 00 01 c1 00 00 00 02 01 14 00 00 02 00 14 00 00 01 00 00 00 00 02 ff 13 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[3], l[2], 0, l[1])
