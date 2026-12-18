; G-NOME script resource #1951 (script ordinal 448)
; script-image virtual address (relative): 0x00022910  size: 0x5C (92 bytes)
; file offset: 0x0003BFC5   chunk: 1   fileIndex: 0
; instructions: 4  tables: 0  covered: 92/92

  0000: 5b 00 12 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_022922 (else fallthrough; alternate target L_022920)
L_022920:
  0010: a2 00                                      RETURN         ; halt / return
L_022922:
  0012: af 00 2a 00 00 00 01 4e 01 00 00 01 ac 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(172, 1, 1, 1)
  003C: af 00 20 00 00 00 01 7b 06 00 00 02 cd 03 00 00 01 20 00 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1659(g[973], 32)
