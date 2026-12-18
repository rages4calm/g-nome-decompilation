; G-NOME script resource #2099 (script ordinal 594)
; script-image virtual address (relative): 0x0002EDF2  size: 0x34 (52 bytes)
; file offset: 0x000484A7   chunk: 1   fileIndex: 0
; instructions: 2  tables: 0  covered: 52/52

  0000: 5b 00 34 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_02EE26 (else fallthrough; alternate target L_02EE02)
L_02EE02:
  0010: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2c 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 44, l[1])
