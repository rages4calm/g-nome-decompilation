; G-NOME script resource #984 (script ordinal 217)
; script-image virtual address (relative): 0x0001045C  size: 0xB8 (184 bytes)
; file offset: 0x00029B11   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 184/184

  0000: af 00 20 00 00 00 04 fe 13 00 00 01 05 08 00 00 02 cd 03 00 00 0e 01 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = script_2053(g[973])
  0020: af 00 18 00 00 00 04 fe 13 00 00 02 fe 13 00 00 01 d0 07 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[0] = l[0] + 2000
  0038: 5b 00 50 00 00 00 2a 00 00 00 02 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 28 00 00 00 0d 01 00 00 00 02 00 00 00 1b 00 00
        ; IF_EXPR  ; if !(l[0] > GetProperty(g[973], 40)) goto L_0104E4 (else fallthrough; alternate target L_0104BE)
L_0104BE:
  0062: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 28 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 40)
L_0104E4:
  0088: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 72 00 00 00 02 fe 13 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 114, l[0])
  00AC: a1 00 0c 00 00 00 02 fe 13 00 00 00        RETURN_EXPR    ; return expr: l[0]
