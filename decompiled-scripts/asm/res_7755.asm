; G-NOME script resource #7755 (script ordinal 1680)
; script-image virtual address (relative): 0x000AF26C  size: 0x5A (90 bytes)
; file offset: 0x000C8921   chunk: 7   fileIndex: 0
; instructions: 8  tables: 0  covered: 90/90

  0000: 6d 00 0c 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=12, mode=0);
  0008: 6d 00 10 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=16, mode=0);
  0010: af 00 12 00 00 00 04 c1 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2241] = 1
  0022: 2c 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_21160  ; CALL_21160(0, 0);
  0038: df 00 6b 1e 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7787);
  0040: 02 00                                      NOP            ; nop();
  0042: af 00 16 00 00 00 01 7d 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8317()
  0058: 02 00                                      NOP            ; nop();
