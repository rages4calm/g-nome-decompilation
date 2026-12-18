; G-NOME script resource #7753 (script ordinal 1678)
; script-image virtual address (relative): 0x000AE886  size: 0x3B0 (944 bytes)
; file offset: 0x000C7F3B   chunk: 7   fileIndex: 0
; instructions: 49  tables: 0  covered: 944/944

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 00 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1
L_0AE8AA:
  0024: e3 00 7c 00 00 00 16 00 00 00 02 fe 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[2240]) goto L_0AE926 (else fallthrough; alternate target L_0AE8C0)
L_0AE8C0:
  003A: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 04 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7929, l[0], 4)
  0064: 5b 00 28 00 00 00 16 00 00 00 02 ff 13 00 00 01 02 00 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < 2) goto L_0AE912 (else fallthrough; alternate target L_0AE900)
L_0AE900:
  007A: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_0AE912:
  008C: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  009A: 68 00 8a ff ff ff                          JMP            ; goto L_0AE8AA
L_0AE926:
  00A0: 5b 00 10 03 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_0AEC36 (else fallthrough; alternate target L_0AE936)
L_0AE936:
  00B0: af 00 12 00 00 00 04 c2 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2242] = 1
  00C2: af 00 12 00 00 00 04 2c 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2348] = 0
  00D4: af 00 12 00 00 00 04 02 14 00 00 01 eb 03 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 1003
  00E6: af 00 12 00 00 00 04 2a 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2346] = 0
  00F8: af 00 16 00 00 00 01 3a 17 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5946()
  010E: af 00 1a 00 00 00 01 4e 1e 00 00 01 01 00 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7758(1)
  0128: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0AE9C0:
  013A: e3 00 4a 00 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_0AEA0A (else fallthrough; alternate target L_0AE9D6)
L_0AE9D6:
  0150: af 00 1e 00 00 00 04 c3 08 00 00 02 fe 13 00 00 06 04 e6 07 00 00 02 fe 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + l[0]*4) = *(uint32_t*)(&g[2022] + (l[0])*4)
  016E: 02 00                                      NOP            ; nop();
  0170: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  017E: 68 00 bc ff ff ff                          JMP            ; goto L_0AE9C0
L_0AEA0A:
  0184: af 00 1e 00 00 00 04 c3 08 00 00 01 08 00 00 00 06 04 c9 04 00 00 01 00 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 8*4) = *(uint32_t*)(&g[1225] + (0)*4)
  01A2: af 00 24 00 00 00 04 c3 08 00 00 01 08 00 00 00 01 01 00 00 00 12 06 04 c9 04 00 00 01 01 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + (8 + 1)*4) = *(uint32_t*)(&g[1225] + (1)*4)
  01C6: af 00 24 00 00 00 04 c3 08 00 00 01 08 00 00 00 01 02 00 00 00 12 06 04 c9 04 00 00 01 02 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + (8 + 2)*4) = *(uint32_t*)(&g[1225] + (2)*4)
  01EA: af 00 24 00 00 00 04 c3 08 00 00 01 08 00 00 00 01 03 00 00 00 12 06 04 c9 04 00 00 01 03 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + (8 + 3)*4) = *(uint32_t*)(&g[1225] + (3)*4)
  020E: af 00 24 00 00 00 04 c3 08 00 00 01 08 00 00 00 01 04 00 00 00 12 06 04 c9 04 00 00 01 04 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + (8 + 4)*4) = *(uint32_t*)(&g[1225] + (4)*4)
  0232: af 00 24 00 00 00 04 c3 08 00 00 01 08 00 00 00 01 05 00 00 00 12 06 04 c9 04 00 00 01 05 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + (8 + 5)*4) = *(uint32_t*)(&g[1225] + (5)*4)
  0256: af 00 24 00 00 00 04 c3 08 00 00 01 08 00 00 00 01 06 00 00 00 12 06 04 c9 04 00 00 01 06 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + (8 + 6)*4) = *(uint32_t*)(&g[1225] + (6)*4)
  027A: af 00 24 00 00 00 04 c3 08 00 00 01 08 00 00 00 01 07 00 00 00 12 06 04 c9 04 00 00 01 07 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + (8 + 7)*4) = *(uint32_t*)(&g[1225] + (7)*4)
  029E: 02 00                                      NOP            ; nop();
  02A0: 02 00                                      NOP            ; nop();
  02A2: 02 00                                      NOP            ; nop();
  02A4: 02 00                                      NOP            ; nop();
  02A6: 02 00                                      NOP            ; nop();
  02A8: 02 00                                      NOP            ; nop();
  02AA: 02 00                                      NOP            ; nop();
  02AC: 02 00                                      NOP            ; nop();
  02AE: af 00 40 00 00 00 01 03 02 00 00 01 00 00 00 00 01 01 00 00 00 02 02 14 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 08 00 00 00 01 08 00 00 00 12 01 04 00 00 00 14 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: DPSendMsg(0, 1, l[4], ((uint8_t*)&g[2243] + 0*4), (8 + 8) * 4)
  02EE: 02 00                                      NOP            ; nop();
  02F0: af 00 16 00 00 00 01 4b 1e 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7755()
  0306: 02 00                                      NOP            ; nop();
  0308: af 00 12 00 00 00 04 2b 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2347] = 1
  031A: af 00 1a 00 00 00 01 49 01 00 00 01 00 00 00 00 0d 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: Pause3D(0)
  0334: af 00 24 00 00 00 01 ce 00 00 00 01 f6 1e 00 00 01 12 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7926, 18, 0)
  0358: 5b 00 3c 00 00 00 10 00 00 00 02 f5 06 00 00 00
        ; IF_EXPR  ; if !(g[1781]) goto L_0AEC1A (else fallthrough; alternate target L_0AEBEE)
L_0AEBEE:
  0368: af 00 1a 00 00 00 01 e7 00 00 00 01 00 00 00 00 0d 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SET_SYNC(0)
  0382: af 00 12 00 00 00 04 f5 06 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1781] = 0
L_0AEC1A:
  0394: 3c 00 02 00 00 00                          FADE_OUT       ; FADE_OUT(percent=2);
  039A: af 00 16 00 00 00 01 4a 1e 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7754()
