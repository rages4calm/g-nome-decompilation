; G-NOME script resource #1676 (script ordinal 291)
; script-image virtual address (relative): 0x00018CAA  size: 0x15C (348 bytes)
; file offset: 0x0003235F   chunk: 1   fileIndex: 0
; instructions: 13  tables: 0  covered: 348/348

  0000: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0012: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0024: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 01 05 00 00 02 00 14 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(1281, l[2], 1)
  004E: 5b 00 48 00 00 00 16 00 00 00 02 04 14 00 00 01 01 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[6] != 1) goto L_018D40 (else fallthrough; alternate target L_018D0E)
L_018D0E:
  0064: af 00 2c 00 00 00 04 03 14 00 00 01 52 00 00 00 02 01 14 00 00 02 ff 13 00 00 01 05 00 00 00 0d 07 00 00 00 03 00 00 00 10 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = !(ARRAY_GET(l[3], l[1], 5))
  0090: 68 00 c0 00 00 00                          JMP            ; goto L_018DFA
L_018D40:
  0096: af 00 4e 00 00 00 04 03 14 00 00 01 52 00 00 00 02 01 14 00 00 02 ff 13 00 00 01 05 00 00 00 0d 07 00 00 00 03 00 00 00 01 64 00 00 00 14 01 52 00 00 00 01 01 05 00 00 02 00 14 00 00 01 07 00 00 00 0d 07 00 00 00 03 00 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[3], l[1], 5) * 100 / ARRAY_GET(1281, l[2], 7)
  00E4: af 00 26 00 00 00 04 02 14 00 00 01 99 00 00 00 01 00 00 00 00 01 04 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = RANDOM_RANGE(0, 4)
  010A: 5b 00 34 00 00 00 1c 00 00 00 02 03 14 00 00 02 02 14 00 00 01 0a 00 00 00 14 18 00
        ; IF_EXPR  ; if !(l[5] <= l[4] * 10) goto L_018DE8 (else fallthrough; alternate target L_018DD0)
L_018DD0:
  0126: af 00 12 00 00 00 04 03 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 1
  0138: 68 00 18 00 00 00                          JMP            ; goto L_018DFA
L_018DE8:
  013E: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
L_018DFA:
  0150: a1 00 0c 00 00 00 02 03 14 00 00 00        RETURN_EXPR    ; return expr: l[5]
