; G-NOME script resource #1652 (script ordinal 267)
; script-image virtual address (relative): 0x00016DB0  size: 0x84 (132 bytes)
; file offset: 0x00030465   chunk: 0   fileIndex: 0
; instructions: 4  tables: 0  covered: 132/132

  0000: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 38 07 00 00 02 ff 13 00 00 01 01 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[1848], l[1], 1)
  002A: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 38 07 00 00 02 fe 13 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(g[1848], l[0], 1)
  0054: 5b 00 30 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_016E34 (else fallthrough; alternate target L_016E14)
L_016E14:
  0064: af 00 20 00 00 00 01 72 06 00 00 02 00 14 00 00 02 01 14 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1650(l[2], l[3])
