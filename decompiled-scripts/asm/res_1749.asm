; G-NOME script resource #1749 (script ordinal 364)
; script-image virtual address (relative): 0x0001F2D8  size: 0x4A (74 bytes)
; file offset: 0x0003898D   chunk: 1   fileIndex: 0
; instructions: 3  tables: 0  covered: 74/74

  0000: 5b 00 30 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_01F308 (else fallthrough; alternate target L_01F2E8)
L_01F2E8:
  0010: af 00 20 00 00 00 01 d9 06 00 00 02 fe 13 00 00 01 01 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1753(l[0], 1)
L_01F308:
  0030: af 00 1a 00 00 00 01 d6 06 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1750(l[0])
