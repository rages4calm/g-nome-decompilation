; G-NOME script resource #7276 (script ordinal 1540)
; script-image virtual address (relative): 0x0009CB10  size: 0x7C6 (1990 bytes)
; file offset: 0x000B61C5   chunk: 6   fileIndex: 0
; instructions: 80  tables: 0  covered: 1990/1990

  0000: af 00 12 00 00 00 04 00 14 00 00 02 63 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = g[2147]
  0012: 5b 00 70 00 00 00 28 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 17 27 0f 00 00 00 02 5f 08 00 00 01 00 00 00 00 1b 1d 00
        ; IF_EXPR  ; if !(l[2] == -1 && g[2143] > 0) goto L_09CB92 (else fallthrough; alternate target L_09CB4A)
L_09CB4A:
  003A: af 00 12 00 00 00 04 ff 13 00 00 02 62 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[2146]
  004C: af 00 30 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 5e 08 00 00 02 5f 08 00 00 01 01 00 00 00 13 01 02 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[2142], g[2143] - 1, 2)
  007C: 68 00 18 00 00 00                          JMP            ; goto L_09CBA4
L_09CB92:
  0082: af 00 12 00 00 00 04 fe 13 00 00 02 62 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[2146]
L_09CBA4:
  0094: 5b 00 1e 00 00 00 16 00 00 00 02 62 08 00 00 01 8a 1b 00 00 17 00
        ; IF_EXPR  ; if !(g[2146] == 7050) goto L_09CBC2 (else fallthrough; alternate target L_09CBBA)
L_09CBBA:
  00AA: df 00 85 1b 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7045);
L_09CBC2:
  00B2: af 00 2a 00 00 00 04 62 08 00 00 01 52 00 00 00 02 5e 08 00 00 02 5f 08 00 00 01 02 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2146] = ARRAY_GET(g[2142], g[2143], 2)
  00DC: af 00 2a 00 00 00 04 63 08 00 00 01 52 00 00 00 02 5e 08 00 00 02 5f 08 00 00 01 03 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2147] = ARRAY_GET(g[2142], g[2143], 3)
  0106: 5b 00 6a 00 00 00 28 00 00 00 02 62 08 00 00 02 fe 13 00 00 17 27 0f 00 00 00 02 63 08 00 00 02 00 14 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(g[2146] == l[0] && g[2147] == l[2]) goto L_09CC80 (else fallthrough; alternate target L_09CC3E)
L_09CC3E:
  012E: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0140: 5b 00 2a 00 00 00 18 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[2] == -1) goto L_09CC7A (else fallthrough; alternate target L_09CC68)
L_09CC68:
  0158: af 00 12 00 00 00 04 62 08 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2146] = l[1]
L_09CC7A:
  016A: 68 00 18 00 00 00                          JMP            ; goto L_09CC92
L_09CC80:
  0170: af 00 12 00 00 00 04 02 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 1
L_09CC92:
  0182: af 00 2a 00 00 00 04 78 08 00 00 01 52 00 00 00 02 5e 08 00 00 02 5f 08 00 00 01 05 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2168] = ARRAY_GET(g[2142], g[2143], 5)
  01AC: 5b 00 24 00 00 00 16 00 00 00 02 78 08 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(g[2168] < 0) goto L_09CCE0 (else fallthrough; alternate target L_09CCD2)
L_09CCD2:
  01C2: b9 00 e2 1c 00 00 85 1c 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=7394, queue=7301, mode=0);
L_09CCE0:
  01D0: 5b 00 ca 05 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_09D2AA (else fallthrough; alternate target L_09CCF0)
L_09CCF0:
  01E0: 5b 00 a2 00 00 00 28 00 00 00 02 62 08 00 00 02 fe 13 00 00 1c 27 10 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 17 1d 00
        ; IF_EXPR  ; if !(g[2146] != l[0] && l[2] == -1) goto L_09CD92 (else fallthrough; alternate target L_09CD18)
L_09CD18:
  0208: 6d 00 0e 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=14, mode=0);
  0210: 5b 00 36 00 00 00 16 00 00 00 02 4b 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2123] != 0) goto L_09CD56 (else fallthrough; alternate target L_09CD36)
L_09CD36:
  0226: af 00 20 00 00 00 01 ce 00 00 00 02 4b 08 00 00 01 08 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2123], 8)
L_09CD56:
  0246: 5b 00 36 00 00 00 16 00 00 00 02 4c 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2124] != 0) goto L_09CD8C (else fallthrough; alternate target L_09CD6C)
L_09CD6C:
  025C: af 00 20 00 00 00 01 ce 00 00 00 02 4c 08 00 00 01 08 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2124], 8)
L_09CD8C:
  027C: 68 00 06 00 00 00                          JMP            ; goto L_09CD92
L_09CD92:
  0282: 5b 00 5c 00 00 00 28 00 00 00 02 fe 13 00 00 01 00 00 00 00 1c 27 10 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 1c 1d 00
        ; IF_EXPR  ; if !(l[0] != 0 && l[2] != -1) goto L_09CDEE (else fallthrough; alternate target L_09CDBA)
L_09CDBA:
  02AA: b9 00 fe 13 00 00 85 1c 00 00 00 01 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=l[0], queue=7301, mode=0);
  02B8: df 00 fe 13 00 00 01 00                    RES_CMD_DF     ; RES_CMD_DF(l[0]);
  02C0: 5b 00 1e 00 00 00 16 00 00 00 02 fe 13 00 00 01 8a 1b 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 7050) goto L_09CDEE (else fallthrough; alternate target L_09CDE6)
L_09CDE6:
  02D6: df 00 85 1b 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7045);
L_09CDEE:
  02DE: 5b 00 52 00 00 00 28 00 00 00 02 62 08 00 00 01 d5 1c 00 00 17 26 0f 00 00 00 02 62 08 00 00 01 36 1c 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(g[2146] == 7381 || g[2146] == 7222) goto L_09CE40 (else fallthrough; alternate target L_09CE16)
L_09CE16:
  0306: b9 00 d5 1c 00 00 85 1c 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
  0314: af 00 16 00 00 00 01 5f 1c 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7263()
  032A: 68 00 2a 00 00 00                          JMP            ; goto L_09CE64
L_09CE40:
  0330: b9 00 d5 1c 00 00 85 1c 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=7381, queue=7301, mode=0);
  033E: af 00 16 00 00 00 01 5c 1c 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7260()
L_09CE64:
  0354: 5b 00 6e 02 00 00 18 00 00 00 02 63 08 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(g[2147] == -1) goto L_09D0D2 (else fallthrough; alternate target L_09CE7C)
L_09CE7C:
  036C: 5b 00 30 01 00 00 1c 00 00 00 04 4e 08 00 00 02 5f 08 00 00 03 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2126] + (g[2143])*4) == 0) goto L_09CFAC (else fallthrough; alternate target L_09CE98)
L_09CE98:
  0388: af 00 26 00 00 00 04 49 08 00 00 01 dd 09 00 00 02 62 08 00 00 01 d3 16 00 00 0e 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2121] = script_2525(g[2146], 5843)
  03AE: af 00 26 00 00 00 04 6c 08 00 00 01 17 01 00 00 02 49 08 00 00 01 27 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2156] = GetProperty(g[2121], 39)
  03D4: af 00 26 00 00 00 04 6e 08 00 00 01 17 01 00 00 02 49 08 00 00 01 37 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2158] = GetProperty(g[2121], 55)
  03FA: af 00 26 00 00 00 04 6f 08 00 00 01 17 01 00 00 02 49 08 00 00 01 38 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2159] = GetProperty(g[2121], 56)
  0420: af 00 26 00 00 00 04 70 08 00 00 01 17 01 00 00 02 49 08 00 00 01 39 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2160] = GetProperty(g[2121], 57)
  0446: af 00 24 00 00 00 01 6d 1c 00 00 02 62 08 00 00 04 6d 08 00 00 04 71 08 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7277(g[2146], &g[2157], &g[2161])
  046A: af 00 12 00 00 00 04 72 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2162] = 0
  047C: af 00 18 00 00 00 04 4e 08 00 00 02 5f 08 00 00 06 02 49 08 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2126] + g[2143]*4) = g[2121]
  0494: 02 00                                      NOP            ; nop();
  0496: 68 00 ec 00 00 00                          JMP            ; goto L_09D092
L_09CFAC:
  049C: af 00 18 00 00 00 04 49 08 00 00 04 4e 08 00 00 02 5f 08 00 00 03 08 00
        ; EVAL_EXPR  ; eval: g[2121] = *(uint32_t*)(&g[2126] + (g[2143])*4)
  04B4: af 00 26 00 00 00 04 6c 08 00 00 01 17 01 00 00 02 49 08 00 00 01 27 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2156] = GetProperty(g[2121], 39)
  04DA: af 00 26 00 00 00 04 6e 08 00 00 01 17 01 00 00 02 49 08 00 00 01 37 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2158] = GetProperty(g[2121], 55)
  0500: af 00 26 00 00 00 04 6f 08 00 00 01 17 01 00 00 02 49 08 00 00 01 38 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2159] = GetProperty(g[2121], 56)
  0526: af 00 26 00 00 00 04 70 08 00 00 01 17 01 00 00 02 49 08 00 00 01 39 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2160] = GetProperty(g[2121], 57)
  054C: af 00 24 00 00 00 01 6d 1c 00 00 02 62 08 00 00 04 6d 08 00 00 04 71 08 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7277(g[2146], &g[2157], &g[2161])
  0570: af 00 12 00 00 00 04 72 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2162] = 0
L_09D092:
  0582: 5b 00 3a 00 00 00 16 00 00 00 02 49 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2121] != 0) goto L_09D0CC (else fallthrough; alternate target L_09D0A8)
L_09D0A8:
  0598: af 00 24 00 00 00 01 6f 1c 00 00 01 8d 1c 00 00 01 8b 1c 00 00 02 49 08 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7279(7309, 7307, g[2121])
L_09D0CC:
  05BC: 68 00 de 01 00 00                          JMP            ; goto L_09D2AA
L_09D0D2:
  05C2: 5b 00 d8 01 00 00 16 00 00 00 02 62 08 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2146] != 0) goto L_09D2AA (else fallthrough; alternate target L_09D0E8)
L_09D0E8:
  05D8: 5b 00 4c 00 00 00 16 00 00 00 02 62 08 00 00 01 d5 1c 00 00 17 00
        ; IF_EXPR  ; if !(g[2146] == 7381) goto L_09D134 (else fallthrough; alternate target L_09D0FE)
L_09D0FE:
  05EE: af 00 30 00 00 00 01 ce 00 00 00 02 62 08 00 00 01 0c 00 00 00 01 00 00 00 00 01 50 00 00 00 0f 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2146], 12, 0, -80, 0)
  061E: 68 00 f0 00 00 00                          JMP            ; goto L_09D21E
L_09D134:
  0624: 5b 00 6e 00 00 00 38 00 00 00 02 62 08 00 00 01 76 1b 00 00 17 26 0f 00 00 00 02 62 08 00 00 01 71 1b 00 00 17 1e 26 0f 00 00 00 02 62 08 00 00 01 36 1c 00 00 17 1e 00
        ; IF_EXPR  ; if !(g[2146] == 7030 || g[2146] == 7025 || g[2146] == 7222) goto L_09D1A2 (else fallthrough; alternate target L_09D16C)
L_09D16C:
  065C: af 00 30 00 00 00 01 ce 00 00 00 02 62 08 00 00 01 0c 00 00 00 01 00 00 00 00 01 22 00 00 00 0f 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2146], 12, 0, -34, 0)
  068C: 68 00 82 00 00 00                          JMP            ; goto L_09D21E
L_09D1A2:
  0692: 5b 00 4c 00 00 00 16 00 00 00 02 77 08 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2167] == 0) goto L_09D1EE (else fallthrough; alternate target L_09D1B8)
L_09D1B8:
  06A8: af 00 30 00 00 00 01 ce 00 00 00 02 62 08 00 00 01 0c 00 00 00 01 00 00 00 00 01 22 00 00 00 0f 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2146], 12, 0, -34, 0)
  06D8: 68 00 36 00 00 00                          JMP            ; goto L_09D21E
L_09D1EE:
  06DE: af 00 30 00 00 00 01 ce 00 00 00 02 62 08 00 00 01 0c 00 00 00 01 68 00 00 00 01 63 00 00 00 0f 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2146], 12, 104, -99, 0)
L_09D21E:
  070E: 5b 00 2a 00 00 00 16 00 00 00 02 63 08 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2147] == 0) goto L_09D248 (else fallthrough; alternate target L_09D234)
L_09D234:
  0724: b9 00 62 08 00 00 86 1c 00 00 00 01 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=g[2146], queue=7302, mode=0);
  0732: 68 00 68 00 00 00                          JMP            ; goto L_09D2AA
L_09D248:
  0738: 5b 00 54 00 00 00 16 00 00 00 02 62 08 00 00 01 8a 1b 00 00 17 00
        ; IF_EXPR  ; if !(g[2146] == 7050) goto L_09D29C (else fallthrough; alternate target L_09D25E)
L_09D25E:
  074E: b9 00 85 1b 00 00 86 1c 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=7045, queue=7302, mode=0);
  075C: af 00 30 00 00 00 01 ce 00 00 00 02 62 08 00 00 01 0c 00 00 00 01 19 00 00 00 0f 01 1c 00 00 00 01 00 00 00 00 0d 05 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2146], 12, -25, 28, 0)
L_09D29C:
  078C: b9 00 62 08 00 00 63 08 00 00 00 01 01 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=g[2146], queue=g[2147], mode=0);
L_09D2AA:
  079A: 5b 00 2c 00 00 00 16 00 00 00 02 78 08 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2168] >= 0) goto L_09D2D6 (else fallthrough; alternate target L_09D2C0)
L_09D2C0:
  07B0: af 00 16 00 00 00 01 5e 1c 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7262()
