; G-NOME script resource #1753 (script ordinal 368)
; script-image virtual address (relative): 0x0001F520  size: 0x9C (156 bytes)
; file offset: 0x00038BD5   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 156/156

  0000: 5b 00 9c 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_01F5BC (else fallthrough; alternate target L_01F530)
L_01F530:
  0010: af 00 18 00 00 00 04 f6 06 00 00 01 00 00 00 00 06 01 b3 04 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1782] + 0*4) = 1203
  0028: af 00 2c 00 00 00 04 f6 06 00 00 01 01 00 00 00 06 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1782] + 1*4) = GetProperty(l[0], 11)
  0054: af 00 18 00 00 00 04 f6 06 00 00 01 02 00 00 00 06 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1782] + 2*4) = l[1]
  006C: af 00 30 00 00 00 01 11 02 00 00 01 00 00 00 00 01 01 00 00 00 04 f6 06 00 00 01 00 00 00 00 06 01 0c 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendMsg(0, 1, ((uint8_t*)&g[1782] + 0*4), 12)
