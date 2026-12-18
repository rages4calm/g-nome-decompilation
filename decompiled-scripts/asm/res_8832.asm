; G-NOME script resource #8832 (script ordinal 1940)
; script-image virtual address (relative): 0x000CC94A  size: 0x60 (96 bytes)
; file offset: 0x000E5FFF   chunk: 8   fileIndex: 0
; instructions: 3  tables: 0  covered: 96/96

  0000: 5b 00 60 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0CC9AA (else fallthrough; alternate target L_0CC960)
L_0CC960:
  0016: af 00 2a 00 00 00 01 4e 01 00 00 01 bf 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(191, 1, 1, 1)
  0040: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 02 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (2)*4))
