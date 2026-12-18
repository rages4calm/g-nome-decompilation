; G-NOME script resource #2562 (script ordinal 878)
; script-image virtual address (relative): 0x0004BF5A  size: 0x4E (78 bytes)
; file offset: 0x0006560F   chunk: 3   fileIndex: 0
; instructions: 4  tables: 0  covered: 78/78

  0000: af 00 12 00 00 00 04 42 07 00 00 02 41 07 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1858] = g[1857]
  0012: af 00 12 00 00 00 04 41 07 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1857] = 1
  0024: 5b 00 2a 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_04BFA8 (else fallthrough; alternate target L_04BF8E)
L_04BF8E:
  0034: af 00 1a 00 00 00 01 fe 09 00 00 02 3e 07 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(g[1854])
