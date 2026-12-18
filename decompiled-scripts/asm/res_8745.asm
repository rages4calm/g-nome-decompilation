; G-NOME script resource #8745 (script ordinal 1875)
; script-image virtual address (relative): 0x000C6F1E  size: 0xD2 (210 bytes)
; file offset: 0x000E05D3   chunk: 8   fileIndex: 0
; instructions: 9  tables: 0  covered: 210/210

  0000: af 00 12 00 00 00 04 07 00 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[7] = 1
  0012: af 00 18 00 00 00 04 71 00 00 00 01 00 00 00 00 06 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[113] + 0*4) = 2
  002A: af 00 18 00 00 00 04 71 00 00 00 01 01 00 00 00 06 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[113] + 1*4) = 3
  0042: af 00 18 00 00 00 04 71 00 00 00 01 02 00 00 00 06 01 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[113] + 2*4) = 4
  005A: af 00 18 00 00 00 04 71 00 00 00 01 03 00 00 00 06 01 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[113] + 3*4) = 5
  0072: af 00 18 00 00 00 04 71 00 00 00 01 04 00 00 00 06 01 06 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[113] + 4*4) = 6
  008A: af 00 18 00 00 00 04 5d 00 00 00 01 00 00 00 00 06 01 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[93] + 0*4) = 7
  00A2: af 00 18 00 00 00 04 85 02 00 00 01 00 00 00 00 06 01 08 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[645] + 0*4) = 8
  00BA: af 00 18 00 00 00 04 85 02 00 00 01 01 00 00 00 06 01 09 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[645] + 1*4) = 9
