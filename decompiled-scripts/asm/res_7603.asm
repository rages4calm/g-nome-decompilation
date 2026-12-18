; G-NOME script resource #7603 (script ordinal 1616)
; script-image virtual address (relative): 0x000A6600  size: 0x58 (88 bytes)
; file offset: 0x000BFCB5   chunk: 6   fileIndex: 0
; instructions: 5  tables: 0  covered: 88/88

  0000: 6d 00 0c 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=12, mode=0);
  0008: af 00 12 00 00 00 04 b4 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2228] = 0
  001A: af 00 16 00 00 00 01 b4 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7604()
  0030: af 00 20 00 00 00 01 ce 00 00 00 01 c7 1d 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7623, 8)
  0050: df 00 df 1d 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7647);
