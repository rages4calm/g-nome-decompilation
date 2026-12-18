; G-NOME script resource #2156 (script ordinal 651)
; script-image virtual address (relative): 0x00032B36  size: 0x98 (152 bytes)
; file offset: 0x0004C1EB   chunk: 2   fileIndex: 0
; instructions: 6  tables: 0  covered: 152/152

  0000: af 00 1a 00 00 00 01 61 08 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2145(l[0])
  001A: 5b 00 12 00 00 00 10 00 00 00 02 d2 03 00 00 00
        ; IF_EXPR  ; if !(g[978]) goto L_032B62 (else fallthrough; alternate target L_032B60)
L_032B60:
  002A: a2 00                                      RETURN         ; halt / return
L_032B62:
  002C: af 00 24 00 00 00 01 71 01 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetObjDoubleface(l[0], 0, 0)
  0050: af 00 24 00 00 00 01 70 01 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetObjPerspective(l[0], 0, 0)
  0074: af 00 24 00 00 00 01 61 01 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetClumpHints(l[0], 0, 0)
