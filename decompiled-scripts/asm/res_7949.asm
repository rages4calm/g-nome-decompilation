; G-NOME script resource #7949 (script ordinal 1700)
; script-image virtual address (relative): 0x000B4B3A  size: 0xDC (220 bytes)
; file offset: 0x000CE1EF   chunk: 7   fileIndex: 0
; instructions: 7  tables: 0  covered: 220/220

  0000: 5b 00 12 00 00 00 10 00 00 00 02 24 07 00 00 00
        ; IF_EXPR  ; if !(g[1828]) goto L_0B4B4C (else fallthrough; alternate target L_0B4B4A)
L_0B4B4A:
  0010: a2 00                                      RETURN         ; halt / return
L_0B4B4C:
  0012: af 00 18 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 f1 03 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 0*4) = 1009
  002A: af 00 18 00 00 00 04 c3 08 00 00 01 01 00 00 00 06 02 29 09 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 1*4) = g[2345]
  0042: af 00 18 00 00 00 04 c3 08 00 00 01 02 00 00 00 06 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 2*4) = l[0]
  005A: af 00 3e 00 00 00 01 05 02 00 00 04 c3 08 00 00 01 03 00 00 00 06 01 1e 00 00 00 01 d7 00 00 00 01 1e 00 00 00 0d 02 00 00 00 01 00 00 00 01 01 00 00 00 12 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: DPStrToBuf(((uint8_t*)&g[2243] + 3*4), 30, STRING_LENGTH(30) + 1)
  0098: af 00 44 00 00 00 01 11 02 00 00 02 ff 13 00 00 01 01 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 d7 00 00 00 01 1e 00 00 00 0d 02 00 00 00 01 00 00 00 01 0d 00 00 00 12 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendMsg(l[1], 1, ((uint8_t*)&g[2243] + 0*4), STRING_LENGTH(30) + 13)
