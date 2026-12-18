; G-NOME script resource #6278 (script ordinal 1432)
; script-image virtual address (relative): 0x0008115C  size: 0x70 (112 bytes)
; file offset: 0x0009A811   chunk: 5   fileIndex: 0
; instructions: 7  tables: 0  covered: 112/112

  0000: 02 00                                      NOP            ; nop();
  0002: af 00 12 00 00 00 04 2d 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2093] = 0
  0014: 75 00 ae 18 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(6318);
  001C: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2056] != 0) goto L_0811A4 (else fallthrough; alternate target L_08118E)
L_08118E:
  0032: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_0811A4:
  0048: af 00 12 00 00 00 04 08 08 00 00 01 89 18 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 6281
  005A: af 00 16 00 00 00 01 88 18 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6280()
