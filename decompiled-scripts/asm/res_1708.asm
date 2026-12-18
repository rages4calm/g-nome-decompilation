; G-NOME script resource #1708 (script ordinal 323)
; script-image virtual address (relative): 0x0001C476  size: 0x120 (288 bytes)
; file offset: 0x00035B2B   chunk: 1   fileIndex: 0
; instructions: 9  tables: 0  covered: 288/288

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 2e 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[1], 46)
  0026: af 00 12 00 00 00 04 01 14 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[2]
  0038: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 61 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 97)
  005E: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5e 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 94)
  0084: 5b 00 90 00 00 00 1c 00 00 00 02 02 14 00 00 27 09 00 00 00 02 03 14 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[4] && l[5]) goto L_01C58A (else fallthrough; alternate target L_01C516)
L_01C516:
  00A0: af 00 1e 00 00 00 04 02 14 00 00 02 02 14 00 00 01 64 00 00 00 14 02 03 14 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[4] * 100 / l[5]
  00BE: af 00 32 00 00 00 04 02 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 32 00 00 00 0d 06 00 00 00 02 00 00 00 02 02 14 00 00 14 01 64 00 00 00 15 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[1], 50) * l[4] / 100
  00F0: af 00 24 00 00 00 04 01 14 00 00 02 00 14 00 00 02 00 14 00 00 02 02 14 00 00 14 01 64 00 00 00 15 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[2] - l[2] * l[4] / 100
L_01C58A:
  0114: a1 00 0c 00 00 00 02 01 14 00 00 00        RETURN_EXPR    ; return expr: l[3]
