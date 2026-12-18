; G-NOME script resource #9296 (script ordinal 2239)
; script-image virtual address (relative): 0x000EED96  size: 0x54 (84 bytes)
; file offset: 0x0010844B   chunk: 9   fileIndex: 0
; instructions: 4  tables: 0  covered: 84/84

  0000: af 00 18 00 00 00 04 5d 00 00 00 01 00 00 00 00 06 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[93] + 0*4) = 1
  0018: af 00 12 00 00 00 04 07 00 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[7] = 2
  002A: af 00 12 00 00 00 04 8e 01 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[398] = 3
  003C: af 00 18 00 00 00 04 85 02 00 00 01 00 00 00 00 06 01 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[645] + 0*4) = 4
