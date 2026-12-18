; G-NOME script resource #1678 (script ordinal 293)
; script-image virtual address (relative): 0x0001953E  size: 0x11A (282 bytes)
; file offset: 0x00032BF3   chunk: 1   fileIndex: 0
; instructions: 11  tables: 0  covered: 282/282

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0024: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 66)
  004A: 5b 00 1e 00 00 00 12 00 00 00 02 04 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[6])) goto L_0195A6 (else fallthrough; alternate target L_01959A)
L_01959A:
  005C: a1 00 0c 00 00 00 02 03 14 00 00 00        RETURN_EXPR    ; return expr: l[5]
L_0195A6:
  0068: e3 00 a6 00 00 00 2a 00 00 00 02 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 43 00 00 00 0d 07 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[3] < GetProperty(l[0], 67)) goto L_01964C (else fallthrough; alternate target L_0195D0)
L_0195D0:
  0092: 5b 00 68 00 00 00 2e 00 00 00 01 52 00 00 00 02 04 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[6], l[3], 0) == l[1]) goto L_019638 (else fallthrough; alternate target L_0195FE)
L_0195FE:
  00C0: af 00 3a 00 00 00 04 03 14 00 00 01 8f 06 00 00 02 fe 13 00 00 02 00 14 00 00 02 ff 13 00 00 02 01 14 00 00 01 00 00 00 00 02 03 14 00 00 0e 07 00 00 00 06 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = script_1679(l[0], l[2], l[1], l[3], 0, l[5])
L_019638:
  00FA: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0108: 68 00 60 ff ff ff                          JMP            ; goto L_0195A6
L_01964C:
  010E: a1 00 0c 00 00 00 02 03 14 00 00 00        RETURN_EXPR    ; return expr: l[5]
