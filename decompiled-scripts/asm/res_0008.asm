; G-NOME script resource #8 (script ordinal 8)
; script-image virtual address (relative): 0x00001826  size: 0x9C (156 bytes)
; file offset: 0x0001AEDB   chunk: 0   fileIndex: 0
; instructions: 9  tables: 0  covered: 156/156

  0000: af 00 12 00 00 00 04 0c 03 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[780] = 1
  0012: 6b 00 1b 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(27, 0);
  0024: 6b 00 20 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(32, 0);
  0036: af 00 16 00 00 00 01 29 02 00 00 0d 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SmackerUnload()
  004C: af 00 1a 00 00 00 01 2b 02 00 00 01 00 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SmackerActive(0)
  0066: af 00 12 00 00 00 04 d4 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[980] = 0
  0078: b4 00 ce 09 00 00 00 00                    CHANGE_PALETTE ; CHANGE_PALETTE(2510);
  0080: af 00 16 00 00 00 01 e0 01 00 00 0d 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DSInitWavePlay()
  0096: 3c 00 02 00 00 00                          FADE_OUT       ; FADE_OUT(percent=2);
