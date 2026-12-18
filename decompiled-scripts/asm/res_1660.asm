; G-NOME script resource #1660 (script ordinal 275)
; script-image virtual address (relative): 0x00017E42  size: 0x84 (132 bytes)
; file offset: 0x000314F7   chunk: 0   fileIndex: 0
; instructions: 7  tables: 0  covered: 132/132

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_017E54:
  0012: e3 00 64 00 00 00 16 00 00 00 02 ff 13 00 00 01 20 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 32) goto L_017EB8 (else fallthrough; alternate target L_017E6A)
L_017E6A:
  0028: 5b 00 3a 00 00 00 2e 00 00 00 01 52 00 00 00 01 01 05 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(1281, l[1], 0) == l[0]) goto L_017EA4 (else fallthrough; alternate target L_017E98)
L_017E98:
  0056: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
L_017EA4:
  0062: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0070: 68 00 a2 ff ff ff                          JMP            ; goto L_017E54
L_017EB8:
  0076: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
