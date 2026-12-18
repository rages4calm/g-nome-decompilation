; G-NOME script resource #7257 (script ordinal 1521)
; script-image virtual address (relative): 0x0009A972  size: 0xB2 (178 bytes)
; file offset: 0x000B4027   chunk: 6   fileIndex: 0
; instructions: 10  tables: 0  covered: 178/178

  0000: 02 00                                      NOP            ; nop();
  0002: af 00 12 00 00 00 04 69 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2153] = 1
  0014: 6b 00 20 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(32, 0);
  0026: 6b 00 0d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(13, 0);
  0038: 5b 00 42 00 00 00 16 00 00 00 02 65 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2149] != 0) goto L_09A9EC (else fallthrough; alternate target L_09A9C0)
L_09A9C0:
  004E: af 00 1a 00 00 00 01 db 01 00 00 02 65 08 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(g[2149])
  0068: af 00 12 00 00 00 04 65 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2149] = 0
L_09A9EC:
  007A: 5b 00 1e 00 00 00 16 00 00 00 02 62 08 00 00 01 8a 1b 00 00 17 00
        ; IF_EXPR  ; if !(g[2146] == 7050) goto L_09AA0A (else fallthrough; alternate target L_09AA02)
L_09AA02:
  0090: df 00 85 1b 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7045);
L_09AA0A:
  0098: af 00 1a 00 00 00 01 6a 1c 00 00 01 00 00 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7274(0)
