; G-NOME script resource #2155 (script ordinal 650)
; script-image virtual address (relative): 0x00032AEA  size: 0x4C (76 bytes)
; file offset: 0x0004C19F   chunk: 2   fileIndex: 0
; instructions: 4  tables: 0  covered: 76/76

  0000: af 00 1a 00 00 00 01 61 08 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2145(l[0])
  001A: 5b 00 12 00 00 00 10 00 00 00 02 d2 03 00 00 00
        ; IF_EXPR  ; if !(g[978]) goto L_032B16 (else fallthrough; alternate target L_032B14)
L_032B14:
  002A: a2 00                                      RETURN         ; halt / return
L_032B16:
  002C: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
