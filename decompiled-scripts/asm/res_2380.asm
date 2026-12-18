; G-NOME script resource #2380 (script ordinal 835)
; script-image virtual address (relative): 0x00044042  size: 0x110 (272 bytes)
; file offset: 0x0005D6F7   chunk: 2   fileIndex: 0
; instructions: 11  tables: 0  covered: 272/272

  0000: af 00 24 00 00 00 04 fe 13 00 00 02 2e 07 00 00 01 02 00 00 00 02 34 07 00 00 14 02 30 07 00 00 14 12 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[1838] + 2 * g[1844] * g[1840]
  0024: 5b 00 40 00 00 00 28 00 00 00 02 fe 13 00 00 02 31 07 00 00 1b 27 0f 00 00 00 02 2e 07 00 00 02 31 07 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[0] > g[1841] && g[1838] < g[1841]) goto L_0440A6 (else fallthrough; alternate target L_04408E)
L_04408E:
  004C: af 00 12 00 00 00 04 2e 07 00 00 02 31 07 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1838] = g[1841]
  005E: 68 00 58 00 00 00                          JMP            ; goto L_0440F8
L_0440A6:
  0064: 5b 00 40 00 00 00 28 00 00 00 02 fe 13 00 00 02 31 07 00 00 19 27 0f 00 00 00 02 2e 07 00 00 02 31 07 00 00 1b 1d 00 00
        ; IF_EXPR  ; if !(l[0] < g[1841] && g[1838] > g[1841]) goto L_0440E6 (else fallthrough; alternate target L_0440CE)
L_0440CE:
  008C: af 00 12 00 00 00 04 2e 07 00 00 02 31 07 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1838] = g[1841]
  009E: 68 00 18 00 00 00                          JMP            ; goto L_0440F8
L_0440E6:
  00A4: af 00 12 00 00 00 04 2e 07 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1838] = l[0]
L_0440F8:
  00B6: b8 00 57 09 00 00 00 00 00 00 2e 07 00 00 00 00 01 00
        ; SET_SPRITE_POSITION  ; SET_SPRITE_POSITION(sprite=2391, x=0, y=g[1838]);
  00C8: af 00 24 00 00 00 01 ce 00 00 00 01 57 09 00 00 01 0e 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2391, 14, 0)
  00EC: af 00 24 00 00 00 01 ce 00 00 00 01 57 09 00 00 01 0e 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2391, 14, 1)
