; G-NOME script resource #1237 (script ordinal 246)
; script-image virtual address (relative): 0x00012C68  size: 0x9C (156 bytes)
; file offset: 0x0002C31D   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 156/156

  0000: 5b 00 9c 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_012D04 (else fallthrough; alternate target L_012C78)
L_012C78:
  0010: af 00 18 00 00 00 04 f6 04 00 00 01 00 00 00 00 06 01 14 05 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1270] + 0*4) = 1300
  0028: af 00 2c 00 00 00 04 f6 04 00 00 01 01 00 00 00 06 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1270] + 1*4) = GetProperty(l[0], 11)
  0054: af 00 18 00 00 00 04 f6 04 00 00 01 02 00 00 00 06 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1270] + 2*4) = l[1]
  006C: af 00 30 00 00 00 01 11 02 00 00 01 00 00 00 00 01 01 00 00 00 04 f6 04 00 00 01 00 00 00 00 06 01 0c 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendMsg(0, 1, ((uint8_t*)&g[1270] + 0*4), 12)
