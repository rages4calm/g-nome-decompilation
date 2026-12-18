; G-NOME script resource #6955 (script ordinal 1517)
; script-image virtual address (relative): 0x00098624  size: 0x4C (76 bytes)
; file offset: 0x000B1CD9   chunk: 6   fileIndex: 0
; instructions: 5  tables: 0  covered: 76/76

  0000: af 00 12 00 00 00 04 45 08 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2117] = 2
  0012: b9 00 ae 17 00 00 cd 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6062, queue=6093, mode=0);
  0020: b9 00 d0 17 00 00 f1 17 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6096, queue=6129, mode=0);
  002E: b9 00 f2 17 00 00 11 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
  003C: e4 00 45 08 00 00 00 85 00 00 ec 81 00 00 00 00
        ; INI_READ_STRING  ; INI_READ_STRING(dest=g[2117], key="Detail" /* STR 0x8500 = key4+0x500 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
