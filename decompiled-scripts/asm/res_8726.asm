; G-NOME script resource #8726 (script ordinal 1859)
; script-image virtual address (relative): 0x000C5D4E  size: 0xAA (170 bytes)
; file offset: 0x000DF403   chunk: 8   fileIndex: 0
; instructions: 5  tables: 0  covered: 170/170

  0000: 5b 00 aa 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0C5DF8 (else fallthrough; alternate target L_0C5D64)
L_0C5D64:
  0016: af 00 2a 00 00 00 01 8e 06 00 00 04 0d 00 00 00 01 01 00 00 00 03 01 02 00 00 00 01 00 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1678(*(uint32_t*)(&g[13] + (1)*4), 2, 0)
  0040: af 00 2a 00 00 00 01 8e 06 00 00 04 0d 00 00 00 01 00 00 00 00 03 01 02 00 00 00 01 00 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1678(*(uint32_t*)(&g[13] + (0)*4), 2, 0)
  006A: af 00 20 00 00 00 01 10 08 00 00 02 01 00 00 00 01 fa 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(g[1], 250)
  008A: af 00 20 00 00 00 01 0e 08 00 00 02 01 00 00 00 01 fa 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(g[1], 250)
