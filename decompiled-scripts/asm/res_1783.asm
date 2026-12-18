; G-NOME script resource #1783 (script ordinal 378)
; script-image virtual address (relative): 0x0001FE86  size: 0xB4 (180 bytes)
; file offset: 0x0003953B   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 180/180

  0000: 5b 00 b4 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_01FF3A (else fallthrough; alternate target L_01FE96)
L_01FE96:
  0010: af 00 18 00 00 00 04 fb 06 00 00 01 00 00 00 00 06 01 b0 04 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1787] + 0*4) = 1200
  0028: af 00 2c 00 00 00 04 fb 06 00 00 01 01 00 00 00 06 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1787] + 1*4) = GetProperty(l[0], 11)
  0054: af 00 18 00 00 00 04 fb 06 00 00 01 02 00 00 00 06 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1787] + 2*4) = l[1]
  006C: af 00 18 00 00 00 04 fb 06 00 00 01 03 00 00 00 06 02 fa 06 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1787] + 3*4) = g[1786]
  0084: af 00 30 00 00 00 01 11 02 00 00 01 00 00 00 00 01 01 00 00 00 04 fb 06 00 00 01 00 00 00 00 06 01 10 00 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendMsg(0, 1, ((uint8_t*)&g[1787] + 0*4), 16)
