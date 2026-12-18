; G-NOME script resource #7765 (script ordinal 1690)
; script-image virtual address (relative): 0x000AFE70  size: 0xE8 (232 bytes)
; file offset: 0x000C9525   chunk: 7   fileIndex: 0
; instructions: 8  tables: 0  covered: 232/232

  0000: 5b 00 12 00 00 00 10 00 00 00 02 1f 08 00 00 00
        ; IF_EXPR  ; if !(g[2079]) goto L_0AFE82 (else fallthrough; alternate target L_0AFE80)
L_0AFE80:
  0010: a2 00                                      RETURN         ; halt / return
L_0AFE82:
  0012: 5b 00 d6 00 00 00 16 00 00 00 02 c2 08 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2242] == 0) goto L_0AFF58 (else fallthrough; alternate target L_0AFE98)
L_0AFE98:
  0028: 5b 00 c0 00 00 00 24 00 00 00 01 d7 00 00 00 01 25 00 00 00 0d 01 00 00 00 01 00 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(STRING_LENGTH(37) > 0) goto L_0AFF58 (else fallthrough; alternate target L_0AFEBC)
L_0AFEBC:
  004C: af 00 18 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 0*4) = l[0]
  0064: af 00 2a 00 00 00 01 05 02 00 00 04 c3 08 00 00 01 01 00 00 00 06 01 25 00 00 00 01 40 01 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: DPStrToBuf(((uint8_t*)&g[2243] + 1*4), 37, 320)
  008E: af 00 12 00 00 00 04 ff 13 00 00 01 f4 03 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 1012
  00A0: af 00 48 00 00 00 01 03 02 00 00 02 fe 13 00 00 01 01 00 00 00 02 ff 13 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 d7 00 00 00 01 25 00 00 00 0d 02 00 00 00 01 00 00 00 01 05 00 00 00 12 0d 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: DPSendMsg(l[0], 1, l[1], ((uint8_t*)&g[2243] + 0*4), STRING_LENGTH(37) + 5)
