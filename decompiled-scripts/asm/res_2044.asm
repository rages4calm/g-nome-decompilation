; G-NOME script resource #2044 (script ordinal 539)
; script-image virtual address (relative): 0x0002B714  size: 0x72 (114 bytes)
; file offset: 0x00044DC9   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 114/114

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_02B726:
  0012: e3 00 4e 00 00 00 16 00 00 00 02 fe 13 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 150) goto L_02B774 (else fallthrough; alternate target L_02B73C)
L_02B73C:
  0028: af 00 24 00 00 00 01 31 01 00 00 02 16 07 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(g[1814], l[0], 0)
  004C: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  005A: 68 00 b8 ff ff ff                          JMP            ; goto L_02B726
L_02B774:
  0060: af 00 12 00 00 00 04 17 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1815] = 0
