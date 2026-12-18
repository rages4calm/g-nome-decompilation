; G-NOME script resource #1672 (script ordinal 287)
; script-image virtual address (relative): 0x000189D0  size: 0x78 (120 bytes)
; file offset: 0x00032085   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 120/120

  0000: af 00 20 00 00 00 04 ff 13 00 00 01 7c 06 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = script_1660(l[0])
  0020: 5b 00 4c 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[1] >= 0) goto L_018A3C (else fallthrough; alternate target L_018A06)
L_018A06:
  0036: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 01 05 00 00 02 ff 13 00 00 01 06 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(1281, l[1], 6)
  0060: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
L_018A3C:
  006C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
