; G-NOME script resource #1669 (script ordinal 284)
; script-image virtual address (relative): 0x000185BC  size: 0xE2 (226 bytes)
; file offset: 0x00031C71   chunk: 0   fileIndex: 0
; instructions: 9  tables: 0  covered: 226/226

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 66)
  0038: 5b 00 14 00 00 00 12 00 00 00 02 02 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[4])) goto L_018608 (else fallthrough; alternate target L_018606)
L_018606:
  004A: a2 00                                      RETURN         ; halt / return
L_018608:
  004C: e3 00 96 00 00 00 2a 00 00 00 02 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 43 00 00 00 0d 05 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[3] < GetProperty(l[0], 67)) goto L_01869E (else fallthrough; alternate target L_018632)
L_018632:
  0076: 5b 00 58 00 00 00 2e 00 00 00 01 52 00 00 00 02 02 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[4], l[3], 0) == l[1]) goto L_01868A (else fallthrough; alternate target L_018660)
L_018660:
  00A4: af 00 2a 00 00 00 01 c1 00 00 00 02 02 14 00 00 02 00 14 00 00 02 01 14 00 00 01 03 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[4], l[2], l[3], 3)
L_01868A:
  00CE: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  00DC: 68 00 70 ff ff ff                          JMP            ; goto L_018608
