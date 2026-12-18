; G-NOME script resource #2120 (script ordinal 615)
; script-image virtual address (relative): 0x0002FCFA  size: 0xA4 (164 bytes)
; file offset: 0x000493AF   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 164/164

  0000: af 00 44 00 00 00 04 03 14 00 00 01 df 09 00 00 02 fe 13 00 00 02 38 07 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 02 14 00 00 0e 06 00 00 00 08 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = script_2527(l[0], g[1848], 0, 0, 0, 0, 0, l[4])
  0044: 5b 00 54 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_02FD92 (else fallthrough; alternate target L_02FD4E)
L_02FD4E:
  0054: af 00 2a 00 00 00 01 2e 08 00 00 02 03 14 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 0e 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2094(l[5], l[1], l[2], l[3])
  007E: af 00 1a 00 00 00 01 25 08 00 00 02 03 14 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2085(l[5])
L_02FD92:
  0098: a1 00 0c 00 00 00 02 03 14 00 00 00        RETURN_EXPR    ; return expr: l[5]
