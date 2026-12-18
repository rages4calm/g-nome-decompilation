; G-NOME script resource #2221 (script ordinal 696)
; script-image virtual address (relative): 0x0003584E  size: 0x154 (340 bytes)
; file offset: 0x0004EF03   chunk: 2   fileIndex: 0
; instructions: 11  tables: 0  covered: 340/340

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 73 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 115)
  0026: af 00 30 00 00 00 04 00 14 00 00 01 52 00 00 00 01 a8 08 00 00 02 ff 13 00 00 01 04 00 00 00 0d 03 00 00 00 03 00 00 00 01 40 01 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(2216, l[1], 4) - 320
  0056: af 00 30 00 00 00 04 01 14 00 00 01 52 00 00 00 01 a8 08 00 00 02 ff 13 00 00 01 05 00 00 00 0d 04 00 00 00 03 00 00 00 01 f0 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(2216, l[1], 5) - 240
  0086: 5b 00 b8 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_03598C (else fallthrough; alternate target L_0358E4)
L_0358E4:
  0096: af 00 1a 00 00 00 01 d4 03 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_980(l[0])
  00B0: af 00 2a 00 00 00 01 ce 00 00 00 01 d0 03 00 00 01 07 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(976, 7, 0, 1)
  00DA: af 00 2e 00 00 00 01 ce 00 00 00 01 d0 03 00 00 01 0c 00 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 04 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(976, 12, l[2], l[3], 0)
  0108: 71 00 d0 03 00 00 03 00 00 00 00 00        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(976, 3);
  0114: af 00 24 00 00 00 01 ce 00 00 00 01 d0 03 00 00 01 12 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(976, 18, 0)
  0138: 68 00 1c 00 00 00                          JMP            ; goto L_0359A2
L_03598C:
  013E: af 00 16 00 00 00 01 d3 03 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_979()
