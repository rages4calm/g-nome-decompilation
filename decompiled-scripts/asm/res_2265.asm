; G-NOME script resource #2265 (script ordinal 729)
; script-image virtual address (relative): 0x0003A8DA  size: 0x74 (116 bytes)
; file offset: 0x00053F8F   chunk: 2   fileIndex: 0
; instructions: 3  tables: 0  covered: 116/116

  0000: af 00 18 00 00 00 04 25 07 00 00 01 00 00 00 00 06 01 4d 04 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1829] + 0*4) = 1101
  0018: af 00 2c 00 00 00 04 25 07 00 00 01 01 00 00 00 06 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1829] + 1*4) = GetProperty(l[0], 11)
  0044: af 00 30 00 00 00 01 11 02 00 00 01 00 00 00 00 01 01 00 00 00 04 25 07 00 00 01 00 00 00 00 06 01 08 00 00 00 0d 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendMsg(0, 1, ((uint8_t*)&g[1829] + 0*4), 8)
