; G-NOME script resource #1906 (script ordinal 418)
; script-image virtual address (relative): 0x000217E6  size: 0x72 (114 bytes)
; file offset: 0x0003AE9B   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 114/114

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0217F8:
  0012: e3 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 01 03 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 3) goto L_02183A (else fallthrough; alternate target L_02180E)
L_02180E:
  0028: af 00 18 00 00 00 04 09 07 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1801] + l[0]*4) = 0
  0040: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  004E: 68 00 c4 ff ff ff                          JMP            ; goto L_0217F8
L_02183A:
  0054: af 00 16 00 00 00 01 73 07 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1907()
  006A: 75 00 82 07 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(1922);
