; G-NOME script resource #434 (script ordinal 142)
; script-image virtual address (relative): 0x0000944C  size: 0xFE (254 bytes)
; file offset: 0x00022B01   chunk: 0   fileIndex: 0
; instructions: 9  tables: 0  covered: 254/254

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 10 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 16)
  0026: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0038: 5b 00 c6 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_00954A (else fallthrough; alternate target L_009494)
L_009494:
  0048: e3 00 b6 00 00 00 24 00 00 00 02 01 14 00 00 01 30 01 00 00 02 00 14 00 00 0d 05 00 00 00 01 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < ListLength(l[2])) goto L_00954A (else fallthrough; alternate target L_0094B8)
L_0094B8:
  006C: af 00 26 00 00 00 04 02 14 00 00 01 2e 01 00 00 02 00 14 00 00 02 01 14 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ListGetElem(l[2], l[3])
  0092: 5b 00 58 00 00 00 34 00 00 00 02 02 14 00 00 27 22 00 00 00 02 ff 13 00 00 01 bb 01 00 00 02 02 14 00 00 01 02 00 00 00 0d 05 00 00 00 02 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[4] && l[1] == GetCallbackParm(l[4], 2)) goto L_009536 (else fallthrough; alternate target L_009512)
L_009512:
  00C6: af 00 24 00 00 00 01 31 01 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[2], l[3], 0)
L_009536:
  00EA: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  00F8: 68 00 50 ff ff ff                          JMP            ; goto L_009494
