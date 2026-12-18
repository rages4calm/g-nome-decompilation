; G-NOME script resource #6944 (script ordinal 1509)
; script-image virtual address (relative): 0x00098158  size: 0x3E (62 bytes)
; file offset: 0x000B180D   chunk: 6   fileIndex: 0
; instructions: 4  tables: 0  covered: 62/62

  0000: af 00 12 00 00 00 04 43 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2115] = 0
  0012: b9 00 ae 17 00 00 cf 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6095, mode=0);
  0020: b9 00 d0 17 00 00 ef 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6127, mode=0);
  002E: e4 00 43 08 00 00 f8 84 00 00 ec 81 00 00 00 00
        ; INI_READ_STRING  ; INI_READ_STRING(dest=g[2115], key="CDMusic" /* STR 0x84f8 = key4+0x4f8 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
