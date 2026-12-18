; G-NOME script resource #9181 (script ordinal 2157)
; script-image virtual address (relative): 0x000E73B8  size: 0x8A (138 bytes)
; file offset: 0x00100A6D   chunk: 9   fileIndex: 0
; instructions: 4  tables: 0  covered: 138/138

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_0E73CC (else fallthrough; alternate target L_0E73CA)
L_0E73CA:
  0012: a2 00                                      RETURN         ; halt / return
L_0E73CC:
  0014: af 00 34 00 00 00 04 01 14 00 00 01 4b 08 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 01 0a 00 00 00 01 00 00 00 00 0e 04 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_2123(l[0], l[1], l[2], 10, 0)
  0048: af 00 42 00 00 00 01 a5 01 00 00 02 fe 13 00 00 01 e2 07 00 00 01 07 00 00 00 02 cd 03 00 00 01 e8 03 00 00 01 64 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 04 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: insertTask(l[0], 2018, 7, g[973], 1000, 100, 0, 0, 0)
