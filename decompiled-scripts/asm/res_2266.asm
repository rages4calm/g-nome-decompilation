; G-NOME script resource #2266 (script ordinal 730)
; script-image virtual address (relative): 0x0003A94E  size: 0x5E (94 bytes)
; file offset: 0x00054003   chunk: 2   fileIndex: 0
; instructions: 3  tables: 0  covered: 94/94

  0000: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 38 07 00 00 02 fe 13 00 00 01 01 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(g[1848], l[0], 1)
  002A: 5b 00 34 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_03A9AC (else fallthrough; alternate target L_03A988)
L_03A988:
  003A: af 00 24 00 00 00 01 de 08 00 00 02 00 14 00 00 02 ff 13 00 00 01 01 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2270(l[2], l[1], 1)
