; G-NOME script resource #7264 (script ordinal 1528)
; script-image virtual address (relative): 0x0009B9FA  size: 0xCE (206 bytes)
; file offset: 0x000B50AF   chunk: 6   fileIndex: 0
; instructions: 10  tables: 0  covered: 206/206

  0000: 75 00 ca 1c 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(7370);
  0008: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2056] > 0) goto L_09BA2E (else fallthrough; alternate target L_09BA18)
L_09BA18:
  001E: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_09BA2E:
  0034: 5b 00 5c 00 00 00 16 00 00 00 02 65 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2149] != 0) goto L_09BA8A (else fallthrough; alternate target L_09BA44)
L_09BA44:
  004A: af 00 1a 00 00 00 01 d5 01 00 00 02 65 08 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(g[2149])
  0064: af 00 1a 00 00 00 01 db 01 00 00 02 65 08 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(g[2149])
  007E: af 00 12 00 00 00 04 65 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2149] = 0
L_09BA8A:
  0090: af 00 12 00 00 00 04 08 08 00 00 01 66 1c 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 7270
  00A2: af 00 16 00 00 00 01 58 1c 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7256()
  00B8: af 00 16 00 00 00 01 5a 1c 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7258()
