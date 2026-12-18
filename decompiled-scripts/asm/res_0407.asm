; G-NOME script resource #407 (script ordinal 117)
; script-image virtual address (relative): 0x00006E82  size: 0x7E (126 bytes)
; file offset: 0x00020537   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 126/126

  0000: af 00 1e 00 00 00 04 01 14 00 00 02 ff 13 00 00 01 0a 00 00 00 14 02 00 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[1] * 10 + l[2]
  001E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 71 00 00 00 02 01 14 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 113, l[3])
  0042: 5b 00 30 00 00 00 10 00 00 00 02 e0 03 00 00 00
        ; IF_EXPR  ; if !(g[992]) goto L_006EF4 (else fallthrough; alternate target L_006ED4)
L_006ED4:
  0052: af 00 20 00 00 00 02 e0 03 00 00 02 fe 13 00 00 02 01 14 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[992], l[0], l[3])
L_006EF4:
  0072: a1 00 0c 00 00 00 02 01 14 00 00 00        RETURN_EXPR    ; return expr: l[3]
