; G-NOME script resource #5065 (script ordinal 1214)
; script-image virtual address (relative): 0x0006E486  size: 0x9E (158 bytes)
; file offset: 0x00087B3B   chunk: 4   fileIndex: 0
; instructions: 7  tables: 0  covered: 158/158

  0000: 5b 00 9e 00 00 00 10 00 00 00 02 1c 08 00 00 00
        ; IF_EXPR  ; if !(g[2076]) goto L_06E524 (else fallthrough; alternate target L_06E496)
L_06E496:
  0010: 71 00 ad 13 00 00 e8 03 00 00 00 00        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(5037, 1000);
  001C: 71 00 c5 13 00 00 e8 03 00 00 00 00        SET_SPRITE_LEVEL ; SET_SPRITE_LEVEL(5061, 1000);
  0028: af 00 24 00 00 00 01 ce 00 00 00 01 c5 13 00 00 01 12 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(5061, 18, 0)
  004C: af 00 2a 00 00 00 01 ce 00 00 00 01 ad 13 00 00 01 0c 00 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(5037, 12, l[0], l[1])
  0076: af 00 16 00 00 00 01 c8 13 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5064()
  008C: 6b 00 09 00 00 00 c8 13 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(9, 5064);
