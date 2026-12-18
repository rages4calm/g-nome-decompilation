; G-NOME script resource #2057 (script ordinal 552)
; script-image virtual address (relative): 0x0002BF56  size: 0x7C (124 bytes)
; file offset: 0x0004560B   chunk: 1   fileIndex: 0
; instructions: 4  tables: 0  covered: 124/124

  0000: 5b 00 7c 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_02BFD2 (else fallthrough; alternate target L_02BF66)
L_02BF66:
  0010: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 62 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 98, l[1])
  0034: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5f 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 95, l[1])
  0058: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 87 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 135, l[1])
