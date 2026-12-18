; G-NOME script resource #1666 (script ordinal 281)
; script-image virtual address (relative): 0x00018338  size: 0x144 (324 bytes)
; file offset: 0x000319ED   chunk: 0   fileIndex: 0
; instructions: 12  tables: 0  covered: 324/324

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 66)
  0038: 5b 00 14 00 00 00 12 00 00 00 02 02 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[4])) goto L_018384 (else fallthrough; alternate target L_018382)
L_018382:
  004A: a2 00                                      RETURN         ; halt / return
L_018384:
  004C: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5d 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 93)
L_0183AA:
  0072: e3 00 d2 00 00 00 2a 00 00 00 02 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 43 00 00 00 0d 06 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[3] < GetProperty(l[0], 67)) goto L_01847C (else fallthrough; alternate target L_0183D4)
L_0183D4:
  009C: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 02 14 00 00 02 01 14 00 00 01 04 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[4], l[3], 4)
  00C6: 5b 00 6a 00 00 00 16 00 00 00 02 ff 13 00 00 02 00 14 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == l[2]) goto L_018468 (else fallthrough; alternate target L_018414)
L_018414:
  00DC: af 00 2a 00 00 00 01 c1 00 00 00 02 02 14 00 00 01 00 00 00 00 02 01 14 00 00 01 02 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[4], 0, l[3], 2)
  0106: af 00 2a 00 00 00 01 c1 00 00 00 02 02 14 00 00 01 00 00 00 00 02 01 14 00 00 01 03 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[4], 0, l[3], 3)
L_018468:
  0130: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  013E: 68 00 34 ff ff ff                          JMP            ; goto L_0183AA
