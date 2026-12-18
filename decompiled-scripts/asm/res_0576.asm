; G-NOME script resource #576 (script ordinal 165)
; script-image virtual address (relative): 0x0000BB64  size: 0x60 (96 bytes)
; file offset: 0x00025219   chunk: 0   fileIndex: 0
; instructions: 4  tables: 0  covered: 96/96

  0000: af 00 20 00 00 00 01 af 01 00 00 01 32 02 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: MakeSpriteExtern(562, 1)
  0020: b8 00 32 02 00 00 fe 13 00 00 ff 13 00 00 00 01 01 00
        ; SET_SPRITE_POSITION  ; SET_SPRITE_POSITION(sprite=562, x=l[0], y=l[1]);
  0032: b9 00 32 02 00 00 33 02 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=562, queue=563, mode=0);
  0040: af 00 20 00 00 00 01 44 02 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_580(l[0], l[1])
