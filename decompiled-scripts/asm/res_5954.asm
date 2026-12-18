; G-NOME script resource #5954 (script ordinal 1357)
; script-image virtual address (relative): 0x0007A880  size: 0x226 (550 bytes)
; file offset: 0x00093F35   chunk: 5   fileIndex: 0
; instructions: 28  tables: 0  covered: 550/550

  0000: af 00 18 00 00 00 04 00 14 00 00 04 e6 07 00 00 02 fe 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[2022] + (l[0])*4)
  0018: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  002A: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
L_07A8BC:
  003C: e3 00 7c 00 00 00 16 00 00 00 02 01 14 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < 8) goto L_07A938 (else fallthrough; alternate target L_07A8D2)
L_07A8D2:
  0052: 5b 00 52 00 00 00 2e 00 00 00 02 00 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 01 14 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == ARRAY_GET(7929, l[3], 0)) goto L_07A924 (else fallthrough; alternate target L_07A900)
L_07A900:
  0080: af 00 12 00 00 00 04 02 14 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[3]
  0092: af 00 12 00 00 00 04 01 14 00 00 01 08 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 8
L_07A924:
  00A4: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  00B2: 68 00 8a ff ff ff                          JMP            ; goto L_07A8BC
L_07A938:
  00B8: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  00CA: 5b 00 9e 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_07A9E8 (else fallthrough; alternate target L_07A95A)
L_07A95A:
  00DA: 5b 00 3a 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_07A994 (else fallthrough; alternate target L_07A96A)
L_07A96A:
  00EA: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 02 14 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7929, l[4], 1)
L_07A994:
  0114: 5b 00 40 00 00 00 22 00 00 00 02 03 14 00 00 10 26 0f 00 00 00 02 03 14 00 00 02 ff 13 00 00 1b 1e 00
        ; IF_EXPR  ; if !(!(l[5]) || l[5] > l[1]) goto L_07A9D4 (else fallthrough; alternate target L_07A9B6)
L_07A9B6:
  0136: af 00 18 00 00 00 04 03 14 00 00 02 fe 13 00 00 02 ff 13 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[0] % l[1]
  014E: 68 00 14 00 00 00                          JMP            ; goto L_07A9E2
L_07A9D4:
  0154: af 00 0e 00 00 00 04 03 14 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[5]))--
L_07A9E2:
  0162: 68 00 b8 00 00 00                          JMP            ; goto L_07AA9A
L_07A9E8:
  0168: 5b 00 40 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_07AA28 (else fallthrough; alternate target L_07A9F8)
L_07A9F8:
  0178: af 00 30 00 00 00 04 03 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 02 14 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 01 08 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7929, l[4], 1) % 8
L_07AA28:
  01A8: 5b 00 2a 00 00 00 12 00 00 00 02 bf 07 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1983])) goto L_07AA52 (else fallthrough; alternate target L_07AA3A)
L_07AA3A:
  01BA: af 00 12 00 00 00 04 03 14 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[0]
  01CC: 68 00 4e 00 00 00                          JMP            ; goto L_07AA9A
L_07AA52:
  01D2: 5b 00 30 00 00 00 12 00 00 00 02 03 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[5])) goto L_07AA82 (else fallthrough; alternate target L_07AA64)
L_07AA64:
  01E4: af 00 18 00 00 00 04 03 14 00 00 02 fe 13 00 00 01 04 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[0] % 4
  01FC: 68 00 1e 00 00 00                          JMP            ; goto L_07AA9A
L_07AA82:
  0202: af 00 18 00 00 00 04 03 14 00 00 02 03 14 00 00 01 01 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[5] - 1
L_07AA9A:
  021A: a1 00 0c 00 00 00 02 03 14 00 00 00        RETURN_EXPR    ; return expr: l[5]
