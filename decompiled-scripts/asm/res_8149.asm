; G-NOME script resource #8149 (script ordinal 1732)
; script-image virtual address (relative): 0x000BAD5C  size: 0x64 (100 bytes)
; file offset: 0x000D4411   chunk: 7   fileIndex: 0
; instructions: 7  tables: 0  covered: 100/100

  0000: 6d 00 0e 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=14, mode=0);
  0008: af 00 16 00 00 00 01 7d 17 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6013()
  001E: af 00 16 00 00 00 01 83 17 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6019()
  0034: df 00 03 20 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8195);
  003C: 5b 00 28 00 00 00 10 00 00 00 02 7d 09 00 00 00
        ; IF_EXPR  ; if !(g[2429]) goto L_0BADC0 (else fallthrough; alternate target L_0BADA8)
L_0BADA8:
  004C: 02 00                                      NOP            ; nop();
  004E: af 00 16 00 00 00 01 0d 01 00 00 0d 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: FreeAllTextures()
