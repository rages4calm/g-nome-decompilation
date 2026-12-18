; G-NOME script resource #321 (script ordinal 37)
; script-image virtual address (relative): 0x0000269E  size: 0x58 (88 bytes)
; file offset: 0x0001BD53   chunk: 0   fileIndex: 0
; instructions: 3  tables: 0  covered: 88/88

  0000: 5b 00 58 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0026F6 (else fallthrough; alternate target L_0026AE)
L_0026AE:
  0010: af 00 24 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 0e 00 00 00 01 d4 00 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_324(l[0], 14, 212)
  0034: af 00 24 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 08 00 00 00 01 1b 01 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_324(l[0], 8, 283)
