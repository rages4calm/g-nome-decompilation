; G-NOME script resource #8913 (script ordinal 1991)
; script-image virtual address (relative): 0x000D1CBE  size: 0x7A (122 bytes)
; file offset: 0x000EB373   chunk: 8   fileIndex: 0
; instructions: 3  tables: 0  covered: 122/122

  0000: 5b 00 7a 00 00 00 3a 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 26 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 03 00 00 00 02 00 00 00 02 01 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[0] == g[1] || GetProperty(l[0], 78) == g[1]) goto L_0D1D38 (else fallthrough; alternate target L_0D1CF8)
L_0D1CF8:
  003A: af 00 16 00 00 00 01 d3 22 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8915()
  0050: af 00 2a 00 00 00 01 27 09 00 00 04 21 00 00 00 01 0c 00 00 00 03 02 fe 13 00 00 01 01 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[33] + (12)*4), l[0], 1)
