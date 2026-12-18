; G-NOME script resource #612 (script ordinal 180)
; script-image virtual address (relative): 0x0000CD7E  size: 0xD0 (208 bytes)
; file offset: 0x00026433   chunk: 0   fileIndex: 0
; instructions: 7  tables: 0  covered: 208/208

  0000: af 00 20 00 00 00 01 af 01 00 00 01 5d 02 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(605, 1)
  0020: af 00 20 00 00 00 01 af 01 00 00 01 60 02 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(608, 1)
  0040: af 00 2e 00 00 00 01 ce 00 00 00 01 5d 02 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(605, 12, l[0], l[1], 0)
  006E: af 00 18 00 00 00 04 fe 13 00 00 02 fe 13 00 00 01 0a 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[0] = l[0] + 10
  0086: af 00 2e 00 00 00 01 ce 00 00 00 01 60 02 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(608, 12, l[0], l[1], 0)
  00B4: b9 00 5d 02 00 00 5e 02 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=605, queue=606, mode=0);
  00C2: b9 00 60 02 00 00 61 02 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=608, queue=609, mode=0);
