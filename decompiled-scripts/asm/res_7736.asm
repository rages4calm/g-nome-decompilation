; G-NOME script resource #7736 (script ordinal 1661)
; script-image virtual address (relative): 0x000AC2F2  size: 0xF2 (242 bytes)
; file offset: 0x000C59A7   chunk: 7   fileIndex: 0
; instructions: 10  tables: 0  covered: 242/242

  0000: 5b 00 da 00 00 00 16 00 00 00 02 be 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2238] >= 0) goto L_0AC3CC (else fallthrough; alternate target L_0AC308)
L_0AC308:
  0016: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 f9 1e 00 00 02 be 08 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(7929, g[2238], 0)
  0040: 5b 00 94 00 00 00 16 00 00 00 02 fe 13 00 00 02 29 09 00 00 1c 00
        ; IF_EXPR  ; if !(l[0] != g[2345]) goto L_0AC3C6 (else fallthrough; alternate target L_0AC348)
L_0AC348:
  0056: af 00 12 00 00 00 04 ff 13 00 00 01 3e 04 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 1086
  0068: af 00 18 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 0*4) = 0
  0080: af 00 34 00 00 00 01 03 02 00 00 02 fe 13 00 00 01 01 00 00 00 02 ff 13 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 04 00 00 00 0d 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: DPSendMsg(l[0], 1, l[1], ((uint8_t*)&g[2243] + 0*4), 4)
  00B4: af 00 20 00 00 00 01 ce 00 00 00 01 69 1e 00 00 01 08 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7785, 8)
L_0AC3C6:
  00D4: 68 00 08 00 00 00                          JMP            ; goto L_0AC3CE
L_0AC3CC:
  00DA: 02 00                                      NOP            ; nop();
L_0AC3CE:
  00DC: af 00 16 00 00 00 01 a3 20 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8355()
