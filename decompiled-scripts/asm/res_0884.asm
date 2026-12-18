; G-NOME script resource #884 (script ordinal 196)
; script-image virtual address (relative): 0x0000ED94  size: 0xEA (234 bytes)
; file offset: 0x00028449   chunk: 0   fileIndex: 0
; instructions: 7  tables: 0  covered: 234/234

  0000: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 01 04 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[2], l[3], 4)
  002A: af 00 2e 00 00 00 01 ce 00 00 00 01 71 03 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(881, 12, l[0], l[1], 0)
  0058: 71 00 71 03 00 00 04 00 00 00 00 00        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(881, 4);
  0064: af 00 24 00 00 00 01 ce 00 00 00 01 71 03 00 00 01 12 00 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(881, 18, 0)
  0088: b9 00 71 03 00 00 72 03 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=881, queue=882, mode=0);
  0096: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 01 00 00 00 02 01 14 00 00 01 05 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], 1, l[3], 5)
  00C0: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 02 01 14 00 00 01 06 00 00 00 0d 05 00 00 00 04 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], -1, l[3], 6)
