; G-NOME script resource #3844 (script ordinal 1017)
; script-image virtual address (relative): 0x0005E602  size: 0x156 (342 bytes)
; file offset: 0x00077CB7   chunk: 3   fileIndex: 0
; instructions: 15  tables: 0  covered: 342/342

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_05E614:
  0012: e3 00 c0 00 00 00 16 00 00 00 02 fe 13 00 00 01 14 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 20) goto L_05E6D4 (else fallthrough; alternate target L_05E62A)
L_05E62A:
  0028: af 00 2a 00 00 00 01 c1 00 00 00 01 fa 0e 00 00 01 00 00 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(3834, 0, l[0], 0)
  0052: af 00 2a 00 00 00 01 c1 00 00 00 01 fa 0e 00 00 01 00 00 00 00 02 fe 13 00 00 01 01 00 00 00 0d 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(3834, 0, l[0], 1)
  007C: af 00 2a 00 00 00 01 c1 00 00 00 01 fa 0e 00 00 01 01 00 00 00 0f 02 fe 13 00 00 01 02 00 00 00 0d 01 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(3834, -1, l[0], 2)
  00A6: af 00 18 00 00 00 04 56 07 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1878] + l[0]*4) = 0
  00BE: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00CC: 68 00 46 ff ff ff                          JMP            ; goto L_05E614
L_05E6D4:
  00D2: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_05E6E6:
  00E4: e3 00 72 00 00 00 16 00 00 00 02 fe 13 00 00 01 03 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 3) goto L_05E758 (else fallthrough; alternate target L_05E6FC)
L_05E6FC:
  00FA: af 00 18 00 00 00 04 4d 07 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1869] + l[0]*4) = 0
  0112: af 00 18 00 00 00 04 50 07 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1872] + l[0]*4) = 0
  012A: af 00 18 00 00 00 04 53 07 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1875] + l[0]*4) = 0
  0142: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0150: 68 00 94 ff ff ff                          JMP            ; goto L_05E6E6
