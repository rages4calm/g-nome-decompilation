; G-NOME script resource #5952 (script ordinal 1355)
; script-image virtual address (relative): 0x0007A76C  size: 0x54 (84 bytes)
; file offset: 0x00093E21   chunk: 5   fileIndex: 0
; instructions: 5  tables: 0  covered: 84/84

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_07A77E:
  0012: e3 00 42 00 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_07A7C0 (else fallthrough; alternate target L_07A794)
L_07A794:
  0028: af 00 18 00 00 00 04 f7 07 00 00 02 ff 13 00 00 06 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2039] + l[1]*4) = l[0]
  0040: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  004E: 68 00 c4 ff ff ff                          JMP            ; goto L_07A77E
