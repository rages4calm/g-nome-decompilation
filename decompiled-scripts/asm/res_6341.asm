; G-NOME script resource #6341 (script ordinal 1468)
; script-image virtual address (relative): 0x0008468C  size: 0xC0 (192 bytes)
; file offset: 0x0009DD41   chunk: 5   fileIndex: 0
; instructions: 7  tables: 0  covered: 192/192

  0000: af 00 24 00 00 00 01 ce 00 00 00 01 f2 18 00 00 01 12 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6386, 18, 0)
  0024: af 00 20 00 00 00 01 c1 18 00 00 01 b3 18 00 00 02 40 07 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6337(6323, g[1856])
  0044: af 00 20 00 00 00 01 fc 09 00 00 02 34 08 00 00 01 b3 18 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2556(g[2100], 6323)
  0064: af 00 16 00 00 00 01 fa 09 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2554()
  007A: e4 00 34 08 00 00 e3 81 00 00 ec 81 00 00 00 00
        ; INI_READ_STRING  ; INI_READ_STRING(dest=g[2100], key="Keyboard" /* STR 0x81e3 = key4+0x1e3 */, section="G-Nome" /* STR 0x81ec = key4+0x1ec */, flag=0, variant=0);
  008A: af 00 16 00 00 00 01 9f 20 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8351()
  00A0: af 00 20 00 00 00 01 ce 00 00 00 01 f2 18 00 00 01 08 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(6386, 8)
