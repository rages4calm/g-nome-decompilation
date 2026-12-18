; G-NOME script resource #5990 (script ordinal 1392)
; script-image virtual address (relative): 0x0007D0C2  size: 0xA6 (166 bytes)
; file offset: 0x00096777   chunk: 5   fileIndex: 0
; instructions: 6  tables: 0  covered: 166/166

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_07D0D6 (else fallthrough; alternate target L_07D0D4)
L_07D0D4:
  0012: a2 00                                      RETURN         ; halt / return
L_07D0D6:
  0014: af 00 18 00 00 00 04 ff 07 00 00 01 00 00 00 00 06 01 a5 06 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2047] + 0*4) = 1701
  002C: af 00 2c 00 00 00 04 ff 07 00 00 01 01 00 00 00 06 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2047] + 1*4) = GetProperty(l[0], 11)
  0058: af 00 18 00 00 00 04 ff 07 00 00 01 02 00 00 00 06 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2047] + 2*4) = l[1]
  0070: af 00 36 00 00 00 01 11 02 00 00 01 00 00 00 00 01 01 00 00 00 04 ff 07 00 00 01 00 00 00 00 06 01 03 00 00 00 01 04 00 00 00 14 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendMsg(0, 1, ((uint8_t*)&g[2047] + 0*4), 3 * 4)
