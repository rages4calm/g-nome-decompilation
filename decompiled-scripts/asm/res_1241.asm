; G-NOME script resource #1241 (script ordinal 249)
; script-image virtual address (relative): 0x00012F52  size: 0xBE (190 bytes)
; file offset: 0x0002C607   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 190/190

  0000: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 01 03 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[2], l[3], 3)
  002A: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 01 04 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[2], l[3], 4)
  0054: 5b 00 6a 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_013010 (else fallthrough; alternate target L_012FB6)
L_012FB6:
  0064: 71 00 02 14 00 00 03 14 00 00 01 01        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(l[4], l[5]);
  0070: af 00 2a 00 00 00 01 ce 00 00 00 02 02 14 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[4], 12, l[0], l[1])
  009A: af 00 24 00 00 00 01 ce 00 00 00 02 02 14 00 00 01 12 00 00 00 01 e8 03 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[4], 18, 1000)
