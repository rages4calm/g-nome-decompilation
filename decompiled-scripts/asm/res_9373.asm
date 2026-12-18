; G-NOME script resource #9373 (script ordinal 2281)
; script-image virtual address (relative): 0x000F250C  size: 0x58 (88 bytes)
; file offset: 0x0010BBC1   chunk: 9   fileIndex: 0
; instructions: 2  tables: 0  covered: 88/88

  0000: 5b 00 58 00 00 00 34 00 00 00 02 fe 13 00 00 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 db 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[0] && GetProperty(l[0], 0) == 219) goto L_0F2564 (else fallthrough; alternate target L_0F2540)
L_0F2540:
  0034: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 76 00 00 00 01 30 75 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 118, 30000)
