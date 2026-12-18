; G-NOME script resource #9297 (script ordinal 2240)
; script-image virtual address (relative): 0x000EEDEA  size: 0xB4 (180 bytes)
; file offset: 0x0010849F   chunk: 9   fileIndex: 0
; instructions: 4  tables: 0  covered: 180/180

  0000: af 00 30 00 00 00 04 0d 00 00 00 01 00 00 00 00 06 01 52 00 00 00 01 4e 24 00 00 01 01 00 00 00 01 01 00 00 00 0d 00 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[13] + 0*4) = ARRAY_GET(9294, 1, 1)
  0030: af 00 2a 00 00 00 04 01 00 00 00 01 52 00 00 00 01 4e 24 00 00 01 02 00 00 00 01 01 00 00 00 0d 00 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1] = ARRAY_GET(9294, 2, 1)
  005A: af 00 2a 00 00 00 04 8d 01 00 00 01 52 00 00 00 01 4e 24 00 00 01 03 00 00 00 01 01 00 00 00 0d 00 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[397] = ARRAY_GET(9294, 3, 1)
  0084: af 00 30 00 00 00 04 71 02 00 00 01 00 00 00 00 06 01 52 00 00 00 01 4e 24 00 00 01 04 00 00 00 01 01 00 00 00 0d 00 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[625] + 0*4) = ARRAY_GET(9294, 4, 1)
