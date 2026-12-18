; G-NOME script resource #2125 (script ordinal 620)
; script-image virtual address (relative): 0x000301E0  size: 0x34 (52 bytes)
; file offset: 0x00049895   chunk: 1   fileIndex: 0
; instructions: 2  tables: 0  covered: 52/52

  0000: 5b 00 34 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_030214 (else fallthrough; alternate target L_0301F0)
L_0301F0:
  0010: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2d 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 45, l[1])
