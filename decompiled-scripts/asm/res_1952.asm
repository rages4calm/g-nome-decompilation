; G-NOME script resource #1952 (script ordinal 449)
; script-image virtual address (relative): 0x0002296C  size: 0x56 (86 bytes)
; file offset: 0x0003C021   chunk: 1   fileIndex: 0
; instructions: 4  tables: 0  covered: 86/86

  0000: 5b 00 12 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_02297E (else fallthrough; alternate target L_02297C)
L_02297C:
  0010: a2 00                                      RETURN         ; halt / return
L_02297E:
  0012: af 00 2a 00 00 00 01 4e 01 00 00 01 d9 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(217, 1, 1, 1)
  003C: af 00 1a 00 00 00 01 87 06 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1671(g[973])
