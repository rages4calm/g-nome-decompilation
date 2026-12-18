; G-NOME script resource #2097 (script ordinal 592)
; script-image virtual address (relative): 0x0002ECA0  size: 0x86 (134 bytes)
; file offset: 0x00048355   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 134/134

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_02ECB4 (else fallthrough; alternate target L_02ECB2)
L_02ECB2:
  0012: a2 00                                      RETURN         ; halt / return
L_02ECB4:
  0014: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 4e 00 00 00 02 ff 13 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 78, l[1])
  0038: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 4d 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 77, l[2])
  005C: 5b 00 2a 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_02ED26 (else fallthrough; alternate target L_02ED0C)
L_02ED0C:
  006C: af 00 1a 00 00 00 01 26 08 00 00 02 ff 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2086(l[1])
