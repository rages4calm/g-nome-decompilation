; G-NOME script resource #5989 (script ordinal 1391)
; script-image virtual address (relative): 0x0007D044  size: 0x7E (126 bytes)
; file offset: 0x000966F9   chunk: 5   fileIndex: 0
; instructions: 4  tables: 0  covered: 126/126

  0000: af 00 18 00 00 00 04 ff 07 00 00 01 00 00 00 00 06 01 a4 06 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2047] + 0*4) = 1700
  0018: af 00 18 00 00 00 04 ff 07 00 00 01 01 00 00 00 06 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2047] + 1*4) = l[0]
  0030: af 00 18 00 00 00 04 ff 07 00 00 01 02 00 00 00 06 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2047] + 2*4) = l[1]
  0048: af 00 36 00 00 00 01 11 02 00 00 01 00 00 00 00 01 01 00 00 00 04 ff 07 00 00 01 00 00 00 00 06 01 03 00 00 00 01 04 00 00 00 14 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendMsg(0, 1, ((uint8_t*)&g[2047] + 0*4), 3 * 4)
