; G-NOME script resource #405 (script ordinal 115)
; script-image virtual address (relative): 0x00006D08  size: 0x2A (42 bytes)
; file offset: 0x000203BD   chunk: 0   fileIndex: 0
; instructions: 2  tables: 0  covered: 42/42

  0000: af 00 18 00 00 00 04 fe 13 00 00 02 fe 13 00 00 01 08 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: l[0] = l[0] % 8
  0018: a1 00 12 00 00 00 04 c9 04 00 00 02 fe 13 00 00 03 00
        ; RETURN_EXPR  ; return expr: *(uint32_t*)(&g[1225] + (l[0])*4)
