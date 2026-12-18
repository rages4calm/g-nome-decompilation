; G-NOME script resource #2140 (script ordinal 635)
; script-image virtual address (relative): 0x0003166E  size: 0x32 (50 bytes)
; file offset: 0x0004AD23   chunk: 2   fileIndex: 0
; instructions: 3  tables: 0  covered: 50/50

  0000: 5b 00 12 00 00 00 10 00 00 00 02 1a 07 00 00 00
        ; IF_EXPR  ; if !(g[1818]) goto L_031680 (else fallthrough; alternate target L_03167E)
L_03167E:
  0010: a2 00                                      RETURN         ; halt / return
L_031680:
  0012: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
