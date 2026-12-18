; G-NOME script resource #435 (script ordinal 143)
; script-image virtual address (relative): 0x0000954A  size: 0x158 (344 bytes)
; file offset: 0x00022BFF   chunk: 0   fileIndex: 0
; instructions: 14  tables: 0  covered: 344/344

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 10 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 16)
  0026: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0038: 5b 00 20 01 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_0096A2 (else fallthrough; alternate target L_009592)
L_009592:
  0048: e3 00 10 01 00 00 24 00 00 00 02 02 14 00 00 01 30 01 00 00 02 01 14 00 00 0d 07 00 00 00 01 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[4] < ListLength(l[3])) goto L_0096A2 (else fallthrough; alternate target L_0095B6)
L_0095B6:
  006C: af 00 26 00 00 00 04 03 14 00 00 01 2e 01 00 00 02 01 14 00 00 02 02 14 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = ListGetElem(l[3], l[4])
  0092: 5b 00 b2 00 00 00 2a 00 00 00 02 ff 13 00 00 01 bb 01 00 00 02 03 14 00 00 01 02 00 00 00 0d 07 00 00 00 02 00 00 00 17 00 00
        ; IF_EXPR  ; if !(l[1] == GetCallbackParm(l[5], 2)) goto L_00968E (else fallthrough; alternate target L_009606)
L_009606:
  00BC: af 00 20 00 00 00 04 04 14 00 00 01 b7 01 00 00 02 03 14 00 00 0d 07 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = GetHotSpotFlags(l[5])
  00DC: 5b 00 2e 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_009654 (else fallthrough; alternate target L_009636)
L_009636:
  00EC: af 00 18 00 00 00 04 04 14 00 00 02 04 14 00 00 01 01 00 00 00 20 08 00
        ; EVAL_EXPR  ; eval: l[6] = l[6] | 1
  0104: 68 00 20 00 00 00                          JMP            ; goto L_00966E
L_009654:
  010A: af 00 1a 00 00 00 04 04 14 00 00 02 04 14 00 00 01 01 00 00 00 11 1f 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = l[6] & ~(1)
L_00966E:
  0124: af 00 20 00 00 00 01 bf 01 00 00 02 03 14 00 00 02 04 14 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetHotSpotFlags(l[5], l[6])
L_00968E:
  0144: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  0152: 68 00 f6 fe ff ff                          JMP            ; goto L_009592
