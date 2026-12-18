; G-NOME script resource #2007 (script ordinal 502)
; script-image virtual address (relative): 0x000263E8  size: 0x62 (98 bytes)
; file offset: 0x0003FA9D   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 98/98

  0000: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 0)
  0020: 5b 00 36 00 00 00 24 00 00 00 01 0c 08 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(script_2060(l[0]) == 0) goto L_02643E (else fallthrough; alternate target L_02642C)
L_02642C:
  0044: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0050: 68 00 12 00 00 00                          JMP            ; goto L_02644A
L_02643E:
  0056: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
