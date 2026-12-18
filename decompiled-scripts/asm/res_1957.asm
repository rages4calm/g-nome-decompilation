; G-NOME script resource #1957 (script ordinal 454)
; script-image virtual address (relative): 0x00022D80  size: 0x84 (132 bytes)
; file offset: 0x0003C435   chunk: 1   fileIndex: 0
; instructions: 4  tables: 0  covered: 132/132

  0000: af 00 2a 00 00 00 01 4e 01 00 00 01 7c 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(124, 1, 1, 1)
  002A: 5b 00 3a 00 00 00 24 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 45 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 69)) goto L_022DE4 (else fallthrough; alternate target L_022DCE)
L_022DCE:
  004E: af 00 16 00 00 00 01 9b 07 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1947()
L_022DE4:
  0064: af 00 20 00 00 00 01 10 08 00 00 02 cd 03 00 00 01 00 00 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(g[973], 0)
