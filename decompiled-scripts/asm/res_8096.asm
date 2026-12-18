; G-NOME script resource #8096 (script ordinal 1721)
; script-image virtual address (relative): 0x000B9038  size: 0x1C4 (452 bytes)
; file offset: 0x000D26ED   chunk: 7   fileIndex: 0
; instructions: 18  tables: 0  covered: 452/452

  0000: 6d 00 0e 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=14, mode=0);
  0008: af 00 16 00 00 00 01 7d 17 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6013()
  001E: af 00 16 00 00 00 01 83 17 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6019()
  0034: af 00 20 00 00 00 01 ce 00 00 00 01 aa 1f 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8106, 8)
  0054: af 00 20 00 00 00 01 ce 00 00 00 01 ac 1f 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8108, 8)
  0074: af 00 20 00 00 00 01 ce 00 00 00 01 ae 1f 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8110, 8)
  0094: af 00 20 00 00 00 01 ce 00 00 00 01 b0 1f 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8112, 8)
  00B4: af 00 20 00 00 00 01 ce 00 00 00 01 c4 1f 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8132, 8)
  00D4: af 00 20 00 00 00 01 ce 00 00 00 01 c6 1f 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8134, 8)
  00F4: af 00 20 00 00 00 01 ce 00 00 00 01 c8 1f 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8136, 8)
  0114: af 00 20 00 00 00 01 ce 00 00 00 01 ca 1f 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8138, 8)
  0134: af 00 20 00 00 00 01 ce 00 00 00 01 cc 1f 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8140, 8)
  0154: af 00 20 00 00 00 01 ce 00 00 00 01 ce 1f 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8142, 8)
  0174: af 00 20 00 00 00 01 ce 00 00 00 01 d0 1f 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8144, 8)
  0194: df 00 b2 1f 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8114);
  019C: 5b 00 28 00 00 00 10 00 00 00 02 7d 09 00 00 00
        ; IF_EXPR  ; if !(g[2429]) goto L_0B91FC (else fallthrough; alternate target L_0B91E4)
L_0B91E4:
  01AC: 02 00                                      NOP            ; nop();
  01AE: af 00 16 00 00 00 01 0d 01 00 00 0d 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: FreeAllTextures()
