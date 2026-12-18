; G-NOME script resource #6358 (script ordinal 1485)
; script-image virtual address (relative): 0x0008673C  size: 0xBC (188 bytes)
; file offset: 0x0009FDF1   chunk: 5   fileIndex: 0
; instructions: 7  tables: 0  covered: 188/188

  0000: 02 00                                      NOP            ; nop();
  0002: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 01 14 1b 00 00 02 38 08 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(6932, g[2104], 0)
  002C: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 14 1b 00 00 02 38 08 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(6932, g[2104], 1)
  0056: af 00 24 00 00 00 01 df 18 00 00 02 fe 13 00 00 02 ff 13 00 00 01 01 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6367(l[0], l[1], 1)
  007A: af 00 12 00 00 00 04 3b 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2107] = 0
  008C: af 00 16 00 00 00 01 d9 18 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6361()
  00A2: af 00 1a 00 00 00 01 b5 18 00 00 02 1e 08 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6325(g[2078])
