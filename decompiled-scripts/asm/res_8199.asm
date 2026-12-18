; G-NOME script resource #8199 (script ordinal 1739)
; script-image virtual address (relative): 0x000BC518  size: 0x178 (376 bytes)
; file offset: 0x000D5BCD   chunk: 7   fileIndex: 0
; instructions: 15  tables: 0  covered: 376/376

  0000: 6d 00 0e 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=14, mode=0);
  0008: af 00 20 00 00 00 01 ce 00 00 00 01 0e 20 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8206, 8)
  0028: af 00 20 00 00 00 01 ce 00 00 00 01 10 20 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8208, 8)
  0048: af 00 20 00 00 00 01 ce 00 00 00 01 12 20 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8210, 8)
  0068: af 00 20 00 00 00 01 ce 00 00 00 01 14 20 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8212, 8)
  0088: af 00 20 00 00 00 01 ce 00 00 00 01 16 20 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8214, 8)
  00A8: af 00 20 00 00 00 01 ce 00 00 00 01 18 20 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8216, 8)
  00C8: af 00 20 00 00 00 01 ce 00 00 00 01 1a 20 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8218, 8)
  00E8: af 00 20 00 00 00 01 ce 00 00 00 01 1c 20 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8220, 8)
  0108: af 00 20 00 00 00 01 ce 00 00 00 01 1e 20 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8222, 8)
  0128: af 00 20 00 00 00 01 ce 00 00 00 01 20 20 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8224, 8)
  0148: df 00 22 20 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8226);
  0150: 5b 00 28 00 00 00 10 00 00 00 02 7d 09 00 00 00
        ; IF_EXPR  ; if !(g[2429]) goto L_0BC690 (else fallthrough; alternate target L_0BC678)
L_0BC678:
  0160: 02 00                                      NOP            ; nop();
  0162: af 00 16 00 00 00 01 0d 01 00 00 0d 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: FreeAllTextures()
