; G-NOME script resource #453 (script ordinal 150)
; script-image virtual address (relative): 0x00009E14  size: 0x70 (112 bytes)
; file offset: 0x000234C9   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 112/112

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_009E26:
  0012: e3 00 5e 00 00 00 16 00 00 00 02 ff 13 00 00 01 05 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 5) goto L_009E84 (else fallthrough; alternate target L_009E3C)
L_009E3C:
  0028: 5b 00 34 00 00 00 1c 00 00 00 04 d1 04 00 00 02 ff 13 00 00 03 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1233] + (l[1])*4) == l[0]) goto L_009E70 (else fallthrough; alternate target L_009E58)
L_009E58:
  0044: af 00 18 00 00 00 04 d1 04 00 00 02 ff 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1233] + l[1]*4) = 0
L_009E70:
  005C: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  006A: 68 00 a8 ff ff ff                          JMP            ; goto L_009E26
