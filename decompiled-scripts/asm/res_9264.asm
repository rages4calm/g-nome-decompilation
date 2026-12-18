; G-NOME script resource #9264 (script ordinal 2226)
; script-image virtual address (relative): 0x000EE2BC  size: 0x102 (258 bytes)
; file offset: 0x00107971   chunk: 9   fileIndex: 0
; instructions: 12  tables: 0  covered: 258/258

  0000: af 00 18 00 00 00 04 5d 00 00 00 01 00 00 00 00 06 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[93] + 0*4) = 1
  0018: af 00 18 00 00 00 04 5d 00 00 00 01 01 00 00 00 06 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[93] + 1*4) = 2
  0030: af 00 12 00 00 00 04 09 00 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[9] = 3
  0042: af 00 12 00 00 00 04 07 00 00 00 01 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[7] = 4
  0054: af 00 18 00 00 00 04 5d 00 00 00 01 02 00 00 00 06 01 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[93] + 2*4) = 5
  006C: af 00 18 00 00 00 04 85 02 00 00 01 00 00 00 00 06 01 06 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[645] + 0*4) = 6
  0084: af 00 18 00 00 00 04 85 02 00 00 01 01 00 00 00 06 01 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[645] + 1*4) = 7
  009C: af 00 18 00 00 00 04 62 02 00 00 01 01 00 00 00 06 01 0b 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[610] + 1*4) = 11
  00B4: af 00 18 00 00 00 04 62 02 00 00 01 00 00 00 00 06 01 0f 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[610] + 0*4) = 15
  00CC: af 00 12 00 00 00 04 61 01 00 00 01 7b 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[353] = 123
  00DE: af 00 12 00 00 00 04 66 01 00 00 01 7c 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[358] = 124
  00F0: af 00 12 00 00 00 04 68 01 00 00 01 7d 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[360] = 125
