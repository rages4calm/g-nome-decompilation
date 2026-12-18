; G-NOME script resource #6947 (script ordinal 1512)
; script-image virtual address (relative): 0x0009823C  size: 0x54 (84 bytes)
; file offset: 0x000B18F1   chunk: 6   fileIndex: 0
; instructions: 5  tables: 0  covered: 84/84

  0000: af 00 16 00 00 00 01 2e 01 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_302()
  0016: af 00 12 00 00 00 04 44 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2116] = 1
  0028: b9 00 f2 17 00 00 11 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6130, queue=6161, mode=0);
  0036: b9 00 14 18 00 00 35 18 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=6164, queue=6197, mode=0);
  0044: e4 00 44 08 00 00 f2 84 00 00 ec 81 00 00 00 00
        ; INI_READ_STRING  ; INI_READ_STRING(dest=g[2116], key="Sound" /* STR 0x84f2 = key4+0x4f2 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
