; G-NOME script resource #1713 (script ordinal 328)
; script-image virtual address (relative): 0x0001CF68  size: 0xC6 (198 bytes)
; file offset: 0x0003661D   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 198/198

  0000: 5b 00 20 00 00 00 1e 00 00 00 02 fe 13 00 00 10 26 0a 00 00 00 02 ff 13 00 00 10 1e 00 00
        ; IF_EXPR  ; if !(!(l[0]) || !(l[1])) goto L_01CF88 (else fallthrough; alternate target L_01CF86)
L_01CF86:
  001E: a2 00                                      RETURN         ; halt / return
L_01CF88:
  0020: af 00 18 00 00 00 04 f1 06 00 00 01 00 00 00 00 06 01 4a 06 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1777] + 0*4) = 1610
  0038: af 00 2c 00 00 00 04 f1 06 00 00 01 01 00 00 00 06 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1777] + 1*4) = GetProperty(l[0], 11)
  0064: af 00 2c 00 00 00 04 f1 06 00 00 01 02 00 00 00 06 01 17 01 00 00 02 ff 13 00 00 01 0b 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1777] + 2*4) = GetProperty(l[1], 11)
  0090: af 00 36 00 00 00 01 11 02 00 00 01 00 00 00 00 01 01 00 00 00 04 f1 06 00 00 01 00 00 00 00 06 01 03 00 00 00 01 04 00 00 00 14 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendMsg(0, 1, ((uint8_t*)&g[1777] + 0*4), 3 * 4)
