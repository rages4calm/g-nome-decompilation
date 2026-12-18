; G-NOME script resource #9256 (script ordinal 2219)
; script-image virtual address (relative): 0x000EDDDE  size: 0x8A (138 bytes)
; file offset: 0x00107493   chunk: 9   fileIndex: 0
; instructions: 4  tables: 0  covered: 138/138

  0000: 5b 00 8a 00 00 00 3a 00 00 00 02 fe 13 00 00 02 03 00 00 00 17 26 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 03 00 00 00 02 00 00 00 02 03 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[0] == g[3] || GetProperty(l[0], 78) == g[3]) goto L_0EDE68 (else fallthrough; alternate target L_0EDE18)
L_0EDE18:
  003A: 5b 00 30 00 00 00 10 00 00 00 02 5d 01 00 00 00
        ; IF_EXPR  ; if !(g[349]) goto L_0EDE48 (else fallthrough; alternate target L_0EDE28)
L_0EDE28:
  004A: af 00 20 00 00 00 01 7c 01 00 00 02 5d 01 00 00 01 2f 11 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[349], 4399)
L_0EDE48:
  006A: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 00 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (0)*4))
