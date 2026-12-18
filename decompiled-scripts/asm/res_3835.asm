; G-NOME script resource #3835 (script ordinal 1008)
; script-image virtual address (relative): 0x0005D618  size: 0xFC (252 bytes)
; file offset: 0x00076CCD   chunk: 3   fileIndex: 0
; instructions: 9  tables: 0  covered: 252/252

  0000: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 11)
  0026: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 0b 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[1], 11)
  004C: af 00 18 00 00 00 04 6c 07 00 00 01 00 00 00 00 06 01 78 05 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1900] + 0*4) = 1400
  0064: af 00 18 00 00 00 04 6c 07 00 00 01 01 00 00 00 06 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1900] + 1*4) = l[4]
  007C: af 00 18 00 00 00 04 6c 07 00 00 01 02 00 00 00 06 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1900] + 2*4) = l[5]
  0094: af 00 18 00 00 00 04 6c 07 00 00 01 03 00 00 00 06 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1900] + 3*4) = l[2]
  00AC: af 00 18 00 00 00 04 6c 07 00 00 01 04 00 00 00 06 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1900] + 4*4) = l[3]
  00C4: 02 00                                      NOP            ; nop();
  00C6: af 00 36 00 00 00 01 11 02 00 00 01 00 00 00 00 01 01 00 00 00 04 6c 07 00 00 01 00 00 00 00 06 01 04 00 00 00 01 05 00 00 00 14 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendMsg(0, 1, ((uint8_t*)&g[1900] + 0*4), 4 * 5)
