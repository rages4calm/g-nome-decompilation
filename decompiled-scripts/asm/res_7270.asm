; G-NOME script resource #7270 (script ordinal 1534)
; script-image virtual address (relative): 0x0009BF7A  size: 0x3C8 (968 bytes)
; file offset: 0x000B562F   chunk: 6   fileIndex: 0
; instructions: 45  tables: 0  covered: 968/968

  0000: 6d 00 0e 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=14, mode=0);
  0008: 6d 00 0c 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=12, mode=0);
  0010: af 00 20 00 00 00 01 ce 00 00 00 01 37 21 00 00 01 08 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8503, 8)
  0030: 5b 00 42 00 00 00 16 00 00 00 02 62 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2146] != 0) goto L_09BFEC (else fallthrough; alternate target L_09BFC0)
L_09BFC0:
  0046: b9 00 62 08 00 00 85 1c 00 00 00 01 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=g[2146], queue=7301, mode=0);
  0054: 5b 00 1e 00 00 00 16 00 00 00 02 62 08 00 00 01 8a 1b 00 00 17 00
        ; IF_EXPR  ; if !(g[2146] == 7050) goto L_09BFEC (else fallthrough; alternate target L_09BFE4)
L_09BFE4:
  006A: df 00 85 1b 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7045);
L_09BFEC:
  0072: 10 00 37 21 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(8503, 0, 0, array=[0, 0, 0, 0]);
  0098: 3f 00 37 21 00 00 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(8503, dest=[l[1], l[2], l[3], l[4]]);
  00B0: 0e 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
  00DE: 5b 00 42 00 00 00 16 00 00 00 02 65 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2149] != 0) goto L_09C09A (else fallthrough; alternate target L_09C06E)
L_09C06E:
  00F4: af 00 1a 00 00 00 01 db 01 00 00 02 65 08 00 00 0d 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(g[2149])
  010E: af 00 12 00 00 00 04 65 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2149] = 0
L_09C09A:
  0120: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_09C0AC:
  0132: e3 00 8a 00 00 00 16 00 00 00 02 fe 13 00 00 01 0f 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 15) goto L_09C136 (else fallthrough; alternate target L_09C0C2)
L_09C0C2:
  0148: af 00 18 00 00 00 04 02 14 00 00 04 4e 08 00 00 02 fe 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(&g[2126] + (l[0])*4)
  0160: 5b 00 48 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[4] != 0) goto L_09C122 (else fallthrough; alternate target L_09C0F0)
L_09C0F0:
  0176: af 00 1a 00 00 00 01 de 09 00 00 02 02 14 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2526(l[4])
  0190: af 00 18 00 00 00 04 4e 08 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2126] + l[0]*4) = 0
L_09C122:
  01A8: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  01B6: 68 00 7c ff ff ff                          JMP            ; goto L_09C0AC
L_09C136:
  01BC: 5b 00 28 00 00 00 12 00 00 00 02 79 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2169])) goto L_09C15E (else fallthrough; alternate target L_09C148)
L_09C148:
  01CE: af 00 16 00 00 00 01 0d 01 00 00 0d 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: FreeAllTextures()
L_09C15E:
  01E4: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_09C170:
  01F6: e3 00 f8 00 00 00 16 00 00 00 02 fe 13 00 00 01 0a 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 10) goto L_09C268 (else fallthrough; alternate target L_09C186)
L_09C186:
  020C: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 cb 1c 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7371, l[0], 0)
  0236: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 cb 1c 00 00 02 fe 13 00 00 01 01 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7371, l[0], 1)
  0260: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 cb 1c 00 00 02 fe 13 00 00 01 02 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7371, l[0], 2)
  028A: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 cb 1c 00 00 02 fe 13 00 00 01 03 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7371, l[0], 3)
  02B4: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
  02DA: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  02E8: 68 00 0e ff ff ff                          JMP            ; goto L_09C170
L_09C268:
  02EE: 5b 00 30 00 00 00 16 00 00 00 02 4d 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2125] != 0) goto L_09C298 (else fallthrough; alternate target L_09C27E)
L_09C27E:
  0304: df 00 4d 08 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(g[2125]);
  030C: af 00 12 00 00 00 04 4d 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2125] = 0
L_09C298:
  031E: df 00 ca 1c 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7370);
  0326: af 00 12 00 00 00 04 62 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2146] = 0
  0338: af 00 12 00 00 00 04 48 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2120] = 0
  034A: af 00 12 00 00 00 04 49 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2121] = 0
  035C: af 00 12 00 00 00 04 4a 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2122] = 0
  036E: af 00 12 00 00 00 04 4b 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2123] = 0
  0380: af 00 12 00 00 00 04 4c 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2124] = 0
  0392: af 00 12 00 00 00 04 65 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2149] = 0
  03A4: af 00 12 00 00 00 04 63 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2147] = 0
  03B6: af 00 12 00 00 00 04 68 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2152] = 0
