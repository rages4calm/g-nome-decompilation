; G-NOME script resource #6272 (script ordinal 1426)
; script-image virtual address (relative): 0x00080F70  size: 0x5C (92 bytes)
; file offset: 0x0009A625   chunk: 5   fileIndex: 0
; instructions: 5  tables: 0  covered: 92/92

  0000: 75 00 ab 18 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(6315);
  0008: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2056] != 0) goto L_080FA4 (else fallthrough; alternate target L_080F8E)
L_080F8E:
  001E: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_080FA4:
  0034: af 00 12 00 00 00 04 08 08 00 00 01 84 18 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 6276
  0046: af 00 16 00 00 00 01 81 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6273()
