; G-NOME script resource #1751 (script ordinal 366)
; script-image virtual address (relative): 0x0001F3FC  size: 0x4A (74 bytes)
; file offset: 0x00038AB1   chunk: 1   fileIndex: 0
; instructions: 3  tables: 0  covered: 74/74

  0000: 5b 00 30 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_01F42C (else fallthrough; alternate target L_01F40C)
L_01F40C:
  0010: af 00 20 00 00 00 01 d9 06 00 00 02 fe 13 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1753(l[0], 2)
L_01F42C:
  0030: af 00 1a 00 00 00 01 d8 06 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1752(l[0])
