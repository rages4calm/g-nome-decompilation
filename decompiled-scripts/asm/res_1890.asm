; G-NOME script resource #1890 (script ordinal 402)
; script-image virtual address (relative): 0x00021296  size: 0x38 (56 bytes)
; file offset: 0x0003A94B   chunk: 1   fileIndex: 0
; instructions: 2  tables: 0  covered: 56/56

  0000: af 00 18 00 00 00 04 ff 13 00 00 04 00 07 00 00 02 fe 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[1] = *(uint32_t*)(&g[1792] + (l[0])*4)
  0018: af 00 20 00 00 00 01 ce 00 00 00 02 ff 13 00 00 01 08 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[1], 8)
