; G-NOME script resource #1651 (script ordinal 266)
; script-image virtual address (relative): 0x00016CCC  size: 0xE4 (228 bytes)
; file offset: 0x00030381   chunk: 0   fileIndex: 0
; instructions: 8  tables: 0  covered: 228/228

  0000: 5b 00 e4 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_016DB0 (else fallthrough; alternate target L_016CDC)
L_016CDC:
  0010: af 00 18 00 00 00 04 f1 06 00 00 01 00 00 00 00 06 01 dc 05 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1777] + 0*4) = 1500
  0028: 5b 00 42 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_016D36 (else fallthrough; alternate target L_016D04)
L_016D04:
  0038: af 00 2c 00 00 00 04 f1 06 00 00 01 01 00 00 00 06 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1777] + 1*4) = GetProperty(l[0], 11)
  0064: 68 00 1e 00 00 00                          JMP            ; goto L_016D4E
L_016D36:
  006A: af 00 18 00 00 00 04 f1 06 00 00 01 01 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1777] + 1*4) = 0
L_016D4E:
  0082: af 00 2c 00 00 00 04 f1 06 00 00 01 02 00 00 00 06 01 17 01 00 00 02 ff 13 00 00 01 0b 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1777] + 2*4) = GetProperty(l[1], 11)
  00AE: af 00 36 00 00 00 01 11 02 00 00 01 00 00 00 00 01 01 00 00 00 04 f1 06 00 00 01 00 00 00 00 06 01 04 00 00 00 01 03 00 00 00 14 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendMsg(0, 1, ((uint8_t*)&g[1777] + 0*4), 4 * 3)
