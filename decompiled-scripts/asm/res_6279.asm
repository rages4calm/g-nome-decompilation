; G-NOME script resource #6279 (script ordinal 1433)
; script-image virtual address (relative): 0x000811CC  size: 0x82 (130 bytes)
; file offset: 0x0009A881   chunk: 5   fileIndex: 0
; instructions: 8  tables: 0  covered: 130/130

  0000: 02 00                                      NOP            ; nop();
  0002: af 00 12 00 00 00 04 2d 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2093] = 1
  0014: af 00 12 00 00 00 04 2e 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2094] = 0
  0026: 75 00 ae 18 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(6318);
  002E: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2056] != 0) goto L_081226 (else fallthrough; alternate target L_081210)
L_081210:
  0044: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_081226:
  005A: af 00 12 00 00 00 04 08 08 00 00 01 89 18 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 6281
  006C: af 00 16 00 00 00 01 88 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6280()
