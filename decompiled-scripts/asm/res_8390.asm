; G-NOME script resource #8390 (script ordinal 1842)
; script-image virtual address (relative): 0x000C3618  size: 0x36 (54 bytes)
; file offset: 0x000DCCCD   chunk: 8   fileIndex: 0
; instructions: 4  tables: 0  covered: 54/54

  0000: 3d 00 00 00 00 00                          FADE_IN        ; FADE_IN(percent=0);
  0006: b4 00 ce 09 00 00 00 00                    CHANGE_PALETTE ; CHANGE_PALETTE(2510);
  000E: af 00 16 00 00 00 01 6e 17 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5998()
  0024: af 00 12 00 00 00 04 0a 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[778] = 0
