; G-NOME script resource #2237 (script ordinal 712)
; script-image virtual address (relative): 0x0003785E  size: 0x9E (158 bytes)
; file offset: 0x00050F13   chunk: 2   fileIndex: 0
; instructions: 6  tables: 0  covered: 158/158

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: 5b 00 6e 00 00 00 42 00 00 00 02 d6 03 00 00 10 26 2e 00 00 00 02 d6 03 00 00 27 23 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 fe 13 00 00 0d 06 00 00 00 02 00 00 00 01 01 00 00 00 0f 1c 1d 1e 00 00
        ; IF_EXPR  ; if !(!(g[982]) || g[982] && ListElemPosition(g[1987], l[0]) != -1) goto L_0378DE (else fallthrough; alternate target L_0378B2)
L_0378B2:
  0054: af 00 26 00 00 00 04 01 14 00 00 01 03 0f 00 00 02 fe 13 00 00 02 00 14 00 00 0e 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = script_3843(l[0], l[2])
  007A: 68 00 18 00 00 00                          JMP            ; goto L_0378F0
L_0378DE:
  0080: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_0378F0:
  0092: a1 00 0c 00 00 00 02 01 14 00 00 00        RETURN_EXPR    ; return expr: l[3]
