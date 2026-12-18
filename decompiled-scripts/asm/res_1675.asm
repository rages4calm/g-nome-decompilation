; G-NOME script resource #1675 (script ordinal 290)
; script-image virtual address (relative): 0x00018B26  size: 0x184 (388 bytes)
; file offset: 0x000321DB   chunk: 1   fileIndex: 0
; instructions: 15  tables: 0  covered: 388/388

  0000: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0012: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0024: af 00 26 00 00 00 04 06 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(l[0], 66)
L_018B70:
  004A: e3 00 2e 01 00 00 2a 00 00 00 02 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 43 00 00 00 0d 09 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[6] < GetProperty(l[0], 67)) goto L_018C9E (else fallthrough; alternate target L_018B9A)
L_018B9A:
  0074: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 06 14 00 00 02 04 14 00 00 01 04 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[8], l[6], 4)
  009E: 5b 00 c6 00 00 00 16 00 00 00 02 ff 13 00 00 02 03 14 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == l[5]) goto L_018C8A (else fallthrough; alternate target L_018BDA)
L_018BDA:
  00B4: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 06 14 00 00 02 04 14 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[8], l[6], 0)
  00DE: 5b 00 40 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_018C44 (else fallthrough; alternate target L_018C14)
L_018C14:
  00EE: af 00 2a 00 00 00 04 05 14 00 00 01 8e 06 00 00 02 fe 13 00 00 02 02 14 00 00 02 00 14 00 00 0e 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = script_1678(l[0], l[4], l[2])
  0118: 68 00 4c 00 00 00                          JMP            ; goto L_018C8A
L_018C44:
  011E: af 00 3a 00 00 00 04 05 14 00 00 01 8f 06 00 00 02 fe 13 00 00 02 00 14 00 00 02 02 14 00 00 02 04 14 00 00 01 00 00 00 00 01 00 00 00 00 0e 09 00 00 00 06 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = script_1679(l[0], l[2], l[4], l[6], 0, 0)
  0158: a1 00 0c 00 00 00 02 05 14 00 00 00        RETURN_EXPR    ; return expr: l[7]
L_018C8A:
  0164: af 00 0e 00 00 00 04 04 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[6]))++
  0172: 68 00 d8 fe ff ff                          JMP            ; goto L_018B70
L_018C9E:
  0178: a1 00 0c 00 00 00 02 05 14 00 00 00        RETURN_EXPR    ; return expr: l[7]
