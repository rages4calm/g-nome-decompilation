; G-NOME script resource #7269 (script ordinal 1533)
; script-image virtual address (relative): 0x0009BF08  size: 0x72 (114 bytes)
; file offset: 0x000B55BD   chunk: 6   fileIndex: 0
; instructions: 6  tables: 0  covered: 114/114

  0000: 75 00 ca 1c 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(7370);
  0008: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2056] > 0) goto L_09BF3C (else fallthrough; alternate target L_09BF26)
L_09BF26:
  001E: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_09BF3C:
  0034: af 00 12 00 00 00 04 08 08 00 00 01 66 1c 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 7270
  0046: af 00 16 00 00 00 01 58 1c 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7256()
  005C: af 00 16 00 00 00 01 67 1c 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7271()
