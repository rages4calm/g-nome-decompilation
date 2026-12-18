; G-NOME script resource #1944 (script ordinal 441)
; script-image virtual address (relative): 0x00022384  size: 0x58 (88 bytes)
; file offset: 0x0003BA39   chunk: 1   fileIndex: 0
; instructions: 2  tables: 0  covered: 88/88

  0000: 5b 00 58 00 00 00 34 00 00 00 02 cd 03 00 00 27 22 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 01 64 00 00 00 1a 1d 00
        ; IF_EXPR  ; if !(g[973] && GetProperty(g[973], 0) >= 100) goto L_0223DC (else fallthrough; alternate target L_0223B8)
L_0223B8:
  0034: af 00 24 00 00 00 01 b1 08 00 00 02 cd 03 00 00 02 d6 03 00 00 01 00 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2225(g[973], g[982], 0)
