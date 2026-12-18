; G-NOME script resource #2220 (script ordinal 695)
; script-image virtual address (relative): 0x000356EC  size: 0x162 (354 bytes)
; file offset: 0x0004EDA1   chunk: 2   fileIndex: 0
; instructions: 9  tables: 0  covered: 354/354

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 cd 03 00 00 01 7e 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(g[973], 126)
  0026: 5b 00 3c 01 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_03584E (else fallthrough; alternate target L_035722)
L_035722:
  0036: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 00 14 00 00 01 73 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[2], 115)
  005C: af 00 2a 00 00 00 01 4e 01 00 00 01 4b 00 00 00 01 00 00 00 00 01 00 00 00 00 01 01 00 00 00 0e 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(75, 0, 0, 1)
  0086: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 a8 08 00 00 02 01 14 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(2216, l[3], 1)
  00B0: af 00 30 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 a8 08 00 00 02 01 14 00 00 01 02 00 00 00 0d 04 00 00 00 03 00 00 00 01 40 01 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(2216, l[3], 2) - 320
  00E0: af 00 30 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 a8 08 00 00 02 01 14 00 00 01 03 00 00 00 0d 04 00 00 00 03 00 00 00 01 f0 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(2216, l[3], 3) - 240
  0110: af 00 2e 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 04 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 12, l[0], l[1], 0)
  013E: af 00 24 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 18, 0)
