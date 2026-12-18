; G-NOME script resource #5067 (script ordinal 1216)
; script-image virtual address (relative): 0x0006E526  size: 0x62 (98 bytes)
; file offset: 0x00087BDB   chunk: 4   fileIndex: 0
; instructions: 4  tables: 0  covered: 98/98

  0000: 5b 00 62 00 00 00 10 00 00 00 02 1c 08 00 00 00
        ; IF_EXPR  ; if !(g[2076]) goto L_06E588 (else fallthrough; alternate target L_06E536)
L_06E536:
  0010: af 00 20 00 00 00 01 ce 00 00 00 01 ad 13 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(5037, 8)
  0030: af 00 20 00 00 00 01 ce 00 00 00 01 c5 13 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(5061, 8)
  0050: 6b 00 09 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(9, 0);
