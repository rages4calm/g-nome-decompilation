; G-NOME script resource #2264 (script ordinal 728)
; script-image virtual address (relative): 0x0003A84E  size: 0x8C (140 bytes)
; file offset: 0x00053F03   chunk: 2   fileIndex: 0
; instructions: 4  tables: 0  covered: 140/140

  0000: af 00 18 00 00 00 04 25 07 00 00 01 00 00 00 00 06 01 4c 04 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1829] + 0*4) = 1100
  0018: af 00 2c 00 00 00 04 25 07 00 00 01 01 00 00 00 06 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1829] + 1*4) = GetProperty(l[0], 11)
  0044: af 00 18 00 00 00 04 25 07 00 00 01 02 00 00 00 06 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1829] + 2*4) = l[1]
  005C: af 00 30 00 00 00 01 11 02 00 00 01 00 00 00 00 01 01 00 00 00 04 25 07 00 00 01 00 00 00 00 06 01 0c 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendMsg(0, 1, ((uint8_t*)&g[1829] + 0*4), 12)
