; G-NOME script resource #3837 (script ordinal 1010)
; script-image virtual address (relative): 0x0005D8B0  size: 0x98 (152 bytes)
; file offset: 0x00076F65   chunk: 3   fileIndex: 0
; instructions: 6  tables: 0  covered: 152/152

  0000: af 00 18 00 00 00 04 6c 07 00 00 01 00 00 00 00 06 01 79 05 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1900] + 0*4) = 1401
  0018: af 00 18 00 00 00 04 6c 07 00 00 01 01 00 00 00 06 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1900] + 1*4) = l[0]
  0030: af 00 18 00 00 00 04 6c 07 00 00 01 02 00 00 00 06 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1900] + 2*4) = l[1]
  0048: af 00 18 00 00 00 04 6c 07 00 00 01 03 00 00 00 06 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1900] + 3*4) = l[2]
  0060: 02 00                                      NOP            ; nop();
  0062: af 00 36 00 00 00 01 11 02 00 00 01 00 00 00 00 01 01 00 00 00 04 6c 07 00 00 01 00 00 00 00 06 01 04 00 00 00 01 04 00 00 00 14 0d 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendMsg(0, 1, ((uint8_t*)&g[1900] + 0*4), 4 * 4)
