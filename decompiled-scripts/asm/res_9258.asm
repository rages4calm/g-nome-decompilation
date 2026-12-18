; G-NOME script resource #9258 (script ordinal 2221)
; script-image virtual address (relative): 0x000EDEF8  size: 0x4A (74 bytes)
; file offset: 0x001075AD   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 74/74

  0000: 5b 00 4a 00 00 00 10 00 00 00 02 5d 01 00 00 00
        ; IF_EXPR  ; if !(g[349]) goto L_0EDF42 (else fallthrough; alternate target L_0EDF08)
L_0EDF08:
  0010: af 00 20 00 00 00 01 7c 01 00 00 02 5d 01 00 00 01 2e 11 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[349], 4398)
  0030: af 00 1a 00 00 00 01 52 08 00 00 02 65 01 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(g[357])
