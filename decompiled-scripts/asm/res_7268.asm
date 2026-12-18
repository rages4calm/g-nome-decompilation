; G-NOME script resource #7268 (script ordinal 1532)
; script-image virtual address (relative): 0x0009BDB4  size: 0x154 (340 bytes)
; file offset: 0x000B5469   chunk: 6   fileIndex: 0
; instructions: 17  tables: 0  covered: 340/340

  0000: 02 00                                      NOP            ; nop();
  0002: af 00 20 00 00 00 01 ce 00 00 00 01 cb 08 00 00 01 08 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(2251, 8)
  0022: af 00 12 00 00 00 04 68 08 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2152] = 2
  0034: af 00 16 00 00 00 01 99 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8345()
  004A: af 00 16 00 00 00 01 a7 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8359()
  0060: 75 00 ca 1c 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(7370);
  0068: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2056] > 0) goto L_09BE48 (else fallthrough; alternate target L_09BE32)
L_09BE32:
  007E: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_09BE48:
  0094: 5b 00 5c 00 00 00 16 00 00 00 02 65 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2149] != 0) goto L_09BEA4 (else fallthrough; alternate target L_09BE5E)
L_09BE5E:
  00AA: af 00 1a 00 00 00 01 d5 01 00 00 02 65 08 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(g[2149])
  00C4: af 00 1a 00 00 00 01 db 01 00 00 02 65 08 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(g[2149])
  00DE: af 00 12 00 00 00 04 65 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2149] = 0
L_09BEA4:
  00F0: af 00 12 00 00 00 04 08 08 00 00 01 66 1c 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 7270
  0102: af 00 14 00 00 00 04 47 08 00 00 28 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[2119] = &g[2119] + 1
  0116: af 00 12 00 00 00 04 5d 08 00 00 02 47 08 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2141] = g[2119]
  0128: af 00 16 00 00 00 01 58 1c 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7256()
  013E: af 00 16 00 00 00 01 5a 1c 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7258()
