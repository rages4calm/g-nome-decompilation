; G-NOME script resource #1662 (script ordinal 277)
; script-image virtual address (relative): 0x00017FA4  size: 0xB8 (184 bytes)
; file offset: 0x00031659   chunk: 0   fileIndex: 0
; instructions: 7  tables: 0  covered: 184/184

  0000: af 00 26 00 00 00 04 01 14 00 00 01 7d 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = script_1661(l[0], l[1])
  0026: 5b 00 86 00 00 00 18 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[3] > -1) goto L_018050 (else fallthrough; alternate target L_017FE2)
L_017FE2:
  003E: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 66)
  0064: 5b 00 1e 00 00 00 12 00 00 00 02 02 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[4])) goto L_018026 (else fallthrough; alternate target L_01801A)
L_01801A:
  0076: a1 00 0c 00 00 00 02 01 14 00 00 00        RETURN_EXPR    ; return expr: l[3]
L_018026:
  0082: af 00 2a 00 00 00 01 c1 00 00 00 02 02 14 00 00 02 00 14 00 00 02 01 14 00 00 01 04 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[4], l[2], l[3], 4)
L_018050:
  00AC: a1 00 0c 00 00 00 02 01 14 00 00 00        RETURN_EXPR    ; return expr: l[3]
