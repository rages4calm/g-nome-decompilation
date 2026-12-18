; G-NOME script resource #1784 (script ordinal 379)
; script-image virtual address (relative): 0x0001FF3A  size: 0xB0 (176 bytes)
; file offset: 0x000395EF   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 176/176

  0000: 5b 00 b0 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_01FFEA (else fallthrough; alternate target L_01FF4A)
L_01FF4A:
  0010: af 00 18 00 00 00 04 fb 06 00 00 01 00 00 00 00 06 01 b1 04 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1787] + 0*4) = 1201
  0028: af 00 2c 00 00 00 04 fb 06 00 00 01 01 00 00 00 06 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1787] + 1*4) = GetProperty(l[0], 11)
  0054: af 00 2c 00 00 00 04 fb 06 00 00 01 02 00 00 00 06 01 17 01 00 00 02 fe 13 00 00 01 2a 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1787] + 2*4) = GetProperty(l[0], 42)
  0080: af 00 30 00 00 00 01 11 02 00 00 01 00 00 00 00 01 01 00 00 00 04 fb 06 00 00 01 00 00 00 00 06 01 0c 00 00 00 0d 01 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendMsg(0, 1, ((uint8_t*)&g[1787] + 0*4), 12)
