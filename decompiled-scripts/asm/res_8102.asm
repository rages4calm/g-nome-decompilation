; G-NOME script resource #8102 (script ordinal 1727)
; script-image virtual address (relative): 0x000B9942  size: 0x3CA (970 bytes)
; file offset: 0x000D2FF7   chunk: 7   fileIndex: 0
; instructions: 36  tables: 0  covered: 970/970

  0000: af 00 2a 00 00 00 04 6a 09 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2410] = ARRAY_GET(g[2398], g[2411], 0)
  002A: 5b 00 30 00 00 00 16 00 00 00 02 5c 09 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2396] != 0) goto L_0B999C (else fallthrough; alternate target L_0B9982)
L_0B9982:
  0040: af 00 1a 00 00 00 01 de 09 00 00 02 5c 09 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2526(g[2396])
L_0B999C:
  005A: af 00 26 00 00 00 04 5c 09 00 00 01 dd 09 00 00 02 6a 09 00 00 02 5d 09 00 00 0e 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2396] = script_2525(g[2410], g[2397])
  0080: 5b 00 4a 03 00 00 16 00 00 00 02 5c 09 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2396] != 0) goto L_0B9D0C (else fallthrough; alternate target L_0B99D8)
L_0B99D8:
  0096: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 01 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(g[2398], g[2411], 1)
  00C0: af 00 2a 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 02 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[2398], g[2411], 2)
  00EA: af 00 2a 00 00 00 04 6d 09 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 03 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2413] = ARRAY_GET(g[2398], g[2411], 3)
  0114: af 00 12 00 00 00 04 6e 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2414] = 1
  0126: af 00 12 00 00 00 04 6f 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2415] = 0
  0138: af 00 12 00 00 00 04 70 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2416] = 0
  014A: 5b 00 5a 00 00 00 22 00 00 00 02 ff 13 00 00 01 00 00 00 00 1b 27 0a 00 00 00 02 44 08 00 00 10 1d 00
        ; IF_EXPR  ; if !(l[1] > 0 && !(g[2116])) goto L_0B9AE6 (else fallthrough; alternate target L_0B9AAE)
L_0B9AAE:
  016C: af 00 38 00 00 00 01 d4 01 00 00 02 ff 13 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 02 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(l[1], 10000, 0, 0, 2218, 2000, 1)
L_0B9AE6:
  01A4: 5b 00 42 00 00 00 16 00 00 00 02 6c 09 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2412] != 0) goto L_0B9B28 (else fallthrough; alternate target L_0B9AFC)
L_0B9AFC:
  01BA: af 00 1a 00 00 00 01 db 01 00 00 02 6c 09 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(g[2412])
  01D4: af 00 12 00 00 00 04 6c 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2412] = 0
L_0B9B28:
  01E6: af 00 12 00 00 00 04 6c 09 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2412] = l[1]
  01F8: af 00 26 00 00 00 04 62 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 27 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2402] = GetProperty(g[2396], 39)
  021E: 5b 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 0) goto L_0B9BA2 (else fallthrough; alternate target L_0B9B76)
L_0B9B76:
  0234: af 00 26 00 00 00 04 63 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 63 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2403] = GetProperty(g[2396], 99)
  025A: 68 00 18 00 00 00                          JMP            ; goto L_0B9BB4
L_0B9BA2:
  0260: af 00 12 00 00 00 04 63 09 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2403] = l[0]
L_0B9BB4:
  0272: af 00 26 00 00 00 04 64 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 37 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2404] = GetProperty(g[2396], 55)
  0298: af 00 26 00 00 00 04 65 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 38 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2405] = GetProperty(g[2396], 56)
  02BE: 5b 00 42 00 00 00 28 00 00 00 02 6a 09 00 00 01 7b 00 00 00 17 26 0f 00 00 00 02 6a 09 00 00 01 70 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(g[2410] == 123 || g[2410] == 112) goto L_0B9C42 (else fallthrough; alternate target L_0B9C28)
L_0B9C28:
  02E6: af 00 14 00 00 00 04 65 09 00 00 28 01 64 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[2405] = &g[2405] + 100
  02FA: 68 00 60 00 00 00                          JMP            ; goto L_0B9C9C
L_0B9C42:
  0300: 5b 00 30 00 00 00 16 00 00 00 02 6a 09 00 00 01 90 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2410] == 144) goto L_0B9C72 (else fallthrough; alternate target L_0B9C58)
L_0B9C58:
  0316: af 00 14 00 00 00 04 65 09 00 00 28 01 c8 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[2405] = &g[2405] + 200
  032A: 68 00 30 00 00 00                          JMP            ; goto L_0B9C9C
L_0B9C72:
  0330: 5b 00 2a 00 00 00 16 00 00 00 02 6a 09 00 00 01 76 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2410] == 118) goto L_0B9C9C (else fallthrough; alternate target L_0B9C88)
L_0B9C88:
  0346: af 00 14 00 00 00 04 65 09 00 00 28 01 90 01 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[2405] = &g[2405] + 400
L_0B9C9C:
  035A: af 00 26 00 00 00 04 66 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 39 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2406] = GetProperty(g[2396], 57)
  0380: c0 00 23 00 00 00 96 9d 00 00 03 00 00 00 68 09 00 00 01 01 69 09 00 00 01 01 65 09 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(35), dest="model %d, %d is %d tall" /* STR 0x9d96 = key4+0x1d96 */, args=[g[2408], g[2409], g[2405]]);
  03B2: 02 00                                      NOP            ; nop();
  03B4: af 00 16 00 00 00 01 a3 1f 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8099()
