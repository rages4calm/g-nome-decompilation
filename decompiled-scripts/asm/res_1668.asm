; G-NOME script resource #1668 (script ordinal 283)
; script-image virtual address (relative): 0x00018524  size: 0x98 (152 bytes)
; file offset: 0x00031BD9   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 152/152

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: af 00 26 00 00 00 04 01 14 00 00 01 7d 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = script_1661(l[0], l[1])
  0038: 5b 00 54 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[3] >= 0) goto L_0185B0 (else fallthrough; alternate target L_018572)
L_018572:
  004E: af 00 3e 00 00 00 04 00 14 00 00 01 52 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 04 00 00 00 02 00 00 00 02 01 14 00 00 01 03 00 00 00 0d 04 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(GetProperty(l[0], 66), l[3], 3)
L_0185B0:
  008C: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
