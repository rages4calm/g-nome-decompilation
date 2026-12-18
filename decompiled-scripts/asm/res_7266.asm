; G-NOME script resource #7266 (script ordinal 1530)
; script-image virtual address (relative): 0x0009BBA8  size: 0xE0 (224 bytes)
; file offset: 0x000B525D   chunk: 6   fileIndex: 0
; instructions: 11  tables: 0  covered: 224/224

  0000: af 00 12 00 00 00 04 68 08 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2152] = 3
  0012: 75 00 ca 1c 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(7370);
  001A: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2056] > 0) goto L_09BBEE (else fallthrough; alternate target L_09BBD8)
L_09BBD8:
  0030: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_09BBEE:
  0046: 5b 00 5c 00 00 00 16 00 00 00 02 65 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2149] != 0) goto L_09BC4A (else fallthrough; alternate target L_09BC04)
L_09BC04:
  005C: af 00 1a 00 00 00 01 d5 01 00 00 02 65 08 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(g[2149])
  0076: af 00 1a 00 00 00 01 db 01 00 00 02 65 08 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(g[2149])
  0090: af 00 12 00 00 00 04 65 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2149] = 0
L_09BC4A:
  00A2: af 00 12 00 00 00 04 08 08 00 00 01 66 1c 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 7270
  00B4: af 00 16 00 00 00 01 58 1c 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7256()
  00CA: af 00 16 00 00 00 01 67 1c 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7271()
