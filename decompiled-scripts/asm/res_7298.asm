; G-NOME script resource #7298 (script ordinal 1562)
; script-image virtual address (relative): 0x0009DD8E  size: 0x6DC (1756 bytes)
; file offset: 0x000B7443   chunk: 6   fileIndex: 0
; instructions: 69  tables: 0  covered: 1756/1756

  0000: 5b 00 42 00 00 00 16 00 00 00 02 65 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2149] != 0) goto L_09DDD0 (else fallthrough; alternate target L_09DDA4)
L_09DDA4:
  0016: af 00 1a 00 00 00 01 db 01 00 00 02 65 08 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(g[2149])
  0030: af 00 12 00 00 00 04 65 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2149] = 0
L_09DDD0:
  0042: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 5e 08 00 00 02 fe 13 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(g[2142], l[0], 1)
  006C: 5b 00 ac 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[1] != 0) goto L_09DEA6 (else fallthrough; alternate target L_09DE10)
L_09DE10:
  0082: af 00 12 00 00 00 04 65 08 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2149] = l[1]
  0094: 5b 00 84 00 00 00 12 00 00 00 02 44 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2116])) goto L_09DEA6 (else fallthrough; alternate target L_09DE34)
L_09DE34:
  00A6: af 00 38 00 00 00 01 d4 01 00 00 02 ff 13 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 80 1c 00 00 01 d0 07 00 00 01 01 00 00 00 0d 02 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(l[1], 10000, 0, 0, 7296, 2000, 1)
  00DE: 5b 00 3a 00 00 00 16 00 00 00 02 68 08 00 00 01 03 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2152] != 3) goto L_09DEA6 (else fallthrough; alternate target L_09DE82)
L_09DE82:
  00F4: 6b 00 20 00 00 00 7f 1c 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(32, 7295);
  0106: 6b 00 0d 00 00 00 7f 1c 00 00 00 00 00 00 00 00 00 00
        ; CONFIG_SET  ; CONFIG_SET(13, 7295);
L_09DEA6:
  0118: 5b 00 60 00 00 00 18 00 00 00 02 63 08 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(g[2147] == -1) goto L_09DF06 (else fallthrough; alternate target L_09DEBE)
L_09DEBE:
  0130: 6d 00 0e 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=14, mode=0);
  0138: af 00 20 00 00 00 01 ce 00 00 00 02 4b 08 00 00 01 08 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2123], 8)
  0158: af 00 20 00 00 00 01 ce 00 00 00 02 4c 08 00 00 01 08 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2124], 8)
L_09DF06:
  0178: 5b 00 32 00 00 00 16 00 00 00 02 62 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2146] != 0) goto L_09DF38 (else fallthrough; alternate target L_09DF1C)
L_09DF1C:
  018E: b9 00 62 08 00 00 85 1c 00 00 00 01 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=g[2146], queue=7301, mode=0);
  019C: b9 00 d5 1c 00 00 85 1c 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
L_09DF38:
  01AA: af 00 2a 00 00 00 04 62 08 00 00 01 52 00 00 00 02 5e 08 00 00 02 fe 13 00 00 01 02 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2146] = ARRAY_GET(g[2142], l[0], 2)
  01D4: af 00 2a 00 00 00 04 63 08 00 00 01 52 00 00 00 02 5e 08 00 00 02 fe 13 00 00 01 03 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2147] = ARRAY_GET(g[2142], l[0], 3)
  01FE: af 00 2a 00 00 00 04 78 08 00 00 01 52 00 00 00 02 5e 08 00 00 02 fe 13 00 00 01 05 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2168] = ARRAY_GET(g[2142], l[0], 5)
  0228: 5b 00 24 00 00 00 16 00 00 00 02 78 08 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(g[2168] < 0) goto L_09DFDA (else fallthrough; alternate target L_09DFCC)
L_09DFCC:
  023E: b9 00 e2 1c 00 00 85 1c 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=7394, queue=7301, mode=0);
L_09DFDA:
  024C: b9 00 d5 1c 00 00 85 1c 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
  025A: 5b 00 40 00 00 00 16 00 00 00 02 62 08 00 00 01 d5 1c 00 00 17 00
        ; IF_EXPR  ; if !(g[2146] == 7381) goto L_09E028 (else fallthrough; alternate target L_09DFFE)
L_09DFFE:
  0270: b9 00 d5 1c 00 00 85 1c 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
  027E: af 00 16 00 00 00 01 5f 1c 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7263()
  0294: 68 00 2a 00 00 00                          JMP            ; goto L_09E04C
L_09E028:
  029A: b9 00 d5 1c 00 00 85 1c 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
  02A8: af 00 16 00 00 00 01 5c 1c 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7260()
L_09E04C:
  02BE: 5b 00 6e 02 00 00 18 00 00 00 02 63 08 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(g[2147] == -1) goto L_09E2BA (else fallthrough; alternate target L_09E064)
L_09E064:
  02D6: 5b 00 30 01 00 00 1c 00 00 00 04 4e 08 00 00 02 fe 13 00 00 03 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2126] + (l[0])*4) == 0) goto L_09E194 (else fallthrough; alternate target L_09E080)
L_09E080:
  02F2: af 00 26 00 00 00 04 49 08 00 00 01 dd 09 00 00 02 62 08 00 00 01 d3 16 00 00 0e 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2121] = script_2525(g[2146], 5843)
  0318: af 00 26 00 00 00 04 6c 08 00 00 01 17 01 00 00 02 49 08 00 00 01 27 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2156] = GetProperty(g[2121], 39)
  033E: af 00 26 00 00 00 04 6e 08 00 00 01 17 01 00 00 02 49 08 00 00 01 37 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2158] = GetProperty(g[2121], 55)
  0364: af 00 26 00 00 00 04 6f 08 00 00 01 17 01 00 00 02 49 08 00 00 01 38 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2159] = GetProperty(g[2121], 56)
  038A: af 00 26 00 00 00 04 70 08 00 00 01 17 01 00 00 02 49 08 00 00 01 39 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2160] = GetProperty(g[2121], 57)
  03B0: af 00 24 00 00 00 01 6d 1c 00 00 02 62 08 00 00 04 6d 08 00 00 04 71 08 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7277(g[2146], &g[2157], &g[2161])
  03D4: af 00 12 00 00 00 04 72 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2162] = 0
  03E6: af 00 18 00 00 00 04 4e 08 00 00 02 fe 13 00 00 06 02 49 08 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2126] + l[0]*4) = g[2121]
  03FE: 02 00                                      NOP            ; nop();
  0400: 68 00 ec 00 00 00                          JMP            ; goto L_09E27A
L_09E194:
  0406: af 00 18 00 00 00 04 49 08 00 00 04 4e 08 00 00 02 fe 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: g[2121] = *(uint32_t*)(&g[2126] + (l[0])*4)
  041E: af 00 26 00 00 00 04 6c 08 00 00 01 17 01 00 00 02 49 08 00 00 01 27 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2156] = GetProperty(g[2121], 39)
  0444: af 00 26 00 00 00 04 6e 08 00 00 01 17 01 00 00 02 49 08 00 00 01 37 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2158] = GetProperty(g[2121], 55)
  046A: af 00 26 00 00 00 04 6f 08 00 00 01 17 01 00 00 02 49 08 00 00 01 38 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2159] = GetProperty(g[2121], 56)
  0490: af 00 26 00 00 00 04 70 08 00 00 01 17 01 00 00 02 49 08 00 00 01 39 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2160] = GetProperty(g[2121], 57)
  04B6: af 00 24 00 00 00 01 6d 1c 00 00 02 62 08 00 00 04 6d 08 00 00 04 71 08 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7277(g[2146], &g[2157], &g[2161])
  04DA: af 00 12 00 00 00 04 72 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2162] = 0
L_09E27A:
  04EC: 5b 00 3a 00 00 00 16 00 00 00 02 49 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2121] != 0) goto L_09E2B4 (else fallthrough; alternate target L_09E290)
L_09E290:
  0502: af 00 24 00 00 00 01 6f 1c 00 00 01 8d 1c 00 00 01 8b 1c 00 00 02 49 08 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7279(7309, 7307, g[2121])
L_09E2B4:
  0526: 68 00 8a 01 00 00                          JMP            ; goto L_09E43E
L_09E2BA:
  052C: 5b 00 84 01 00 00 16 00 00 00 02 62 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2146] != 0) goto L_09E43E (else fallthrough; alternate target L_09E2D0)
L_09E2D0:
  0542: 5b 00 4c 00 00 00 16 00 00 00 02 62 08 00 00 01 d5 1c 00 00 17 00
        ; IF_EXPR  ; if !(g[2146] == 7381) goto L_09E31C (else fallthrough; alternate target L_09E2E6)
L_09E2E6:
  0558: af 00 30 00 00 00 01 ce 00 00 00 02 62 08 00 00 01 0c 00 00 00 01 00 00 00 00 01 50 00 00 00 0f 01 00 00 00 00 0d 02 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2146], 12, 0, -80, 0)
  0588: 68 00 f0 00 00 00                          JMP            ; goto L_09E406
L_09E31C:
  058E: 5b 00 6e 00 00 00 38 00 00 00 02 62 08 00 00 01 76 1b 00 00 17 26 0f 00 00 00 02 62 08 00 00 01 71 1b 00 00 17 1e 26 0f 00 00 00 02 62 08 00 00 01 36 1c 00 00 17 1e 00
        ; IF_EXPR  ; if !(g[2146] == 7030 || g[2146] == 7025 || g[2146] == 7222) goto L_09E38A (else fallthrough; alternate target L_09E354)
L_09E354:
  05C6: af 00 30 00 00 00 01 ce 00 00 00 02 62 08 00 00 01 0c 00 00 00 01 00 00 00 00 01 22 00 00 00 0f 01 00 00 00 00 0d 02 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2146], 12, 0, -34, 0)
  05F6: 68 00 82 00 00 00                          JMP            ; goto L_09E406
L_09E38A:
  05FC: 5b 00 4c 00 00 00 16 00 00 00 02 77 08 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2167] == 0) goto L_09E3D6 (else fallthrough; alternate target L_09E3A0)
L_09E3A0:
  0612: af 00 30 00 00 00 01 ce 00 00 00 02 62 08 00 00 01 0c 00 00 00 01 00 00 00 00 01 22 00 00 00 0f 01 00 00 00 00 0d 02 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2146], 12, 0, -34, 0)
  0642: 68 00 36 00 00 00                          JMP            ; goto L_09E406
L_09E3D6:
  0648: af 00 30 00 00 00 01 ce 00 00 00 02 62 08 00 00 01 0c 00 00 00 01 68 00 00 00 01 63 00 00 00 0f 01 00 00 00 00 0d 02 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2146], 12, 104, -99, 0)
L_09E406:
  0678: 5b 00 2a 00 00 00 16 00 00 00 02 63 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2147] != 0) goto L_09E430 (else fallthrough; alternate target L_09E41C)
L_09E41C:
  068E: b9 00 62 08 00 00 63 08 00 00 00 01 01 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=g[2146], queue=g[2147], mode=0);
  069C: 68 00 14 00 00 00                          JMP            ; goto L_09E43E
L_09E430:
  06A2: b9 00 62 08 00 00 86 1c 00 00 00 01 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=g[2146], queue=7302, mode=0);
L_09E43E:
  06B0: 5b 00 2c 00 00 00 16 00 00 00 02 78 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2168] >= 0) goto L_09E46A (else fallthrough; alternate target L_09E454)
L_09E454:
  06C6: af 00 16 00 00 00 01 5e 1c 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7262()
