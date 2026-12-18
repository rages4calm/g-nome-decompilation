; G-NOME script resource #1964 (script ordinal 461)
; script-image virtual address (relative): 0x0002327E  size: 0x7C (124 bytes)
; file offset: 0x0003C933   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 124/124

  0000: 5b 00 12 00 00 00 10 00 00 00 02 0f 07 00 00 00
        ; IF_EXPR  ; if !(g[1807]) goto L_023290 (else fallthrough; alternate target L_02328E)
L_02328E:
  0010: a2 00                                      RETURN         ; halt / return
L_023290:
  0012: 5b 00 6a 00 00 00 2a 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 01 c8 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) < 200) goto L_0232FA (else fallthrough; alternate target L_0232BA)
L_0232BA:
  003C: af 00 2a 00 00 00 01 4e 01 00 00 01 71 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(113, 1, 1, 1)
  0066: af 00 16 00 00 00 01 ad 07 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1965()
