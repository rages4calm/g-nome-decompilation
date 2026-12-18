; G-NOME script resource #8229 (script ordinal 1746)
; script-image virtual address (relative): 0x000BD552  size: 0x5E (94 bytes)
; file offset: 0x000D6C07   chunk: 7   fileIndex: 0
; instructions: 6  tables: 0  covered: 94/94

  0000: 02 00                                      NOP            ; nop();
  0002: 75 00 41 20 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(8257);
  000A: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2056] != 0) goto L_0BD588 (else fallthrough; alternate target L_0BD572)
L_0BD572:
  0020: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_0BD588:
  0036: af 00 12 00 00 00 04 08 08 00 00 01 27 20 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 8231
  0048: af 00 16 00 00 00 01 26 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8230()
