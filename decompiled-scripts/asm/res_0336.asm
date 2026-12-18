; G-NOME script resource #336 (script ordinal 50)
; script-image virtual address (relative): 0x00002EFE  size: 0x96 (150 bytes)
; file offset: 0x0001C5B3   chunk: 0   fileIndex: 0
; instructions: 4  tables: 0  covered: 150/150

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 99 00 00 00 01 00 00 00 00 01 03 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = RANDOM_RANGE(0, 3)
  0026: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 4f 01 00 00 02 ff 13 00 00 02 fe 13 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(335, l[1], l[0])
  0050: 5b 00 46 00 00 00 1c 00 00 00 02 44 08 00 00 10 27 09 00 00 00 02 00 14 00 00 1d 00
        ; IF_EXPR  ; if !(!(g[2116]) && l[2]) goto L_002F94 (else fallthrough; alternate target L_002F6A)
L_002F6A:
  006C: af 00 2a 00 00 00 01 4e 01 00 00 02 00 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(l[2], 0, 0, 0)
