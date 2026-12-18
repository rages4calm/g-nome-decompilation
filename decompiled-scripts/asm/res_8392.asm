; G-NOME script resource #8392 (script ordinal 1844)
; script-image virtual address (relative): 0x000C36BA  size: 0x42 (66 bytes)
; file offset: 0x000DCD6F   chunk: 8   fileIndex: 0
; instructions: 2  tables: 0  covered: 66/66

  0000: 5b 00 42 00 00 00 1c 00 00 00 04 15 08 00 00 02 fe 13 00 00 03 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2069] + (l[0])*4) != 0) goto L_0C36FC (else fallthrough; alternate target L_0C36D6)
L_0C36D6:
  001C: af 00 26 00 00 00 01 ce 00 00 00 04 15 08 00 00 02 fe 13 00 00 03 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(*(uint32_t*)(&g[2069] + (l[0])*4), 8)
