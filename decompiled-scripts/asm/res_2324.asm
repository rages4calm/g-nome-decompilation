; G-NOME script resource #2324 (script ordinal 785)
; script-image virtual address (relative): 0x00040ADC  size: 0x9E (158 bytes)
; file offset: 0x0005A191   chunk: 2   fileIndex: 0
; instructions: 6  tables: 0  covered: 158/158

  0000: af 00 20 00 00 00 04 01 14 00 00 01 11 09 00 00 02 ff 13 00 00 0e 04 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_2321(l[1])
  0020: af 00 20 00 00 00 04 02 14 00 00 01 11 09 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = script_2321(l[0])
  0040: 5b 00 52 00 00 00 1c 00 00 00 02 01 14 00 00 27 09 00 00 00 02 02 14 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[3] && l[4]) goto L_040B6E (else fallthrough; alternate target L_040B38)
L_040B38:
  005C: af 00 2a 00 00 00 01 c1 00 00 00 01 0e 09 00 00 02 00 14 00 00 02 01 14 00 00 02 02 14 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(2318, l[2], l[3], l[4])
  0086: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_040B6E:
  0092: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
