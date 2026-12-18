; G-NOME script resource #7551 (script ordinal 1603)
; script-image virtual address (relative): 0x000A3F26  size: 0x688 (1672 bytes)
; file offset: 0x000BD5DB   chunk: 6   fileIndex: 0
; instructions: 57  tables: 0  covered: 1672/1672

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 2a 00 00 00 01 c1 00 00 00 01 ab 21 00 00 01 ac 21 00 00 01 00 00 00 00 01 00 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8619, 8620, 0, 0)
  003C: 10 00 94 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(7572, 0, 0, array=[0, 0, 0, 0]);
  0062: 10 00 96 1d 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(7574, 0, 0, array=[0, 0, 0, 0]);
  0088: af 00 18 00 00 00 04 ff 13 00 00 01 09 00 00 00 01 08 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[1] = 9 - 8
  00A0: af 00 1a 00 00 00 04 00 14 00 00 01 a9 00 00 00 0f 01 08 00 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = -169 - 8
  00BA: af 00 18 00 00 00 04 01 14 00 00 01 09 00 00 00 01 08 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = 9 + 8
  00D2: af 00 1a 00 00 00 04 02 14 00 00 01 15 00 00 00 0f 01 08 00 00 00 12 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = -21 + 8
  00EC: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
  0112: 3f 00 a7 1d 00 00 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00
        ; GET_SPRITE_BOUNDS  ; GET_SPRITE_BOUNDS(7591, dest=[l[1], l[2], l[3], l[4]]);
  012A: 0e 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
  0158: af 00 16 00 00 00 01 27 1e 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7719()
L_0A4094:
  016E: e3 00 50 01 00 00 16 00 00 00 02 fe 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 8) goto L_0A41E4 (else fallthrough; alternate target L_0A40AA)
L_0A40AA:
  0184: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 9d 1d 00 00 02 fe 13 00 00 01 02 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7581, l[0], 2)
  01AE: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 fe 13 00 00 01 03 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7581, l[0], 3)
  01D8: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 fe 13 00 00 01 04 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7581, l[0], 4)
  0202: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 fe 13 00 00 01 05 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7581, l[0], 5)
  022C: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 9d 1d 00 00 02 fe 13 00 00 01 06 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7581, l[0], 6)
  0256: 0e 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 0f 00
        ; CALL_B9D8  ; CALL_B9D8(array=[l[1], l[2], l[3], l[4]], 0, 0, 0, 0);
  0284: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 ff 13 00 00 00 14 00 00 01 14 00 00 02 14 00 00 00 00 00 00 00 00 0f 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[l[1], l[2], l[3], l[4]]);
  02AA: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  02B8: 68 00 b6 fe ff ff                          JMP            ; goto L_0A4094
L_0A41E4:
  02BE: af 00 20 00 00 00 01 ce 00 00 00 01 8c 1d 00 00 01 08 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7564, 8)
  02DE: 10 00 ae 17 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(6062, 0, 0, array=[0, 0, 0, 0]);
  0304: 10 00 d0 17 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(6096, 0, 0, array=[0, 0, 0, 0]);
  032A: 10 00 f2 17 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(6130, 0, 0, array=[0, 0, 0, 0]);
  0350: 10 00 14 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(6164, 0, 0, array=[0, 0, 0, 0]);
  0376: 10 00 36 18 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(6198, 0, 0, array=[0, 0, 0, 0]);
  039C: af 00 20 00 00 00 01 ce 00 00 00 01 8a 1d 00 00 01 08 00 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7562, 8)
  03BC: df 00 3a 21 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(8506);
  03C4: df 00 9a 1d 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7578);
  03CC: 5b 00 14 01 00 00 10 00 00 00 02 8e 08 00 00 00
        ; IF_EXPR  ; if !(g[2190]) goto L_0A4406 (else fallthrough; alternate target L_0A4302)
L_0A4302:
  03DC: 5b 00 46 00 00 00 16 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2430] == 1) goto L_0A4348 (else fallthrough; alternate target L_0A4318)
L_0A4318:
  03F2: af 00 2a 00 00 00 01 c1 00 00 00 01 ab 21 00 00 01 ac 21 00 00 01 00 00 00 00 01 00 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8619, 8620, 0, 0)
  041C: 68 00 30 00 00 00                          JMP            ; goto L_0A4372
L_0A4348:
  0422: af 00 2a 00 00 00 01 c1 00 00 00 01 ab 21 00 00 01 ad 21 00 00 01 01 00 00 00 01 00 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(8619, 8621, 1, 0)
L_0A4372:
  044C: af 00 16 00 00 00 01 76 20 00 00 0e 06 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8310()
  0462: 5b 00 7e 00 00 00 16 00 00 00 02 7e 09 00 00 01 01 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2430] != 1) goto L_0A4406 (else fallthrough; alternate target L_0A439E)
L_0A439E:
  0478: 02 00                                      NOP            ; nop();
  047A: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
L_0A43B2:
  048C: e3 00 54 00 00 00 16 00 00 00 02 04 14 00 00 01 02 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[6] < 2) goto L_0A4406 (else fallthrough; alternate target L_0A43C8)
L_0A43C8:
  04A2: d9 00 80 21 00 00 00 00 00 00 04 14 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=8576, callback=0, index_var=l[6], call_on_wrap=0, increment=0);
  04B4: af 00 18 00 00 00 04 0d 08 00 00 02 04 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2061] + l[6]*4) = 0
  04CC: af 00 0e 00 00 00 04 04 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[6]))++
  04DA: 68 00 b2 ff ff ff                          JMP            ; goto L_0A43B2
L_0A4406:
  04E0: 5b 00 a8 01 00 00 10 00 00 00 02 8e 08 00 00 00
        ; IF_EXPR  ; if !(g[2190]) goto L_0A45AE (else fallthrough; alternate target L_0A4416)
L_0A4416:
  04F0: 5b 00 64 00 00 00 10 00 00 00 02 31 09 00 00 00
        ; IF_EXPR  ; if !(g[2353]) goto L_0A447A (else fallthrough; alternate target L_0A4426)
L_0A4426:
  0500: 0e 00 c9 ff ff ff 37 ff ff ff e0 ff ff ff 47 ff ff ff 28 1e 00 00 00 00 00 00 27 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47], 7720, 0, 7719, 0);
  052E: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 c9 ff ff ff 37 ff ff ff e0 ff ff ff 47 ff ff ff 00 01 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47]);
L_0A447A:
  0554: 0e 00 eb ff ff ff 37 ff ff ff 2a 00 00 00 47 ff ff ff 29 1e 00 00 00 00 00 00 27 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0xffffffeb, 0xffffff37, 42, 0xffffff47], 7721, 0, 7719, 0);
  0582: 0e 00 30 00 00 00 37 ff ff ff 7f 00 00 00 47 ff ff ff 2a 1e 00 00 00 00 00 00 27 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[48, 0xffffff37, 127, 0xffffff47], 7722, 0, 7719, 0);
  05B0: 0e 00 84 00 00 00 37 ff ff ff b5 00 00 00 47 ff ff ff 2b 1e 00 00 00 00 00 00 27 1e 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[132, 0xffffff37, 181, 0xffffff47], 7723, 0, 7719, 0);
  05DE: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 c9 ff ff ff 37 ff ff ff e0 ff ff ff 47 ff ff ff 00 01 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47]);
  0604: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 eb ff ff ff 37 ff ff ff 2a 00 00 00 47 ff ff ff 00 01 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0xffffffeb, 0xffffff37, 42, 0xffffff47]);
  062A: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 30 00 00 00 37 ff ff ff 7f 00 00 00 47 ff ff ff 00 01 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[48, 0xffffff37, 127, 0xffffff47]);
  0650: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 84 00 00 00 37 ff ff ff b5 00 00 00 47 ff ff ff 00 01 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[132, 0xffffff37, 181, 0xffffff47]);
  0676: af 00 12 00 00 00 04 8e 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2190] = 0
