; G-NOME script resource #8805 (script ordinal 1919)
; script-image virtual address (relative): 0x000CADCA  size: 0x8A (138 bytes)
; file offset: 0x000E447F   chunk: 8   fileIndex: 0
; instructions: 4  tables: 0  covered: 138/138

  0000: 5b 00 8a 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0CAE54 (else fallthrough; alternate target L_0CADE0)
L_0CADE0:
  0016: af 00 2a 00 00 00 01 27 09 00 00 04 fd 00 00 00 01 01 00 00 00 03 02 cd 03 00 00 01 02 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[253] + (1)*4), g[973], 2)
  0040: af 00 2a 00 00 00 01 27 09 00 00 04 fd 00 00 00 01 00 00 00 00 03 02 cd 03 00 00 01 02 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[253] + (0)*4), g[973], 2)
  006A: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 00 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (0)*4))
