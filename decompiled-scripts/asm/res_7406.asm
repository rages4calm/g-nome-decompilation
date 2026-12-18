; G-NOME script resource #7406 (script ordinal 1565)
; script-image virtual address (relative): 0x0009FA48  size: 0x60 (96 bytes)
; file offset: 0x000B90FD   chunk: 6   fileIndex: 0
; instructions: 6  tables: 0  covered: 96/96

  0000: 6d 00 0c 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=12, mode=0);
  0008: af 00 20 00 00 00 01 ce 00 00 00 01 f0 1c 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7408, 8)
  0028: df 00 f0 1c 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7408);
  0030: af 00 20 00 00 00 01 ce 00 00 00 02 7b 08 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2171], 8)
  0050: df 00 7b 08 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(g[2171]);
  0058: df 00 d8 1c 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7384);
