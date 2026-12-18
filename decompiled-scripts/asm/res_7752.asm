; G-NOME script resource #7752 (script ordinal 1677)
; script-image virtual address (relative): 0x000AE7FE  size: 0x88 (136 bytes)
; file offset: 0x000C7EB3   chunk: 7   fileIndex: 0
; instructions: 7  tables: 0  covered: 136/136

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0AE810:
  0012: e3 00 76 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_0AE886 (else fallthrough; alternate target L_0AE826)
L_0AE826:
  0028: af 00 1e 00 00 00 04 e6 07 00 00 02 fe 13 00 00 06 04 13 09 00 00 02 fe 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + l[0]*4) = *(uint32_t*)(&g[2323] + (l[0])*4)
  0046: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 c0 08 00 00 1b 00
        ; IF_EXPR  ; if !(l[0] > g[2240]) goto L_0AE872 (else fallthrough; alternate target L_0AE85A)
L_0AE85A:
  005C: af 00 18 00 00 00 04 e6 07 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + l[0]*4) = 0
L_0AE872:
  0074: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0082: 68 00 90 ff ff ff                          JMP            ; goto L_0AE810
