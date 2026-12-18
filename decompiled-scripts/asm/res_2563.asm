; G-NOME script resource #2563 (script ordinal 879)
; script-image virtual address (relative): 0x0004BFA8  size: 0x3C (60 bytes)
; file offset: 0x0006565D   chunk: 3   fileIndex: 0
; instructions: 3  tables: 0  covered: 60/60

  0000: af 00 12 00 00 00 04 41 07 00 00 02 42 07 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1857] = g[1858]
  0012: 5b 00 2a 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_04BFE4 (else fallthrough; alternate target L_04BFCA)
L_04BFCA:
  0022: af 00 1a 00 00 00 01 fe 09 00 00 02 3e 07 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2558(g[1854])
