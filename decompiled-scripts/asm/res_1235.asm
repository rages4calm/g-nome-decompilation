; G-NOME script resource #1235 (script ordinal 244)
; script-image virtual address (relative): 0x00012952  size: 0xF4 (244 bytes)
; file offset: 0x0002C007   chunk: 0   fileIndex: 0
; instructions: 7  tables: 0  covered: 244/244

  0000: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 01 03 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[2], l[3], 3)
  002A: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 01 04 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[2], l[3], 4)
  0054: 5b 00 a0 00 00 00 1c 00 00 00 02 02 14 00 00 27 09 00 00 00 02 f5 04 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[4] && g[1269]) goto L_012A46 (else fallthrough; alternate target L_0129C2)
L_0129C2:
  0070: 71 00 02 14 00 00 03 14 00 00 01 01        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(l[4], l[5]);
  007C: af 00 2a 00 00 00 01 ce 00 00 00 02 02 14 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[4], 12, l[0], l[1])
  00A6: af 00 24 00 00 00 01 ce 00 00 00 02 02 14 00 00 01 12 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[4], 18, 0)
  00CA: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 01 00 00 00 02 01 14 00 00 01 05 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], 1, l[3], 5)
