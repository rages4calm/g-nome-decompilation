; G-NOME script resource #5958 (script ordinal 1361)
; script-image virtual address (relative): 0x0007AE60  size: 0x5C (92 bytes)
; file offset: 0x00094515   chunk: 5   fileIndex: 0
; instructions: 3  tables: 0  covered: 92/92

  0000: 5b 00 5c 00 00 00 2a 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 fe 13 00 00 0d 01 00 00 00 02 00 00 00 01 01 00 00 00 0f 17 00
        ; IF_EXPR  ; if !(ListElemPosition(g[1987], l[0]) == -1) goto L_07AEBC (else fallthrough; alternate target L_07AE8A)
L_07AE8A:
  002A: af 00 24 00 00 00 01 31 01 00 00 02 c3 07 00 00 02 c4 07 00 00 02 fe 13 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(g[1987], g[1988], l[0])
  004E: af 00 0e 00 00 00 04 c4 07 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[1988]))++
