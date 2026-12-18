; G-NOME script resource #6952 (script ordinal 1514)
; script-image virtual address (relative): 0x000983AE  size: 0x5C (92 bytes)
; file offset: 0x000B1A63   chunk: 6   fileIndex: 0
; instructions: 5  tables: 0  covered: 92/92

  0000: 75 00 30 1b 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(6960);
  0008: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2056] != 0) goto L_0983E2 (else fallthrough; alternate target L_0983CC)
L_0983CC:
  001E: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_0983E2:
  0034: af 00 12 00 00 00 04 08 08 00 00 01 2d 1b 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 6957
  0046: af 00 16 00 00 00 01 29 1b 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6953()
