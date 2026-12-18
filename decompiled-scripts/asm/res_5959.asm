; G-NOME script resource #5959 (script ordinal 1362)
; script-image virtual address (relative): 0x0007AEBC  size: 0xF6 (246 bytes)
; file offset: 0x00094571   chunk: 5   fileIndex: 0
; instructions: 11  tables: 0  covered: 246/246

  0000: af 00 26 00 00 00 04 00 14 00 00 01 2d 01 00 00 02 c3 07 00 00 02 fe 13 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ListElemPosition(g[1987], l[0])
  0026: 5b 00 c4 00 00 00 18 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 1c 00 00
        ; IF_EXPR  ; if !(l[2] != -1) goto L_07AFA6 (else fallthrough; alternate target L_07AEFA)
L_07AEFA:
  003E: af 00 0e 00 00 00 04 c4 07 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[1988]))--
L_07AF08:
  004C: e3 00 68 00 00 00 16 00 00 00 02 00 14 00 00 02 c4 07 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < g[1988]) goto L_07AF70 (else fallthrough; alternate target L_07AF1E)
L_07AF1E:
  0062: af 00 3e 00 00 00 01 31 01 00 00 02 c3 07 00 00 02 00 14 00 00 01 2e 01 00 00 02 c3 07 00 00 02 00 14 00 00 01 01 00 00 00 12 0d 03 00 00 00 02 00 00 00 0d 03 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(g[1987], l[2], ListGetElem(g[1987], l[2] + 1))
  00A0: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  00AE: 68 00 9e ff ff ff                          JMP            ; goto L_07AF08
L_07AF70:
  00B4: af 00 24 00 00 00 01 31 01 00 00 02 c3 07 00 00 02 c4 07 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(g[1987], g[1988], 0)
  00D8: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  00E4: 68 00 12 00 00 00                          JMP            ; goto L_07AFB2
L_07AFA6:
  00EA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
