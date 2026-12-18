; G-NOME script resource #983 (script ordinal 216)
; script-image virtual address (relative): 0x000103CC  size: 0x90 (144 bytes)
; file offset: 0x00029A81   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 144/144

  0000: af 00 20 00 00 00 04 fe 13 00 00 01 05 08 00 00 02 cd 03 00 00 0e 01 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = script_2053(g[973])
  0020: af 00 18 00 00 00 04 fe 13 00 00 02 fe 13 00 00 01 d0 07 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[0] = l[0] - 2000
  0038: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 01 e8 03 00 00 19 00
        ; IF_EXPR  ; if !(l[0] < 1000) goto L_01042C (else fallthrough; alternate target L_01041A)
L_01041A:
  004E: af 00 12 00 00 00 04 fe 13 00 00 01 e8 03 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 1000
L_01042C:
  0060: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 72 00 00 00 02 fe 13 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 114, l[0])
  0084: a1 00 0c 00 00 00 02 fe 13 00 00 00        RETURN_EXPR    ; return expr: l[0]
