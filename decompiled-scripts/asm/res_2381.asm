; G-NOME script resource #2381 (script ordinal 836)
; script-image virtual address (relative): 0x00044152  size: 0x10A (266 bytes)
; file offset: 0x0005D807   chunk: 2   fileIndex: 0
; instructions: 11  tables: 0  covered: 266/266

  0000: af 00 1e 00 00 00 04 fe 13 00 00 02 2f 07 00 00 02 34 07 00 00 02 30 07 00 00 14 13 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[1839] - g[1844] * g[1840]
  001E: 5b 00 40 00 00 00 28 00 00 00 02 fe 13 00 00 02 32 07 00 00 1b 27 0f 00 00 00 02 2f 07 00 00 02 32 07 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[0] > g[1842] && g[1839] < g[1842]) goto L_0441B0 (else fallthrough; alternate target L_044198)
L_044198:
  0046: af 00 12 00 00 00 04 2f 07 00 00 02 32 07 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1839] = g[1842]
  0058: 68 00 58 00 00 00                          JMP            ; goto L_044202
L_0441B0:
  005E: 5b 00 40 00 00 00 28 00 00 00 02 fe 13 00 00 02 32 07 00 00 19 27 0f 00 00 00 02 2f 07 00 00 02 32 07 00 00 1b 1d 00 00
        ; IF_EXPR  ; if !(l[0] < g[1842] && g[1839] > g[1842]) goto L_0441F0 (else fallthrough; alternate target L_0441D8)
L_0441D8:
  0086: af 00 12 00 00 00 04 2f 07 00 00 02 32 07 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1839] = g[1842]
  0098: 68 00 18 00 00 00                          JMP            ; goto L_044202
L_0441F0:
  009E: af 00 12 00 00 00 04 2f 07 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1839] = l[0]
L_044202:
  00B0: b8 00 59 09 00 00 00 00 00 00 2f 07 00 00 00 00 01 00
        ; SET_SPRITE_POSITION  ; SET_SPRITE_POSITION(sprite=2393, x=0, y=g[1839]);
  00C2: af 00 24 00 00 00 01 ce 00 00 00 01 59 09 00 00 01 0e 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2393, 14, 0)
  00E6: af 00 24 00 00 00 01 ce 00 00 00 01 59 09 00 00 01 0e 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2393, 14, 1)
