; G-NOME script resource #2222 (script ordinal 697)
; script-image virtual address (relative): 0x000359A2  size: 0x1F6 (502 bytes)
; file offset: 0x0004F057   chunk: 2   fileIndex: 0
; instructions: 17  tables: 0  covered: 502/502

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 73 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 115)
  0026: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 a8 08 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(2216, l[1], 0)
  0050: 5b 00 a6 01 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_035B98 (else fallthrough; alternate target L_035A02)
L_035A02:
  0060: af 00 20 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 8)
  0080: df 00 00 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[2]);
  0088: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 a8 08 00 00 02 ff 13 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(2216, l[1], 1)
  00B2: af 00 20 00 00 00 01 ce 00 00 00 02 00 14 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(l[2], 8)
  00D2: df 00 00 14 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[2]);
  00DA: af 00 16 00 00 00 01 d3 03 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_979()
  00F0: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 a8 08 00 00 02 ff 13 00 00 01 08 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(2216, l[1], 8)
  011A: af 00 1a 00 00 00 01 d5 01 00 00 02 01 14 00 00 0d 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSStopWave(l[3])
  0134: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 0)
  0154: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 7e 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 126, 0)
  0178: af 00 1a 00 00 00 01 7b 08 00 00 01 01 00 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2171(1)
  0192: af 00 20 00 00 00 01 10 08 00 00 02 cd 03 00 00 01 00 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(g[973], 0)
  01B2: af 00 20 00 00 00 01 0e 08 00 00 02 cd 03 00 00 01 00 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(g[973], 0)
  01D2: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 12 00 00 00 01 88 13 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 18, 5000)
