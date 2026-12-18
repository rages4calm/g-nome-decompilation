; G-NOME script resource #4739 (script ordinal 1175)
; script-image virtual address (relative): 0x00069380  size: 0x38 (56 bytes)
; file offset: 0x00082A35   chunk: 4   fileIndex: 0
; instructions: 3  tables: 0  covered: 56/56

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_069394 (else fallthrough; alternate target L_069392)
L_069392:
  0012: a2 00                                      RETURN         ; halt / return
L_069394:
  0014: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2b 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 43, l[1])
