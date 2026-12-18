; G-NOME script resource #8793 (script ordinal 1910)
; script-image virtual address (relative): 0x000C9E14  size: 0xDC (220 bytes)
; file offset: 0x000E34C9   chunk: 8   fileIndex: 0
; instructions: 5  tables: 0  covered: 220/220

  0000: af 00 3e 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 71 00 00 00 0d 01 00 00 00 02 00 00 00 01 99 00 00 00 01 01 00 00 00 01 e8 03 00 00 0d 01 00 00 00 02 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 113) + RANDOM_RANGE(1, 1000)
  003E: af 00 2a 00 00 00 01 30 08 00 00 04 49 00 00 00 01 0a 00 00 00 01 71 00 00 00 02 fe 13 00 00 0e 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2096(&g[73], 10, 113, l[0])
  0068: af 00 2a 00 00 00 01 30 08 00 00 04 fd 00 00 00 01 0a 00 00 00 01 71 00 00 00 02 fe 13 00 00 0e 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2096(&g[253], 10, 113, l[0])
  0092: af 00 2a 00 00 00 01 30 08 00 00 04 ad 00 00 00 01 0a 00 00 00 01 71 00 00 00 02 fe 13 00 00 0e 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2096(&g[173], 10, 113, l[0])
  00BC: af 00 20 00 00 00 01 62 01 00 00 04 49 00 00 00 01 00 00 00 00 03 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_354(*(uint32_t*)(&g[73] + (0)*4))
