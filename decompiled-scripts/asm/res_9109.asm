; G-NOME script resource #9109 (script ordinal 2104)
; script-image virtual address (relative): 0x000DFFF8  size: 0xB6 (182 bytes)
; file offset: 0x000F96AD   chunk: 9   fileIndex: 0
; instructions: 6  tables: 0  covered: 182/182

  0000: 5b 00 b6 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0E00AE (else fallthrough; alternate target L_0E000E)
L_0E000E:
  0016: af 00 20 00 00 00 01 7e 20 00 00 01 01 00 00 00 01 02 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(1, 2)
  0036: af 00 34 00 00 00 01 4b 08 00 00 04 be 04 00 00 01 01 00 00 00 03 02 65 01 00 00 02 67 01 00 00 01 04 00 00 00 01 00 00 00 00 0e 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2123(*(uint32_t*)(&g[1214] + (1)*4), g[357], g[359], 4, 0)
  006A: af 00 1a 00 00 00 01 52 08 00 00 02 65 01 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(g[357])
  0084: af 00 20 00 00 00 01 3a 01 00 00 01 86 23 00 00 01 00 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(9094, 0)
  00A4: af 00 12 00 00 00 04 b1 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2481] = 1
