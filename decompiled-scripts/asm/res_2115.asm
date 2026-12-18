; G-NOME script resource #2115 (script ordinal 610)
; script-image virtual address (relative): 0x0002F91E  size: 0x66 (102 bytes)
; file offset: 0x00048FD3   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 102/102

  0000: 5b 00 66 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_02F984 (else fallthrough; alternate target L_02F92E)
L_02F92E:
  0010: 5b 00 36 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_02F964 (else fallthrough; alternate target L_02F93E)
L_02F93E:
  0020: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 0)
  0040: 68 00 26 00 00 00                          JMP            ; goto L_02F984
L_02F964:
  0046: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
