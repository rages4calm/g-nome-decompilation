; G-NOME script resource #2158 (script ordinal 653)
; script-image virtual address (relative): 0x00032C66  size: 0x2C (44 bytes)
; file offset: 0x0004C31B   chunk: 2   fileIndex: 0
; instructions: 3  tables: 0  covered: 44/44

  0000: af 00 1a 00 00 00 01 61 08 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2145(l[0])
  001A: 5b 00 12 00 00 00 10 00 00 00 02 d2 03 00 00 00
        ; IF_EXPR  ; if !(g[978]) goto L_032C92 (else fallthrough; alternate target L_032C90)
L_032C90:
  002A: a2 00                                      RETURN         ; halt / return
