; G-NOME script resource #7271 (script ordinal 1535)
; script-image virtual address (relative): 0x0009C342  size: 0x454 (1108 bytes)
; file offset: 0x000B59F7   chunk: 6   fileIndex: 0
; instructions: 56  tables: 0  covered: 1108/1108

  0000: af 00 12 00 00 00 04 62 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2146] = 0
  0012: af 00 12 00 00 00 04 48 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2120] = 0
  0024: af 00 12 00 00 00 04 49 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2121] = 0
  0036: af 00 12 00 00 00 04 4a 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2122] = 0
  0048: af 00 12 00 00 00 04 4b 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2123] = 0
  005A: af 00 12 00 00 00 04 4c 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2124] = 0
  006C: af 00 12 00 00 00 04 65 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2149] = 0
  007E: af 00 12 00 00 00 04 63 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2147] = 0
  0090: af 00 12 00 00 00 04 5d 08 00 00 02 47 08 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2141] = g[2119]
  00A2: 5b 00 2c 00 00 00 16 00 00 00 02 68 08 00 00 01 03 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2152] != 3) goto L_09C410 (else fallthrough; alternate target L_09C3FA)
L_09C3FA:
  00B8: af 00 16 00 00 00 01 71 1c 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7281()
L_09C410:
  00CE: af 00 2a 00 00 00 04 5e 08 00 00 01 52 00 00 00 01 48 1b 00 00 02 5d 08 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2142] = ARRAY_GET(6984, g[2141], 1)
  00F8: af 00 26 00 00 00 04 60 08 00 00 01 44 00 00 00 02 5e 08 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2144] = ARRAY_HEADER_FIELD(g[2142], 0)
  011E: af 00 2a 00 00 00 04 73 08 00 00 01 52 00 00 00 01 48 1b 00 00 02 5d 08 00 00 01 05 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2163] = ARRAY_GET(6984, g[2141], 5)
  0148: 5b 00 46 00 00 00 16 00 00 00 02 73 08 00 00 02 74 08 00 00 1c 00
        ; IF_EXPR  ; if !(g[2163] != g[2164]) goto L_09C4D0 (else fallthrough; alternate target L_09C4A0)
L_09C4A0:
  015E: af 00 1a 00 00 00 01 17 00 00 00 02 73 08 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_23(g[2163])
  0178: af 00 16 00 00 00 01 15 00 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_21()
L_09C4D0:
  018E: af 00 12 00 00 00 04 74 08 00 00 02 73 08 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2164] = g[2163]
  01A0: af 00 16 00 00 00 01 5b 1c 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7259()
  01B6: 5b 00 30 00 00 00 16 00 00 00 02 4d 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2125] != 0) goto L_09C528 (else fallthrough; alternate target L_09C50E)
L_09C50E:
  01CC: df 00 4d 08 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(g[2125]);
  01D4: af 00 12 00 00 00 04 4d 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2125] = 0
L_09C528:
  01E6: af 00 2a 00 00 00 04 4d 08 00 00 01 52 00 00 00 01 48 1b 00 00 02 5d 08 00 00 01 02 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2125] = ARRAY_GET(6984, g[2141], 2)
  0210: 5b 00 26 00 00 00 16 00 00 00 02 4d 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2125] != 0) goto L_09C578 (else fallthrough; alternate target L_09C568)
L_09C568:
  0226: 1b 00 03 00                                SET_GAME_STATE ; SET_GAME_STATE(3);
  022A: 75 00 4d 08 00 00 01 00                    RES_CMD_75     ; RES_CMD_75(g[2125]);
  0232: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
L_09C578:
  0236: af 00 12 00 00 00 04 5f 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2143] = 0
  0248: af 00 12 00 00 00 04 61 08 00 00 01 14 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2145] = 20
  025A: af 00 12 00 00 00 04 62 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2146] = 0
  026C: af 00 12 00 00 00 04 64 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2148] = 0
  027E: d9 00 57 1c 00 00 00 00 00 00 5d 08 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7255, callback=0, index_var=g[2141], call_on_wrap=0, increment=0);
  0290: c2 00 8a 1c 00 00 00 00 00 00 0e 00 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7306, value=0, fmt=dynstr(14), formatted=0);
  02A2: af 00 24 00 00 00 01 ce 00 00 00 01 89 1c 00 00 01 12 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7305, 18, 0)
  02C6: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_09C61A:
  02D8: e3 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 01 0f 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 15) goto L_09C65C (else fallthrough; alternate target L_09C630)
L_09C630:
  02EE: af 00 18 00 00 00 04 4e 08 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2126] + l[0]*4) = 0
  0306: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0314: 68 00 c4 ff ff ff                          JMP            ; goto L_09C61A
L_09C65C:
  031A: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_09C66E:
  032C: e3 00 92 00 00 00 16 00 00 00 02 fe 13 00 00 02 60 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[2144]) goto L_09C700 (else fallthrough; alternate target L_09C684)
L_09C684:
  0342: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 5e 08 00 00 02 5f 08 00 00 01 04 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(g[2142], g[2143], 4)
  036C: 5b 00 30 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[1] >= 0) goto L_09C6DE (else fallthrough; alternate target L_09C6C4)
L_09C6C4:
  0382: af 00 1a 00 00 00 01 6e 1c 00 00 02 ff 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7278(l[1])
L_09C6DE:
  039C: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  03AA: af 00 0e 00 00 00 04 5f 08 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2143]))++
  03B8: 68 00 74 ff ff ff                          JMP            ; goto L_09C66E
L_09C700:
  03BE: 5b 00 1e 00 00 00 16 00 00 00 02 68 08 00 00 01 02 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2152] != 2) goto L_09C71E (else fallthrough; alternate target L_09C716)
L_09C716:
  03D4: 02 00                                      NOP            ; nop();
  03D6: 68 00 08 00 00 00                          JMP            ; goto L_09C720
L_09C71E:
  03DC: 02 00                                      NOP            ; nop();
L_09C720:
  03DE: 5a 00 28 00 00 00 68 08 00 00 03 00 00 00 01 01 00 00
        ; IF_COND  ; if !(g[2152] == 3) goto L_09C748; else fallthrough
  03F0: af 00 16 00 00 00 01 5c 1c 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7260()
L_09C748:
  0406: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
  040A: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 01 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0, 0, 0, 0]);
  0430: af 00 24 00 00 00 01 ce 00 00 00 01 a1 1c 00 00 01 12 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7329, 18, 0)
