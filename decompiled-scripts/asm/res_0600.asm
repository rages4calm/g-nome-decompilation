; G-NOME script resource #600 (script ordinal 174)
; script-image virtual address (relative): 0x0000C9EC  size: 0x190 (400 bytes)
; file offset: 0x000260A1   chunk: 0   fileIndex: 0
; instructions: 15  tables: 0  covered: 400/400

  0000: af 00 20 00 00 00 01 af 01 00 00 01 48 02 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(584, 1)
  0020: af 00 20 00 00 00 01 af 01 00 00 01 51 02 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(593, 1)
  0040: af 00 20 00 00 00 01 af 01 00 00 01 54 02 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(596, 1)
  0060: af 00 2e 00 00 00 01 ce 00 00 00 01 48 02 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(584, 12, l[0], l[1], 0)
  008E: af 00 18 00 00 00 04 ff 13 00 00 02 ff 13 00 00 01 0a 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[1] = l[1] - 10
  00A6: af 00 20 00 00 00 01 af 01 00 00 01 4b 02 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(587, 1)
  00C6: af 00 2e 00 00 00 01 ce 00 00 00 01 4b 02 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(587, 12, l[0], l[1], 0)
  00F4: af 00 20 00 00 00 01 af 01 00 00 01 4e 02 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(590, 1)
  0114: af 00 2e 00 00 00 01 ce 00 00 00 01 4e 02 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(590, 12, l[0], l[1], 0)
  0142: 71 00 4b 02 00 00 01 00 00 00 00 00        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(587, 1);
  014E: 71 00 4e 02 00 00 02 00 00 00 00 00        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(590, 2);
  015A: 71 00 48 02 00 00 01 00 00 00 00 00        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(584, 1);
  0166: b9 00 48 02 00 00 49 02 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=584, queue=585, mode=0);
  0174: b9 00 4b 02 00 00 4c 02 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=587, queue=588, mode=0);
  0182: b9 00 4e 02 00 00 4f 02 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=590, queue=591, mode=0);
