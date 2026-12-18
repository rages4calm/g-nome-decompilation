; G-NOME script resource #2075 (script ordinal 570)
; script-image virtual address (relative): 0x0002CAD8  size: 0x17A (378 bytes)
; file offset: 0x0004618D   chunk: 1   fileIndex: 0
; instructions: 16  tables: 0  covered: 378/378

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 1b 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 27)
  0026: 5b 00 48 01 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_02CC46 (else fallthrough; alternate target L_02CB0E)
L_02CB0E:
  0036: af 00 18 00 00 00 04 01 14 00 00 02 00 14 00 00 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[2] + l[1]
  004E: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 19 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 25)
  0074: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 1a 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 26)
  009A: 5b 00 52 00 00 00 16 00 00 00 02 01 14 00 00 02 02 14 00 00 1b 00
        ; IF_EXPR  ; if !(l[3] > l[4]) goto L_02CBC4 (else fallthrough; alternate target L_02CB88)
L_02CB88:
  00B0: af 00 12 00 00 00 04 01 14 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[4]
  00C2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 20 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 32, 0)
  00E6: 68 00 52 00 00 00                          JMP            ; goto L_02CC10
L_02CBC4:
  00EC: 5b 00 4c 00 00 00 16 00 00 00 02 01 14 00 00 02 03 14 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < l[5]) goto L_02CC10 (else fallthrough; alternate target L_02CBDA)
L_02CBDA:
  0102: af 00 12 00 00 00 04 01 14 00 00 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[5]
  0114: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 20 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 32, 0)
L_02CC10:
  0138: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 1b 00 00 00 02 01 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 27, l[3])
  015C: a1 00 0c 00 00 00 02 01 14 00 00 00        RETURN_EXPR    ; return expr: l[3]
  0168: 68 00 12 00 00 00                          JMP            ; goto L_02CC52
L_02CC46:
  016E: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
