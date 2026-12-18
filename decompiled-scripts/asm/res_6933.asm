; G-NOME script resource #6933 (script ordinal 1501)
; script-image virtual address (relative): 0x00097AA6  size: 0x5C (92 bytes)
; file offset: 0x000B115B   chunk: 6   fileIndex: 0
; instructions: 5  tables: 0  covered: 92/92

  0000: 75 00 1d 1b 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(6941);
  0008: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2056] != 0) goto L_097ADA (else fallthrough; alternate target L_097AC4)
L_097AC4:
  001E: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_097ADA:
  0034: af 00 12 00 00 00 04 08 08 00 00 01 17 1b 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 6935
  0046: af 00 16 00 00 00 01 16 1b 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6934()
