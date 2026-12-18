; G-NOME script resource #7258 (script ordinal 1522)
; script-image virtual address (relative): 0x0009AA24  size: 0x2DA (730 bytes)
; file offset: 0x000B40D9   chunk: 6   fileIndex: 0
; instructions: 36  tables: 0  covered: 730/730

  0000: af 00 2a 00 00 00 04 73 08 00 00 01 52 00 00 00 01 48 1b 00 00 02 5d 08 00 00 01 05 00 00 00 0d 00 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2163] = ARRAY_GET(6984, g[2141], 5)
  002A: 5b 00 46 00 00 00 16 00 00 00 02 73 08 00 00 02 74 08 00 00 1c 00
        ; IF_EXPR  ; if !(g[2163] != g[2164]) goto L_09AA94 (else fallthrough; alternate target L_09AA64)
L_09AA64:
  0040: af 00 1a 00 00 00 01 17 00 00 00 02 73 08 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_23(g[2163])
  005A: af 00 16 00 00 00 01 15 00 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_21()
L_09AA94:
  0070: af 00 12 00 00 00 04 74 08 00 00 02 73 08 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2164] = g[2163]
  0082: af 00 2a 00 00 00 04 5e 08 00 00 01 52 00 00 00 01 48 1b 00 00 02 5d 08 00 00 01 01 00 00 00 0d 00 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2142] = ARRAY_GET(6984, g[2141], 1)
  00AC: af 00 16 00 00 00 01 5b 1c 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7259()
  00C2: af 00 26 00 00 00 04 60 08 00 00 01 44 00 00 00 02 5e 08 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2144] = ARRAY_HEADER_FIELD(g[2142], 0)
  00E8: 5b 00 30 00 00 00 16 00 00 00 02 4d 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2125] != 0) goto L_09AB3C (else fallthrough; alternate target L_09AB22)
L_09AB22:
  00FE: df 00 4d 08 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(g[2125]);
  0106: af 00 12 00 00 00 04 4d 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2125] = 0
L_09AB3C:
  0118: af 00 2a 00 00 00 04 4d 08 00 00 01 52 00 00 00 01 48 1b 00 00 02 5d 08 00 00 01 02 00 00 00 0d 00 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2125] = ARRAY_GET(6984, g[2141], 2)
  0142: 5b 00 26 00 00 00 16 00 00 00 02 4d 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2125] != 0) goto L_09AB8C (else fallthrough; alternate target L_09AB7C)
L_09AB7C:
  0158: 1b 00 03 00                                SET_GAME_STATE ; SET_GAME_STATE(3);
  015C: 75 00 4d 08 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(g[2125]);
  0164: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
L_09AB8C:
  0168: af 00 12 00 00 00 04 5f 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2143] = 0
  017A: af 00 12 00 00 00 04 61 08 00 00 01 14 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2145] = 20
  018C: af 00 12 00 00 00 04 62 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2146] = 0
  019E: af 00 12 00 00 00 04 63 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2147] = 0
  01B0: 1b 00 04 00                                SET_GAME_STATE ; SET_GAME_STATE(4);
  01B4: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_09ABEA:
  01C6: e3 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 01 0f 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 15) goto L_09AC2C (else fallthrough; alternate target L_09AC00)
L_09AC00:
  01DC: af 00 18 00 00 00 04 4e 08 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2126] + l[0]*4) = 0
  01F4: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0202: 68 00 c4 ff ff ff                          JMP            ; goto L_09ABEA
L_09AC2C:
  0208: 6b 00 20 00 00 00 59 1c 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(32, 7257);
  021A: 6b 00 0d 00 00 00 59 1c 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(13, 7257);
  022C: 6b 00 20 00 00 00 59 1c 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(32, 7257);
  023E: 5b 00 5e 00 00 00 16 00 00 00 02 5d 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2141] > 0) goto L_09ACC0 (else fallthrough; alternate target L_09AC78)
L_09AC78:
  0254: d9 00 57 1c 00 00 00 00 00 00 5d 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7255, callback=0, index_var=g[2141], call_on_wrap=0, increment=0);
  0266: c2 00 8a 1c 00 00 00 00 00 00 0e 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7306, value=0, fmt=dynstr(14), formatted=0);
  0278: af 00 24 00 00 00 01 ce 00 00 00 01 89 1c 00 00 01 12 00 00 00 01 00 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7305, 18, 0)
L_09ACC0:
  029C: af 00 12 00 00 00 04 64 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2148] = 0
  02AE: af 00 12 00 00 00 04 69 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2153] = 0
  02C0: af 00 1a 00 00 00 01 6a 1c 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7274(0)
