; G-NOME script resource #1688 (script ordinal 303)
; script-image virtual address (relative): 0x0001B128  size: 0xF4 (244 bytes)
; file offset: 0x000347DD   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 244/244

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: 5b 00 84 00 00 00 10 00 00 00 02 f4 06 00 00 00
        ; IF_EXPR  ; if !(g[1780]) goto L_01B1BE (else fallthrough; alternate target L_01B14A)
L_01B14A:
  0022: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 f4 06 00 00 01 3b 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[1780], 59)
  0048: 5b 00 4e 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_01B1BE (else fallthrough; alternate target L_01B180)
L_01B180:
  0058: af 00 1a 00 00 00 01 d5 01 00 00 02 fe 13 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(l[0])
  0072: af 00 24 00 00 00 01 74 01 00 00 02 f4 06 00 00 01 3b 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1780], 59, 0)
L_01B1BE:
  0096: af 00 12 00 00 00 04 f4 06 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1780] = 0
  00A8: af 00 20 00 00 00 01 ce 00 00 00 01 ff 04 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(1279, 8)
  00C8: af 00 1a 00 00 00 01 7b 08 00 00 01 01 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2171(1)
  00E2: af 00 12 00 00 00 04 0c 07 00 00 01 ba 07 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1804] = 1978
