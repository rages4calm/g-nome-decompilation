; G-NOME script resource #1950 (script ordinal 447)
; script-image virtual address (relative): 0x00022880  size: 0x90 (144 bytes)
; file offset: 0x0003BF35   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 144/144

  0000: 5b 00 12 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_022892 (else fallthrough; alternate target L_022890)
L_022890:
  0010: a2 00                                      RETURN         ; halt / return
L_022892:
  0012: af 00 2a 00 00 00 01 4e 01 00 00 01 8a 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(138, 1, 1, 1)
  003C: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 8c 00 00 00 01 01 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 140, 1)
  0060: af 00 30 00 00 00 01 12 08 00 00 02 cd 03 00 00 01 32 00 00 00 0f 01 64 00 00 00 01 1e 00 00 00 01 0a 00 00 00 0e 00 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2066(g[973], -50, 100, 30, 10)
