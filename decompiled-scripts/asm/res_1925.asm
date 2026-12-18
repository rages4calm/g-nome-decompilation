; G-NOME script resource #1925 (script ordinal 422)
; script-image virtual address (relative): 0x00021B94  size: 0x58 (88 bytes)
; file offset: 0x0003B249   chunk: 1   fileIndex: 0
; instructions: 3  tables: 0  covered: 88/88

  0000: 5b 00 58 00 00 00 10 00 00 00 02 cd 03 00 00 00
        ; IF_EXPR  ; if !(g[973]) goto L_021BEC (else fallthrough; alternate target L_021BA4)
L_021BA4:
  0010: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 72 00 00 00 01 20 4e 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 114, 20000)
  0034: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 28 00 00 00 01 20 4e 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 40, 20000)
