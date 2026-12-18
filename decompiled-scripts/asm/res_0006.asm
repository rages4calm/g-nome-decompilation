; G-NOME script resource #6 (script ordinal 6)
; script-image virtual address (relative): 0x000013A2  size: 0x62 (98 bytes)
; file offset: 0x0001AA57   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 98/98

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: 6b 00 1b 00 00 00 08 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(27, 8);
  0024: 6b 00 20 00 00 00 08 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(32, 8);
  0036: af 00 1a 00 00 00 01 db 01 00 00 01 00 00 00 00 0d 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(0)
  0050: af 00 12 00 00 00 04 0a 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[778] = 0
