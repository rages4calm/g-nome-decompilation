; G-NOME script resource #6946 (script ordinal 1511)
; script-image virtual address (relative): 0x000981FE  size: 0x3E (62 bytes)
; file offset: 0x000B18B3   chunk: 6   fileIndex: 0
; instructions: 4  tables: 0  covered: 62/62

  0000: af 00 12 00 00 00 04 44 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2116] = 0
  0012: b9 00 f2 17 00 00 13 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6163, mode=0);
  0020: b9 00 14 18 00 00 33 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6164, queue=6195, mode=0);
  002E: e4 00 44 08 00 00 f2 84 00 00 ec 81 00 00 00 00
        ; INI_READ_STRING  ; INI_READ_STRING(dest=g[2116], key="Sound" /* STR 0x84f2 = key4+0x4f2 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
