; G-NOME script resource #8103 (script ordinal 1728)
; script-image virtual address (relative): 0x000B9D0C  size: 0x396 (918 bytes)
; file offset: 0x000D33C1   chunk: 7   fileIndex: 0
; instructions: 34  tables: 0  covered: 918/918

  0000: af 00 2a 00 00 00 04 6a 09 00 00 01 52 00 00 00 02 5e 09 00 00 02 6b 09 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2410] = ARRAY_GET(g[2398], g[2411], 0)
  002A: 5b 00 30 00 00 00 16 00 00 00 02 5c 09 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2396] != 0) goto L_0B9D66 (else fallthrough; alternate target L_0B9D4C)
L_0B9D4C:
  0040: af 00 1a 00 00 00 01 de 09 00 00 02 5c 09 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2526(g[2396])
L_0B9D66:
  005A: af 00 26 00 00 00 04 5c 09 00 00 01 dd 09 00 00 02 6a 09 00 00 02 5d 09 00 00 0e 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2396] = script_2525(g[2410], g[2397])
  0080: 5b 00 16 03 00 00 16 00 00 00 02 5c 09 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2396] != 0) goto L_0BA0A2 (else fallthrough; alternate target L_0B9DA2)
L_0B9DA2:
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
        ; IF_EXPR  ; if !(l[1] > 0 && !(g[2116])) goto L_0B9EB0 (else fallthrough; alternate target L_0B9E78)
L_0B9E78:
  016C: af 00 38 00 00 00 01 d4 01 00 00 02 ff 13 00 00 01 10 27 00 00 01 00 00 00 00 01 00 00 00 00 01 aa 08 00 00 01 d0 07 00 00 01 01 00 00 00 0d 02 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: DSPlayWave(l[1], 10000, 0, 0, 2218, 2000, 1)
L_0B9EB0:
  01A4: 5b 00 42 00 00 00 16 00 00 00 02 6c 09 00 00 01 00 00 00 00 1c 00
        ; IF_EXPR  ; if !(g[2412] != 0) goto L_0B9EF2 (else fallthrough; alternate target L_0B9EC6)
L_0B9EC6:
  01BA: af 00 1a 00 00 00 01 db 01 00 00 02 6c 09 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSUnloadWave(g[2412])
  01D4: af 00 12 00 00 00 04 6c 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2412] = 0
L_0B9EF2:
  01E6: af 00 12 00 00 00 04 6c 09 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2412] = l[1]
  01F8: af 00 26 00 00 00 04 62 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 27 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2402] = GetProperty(g[2396], 39)
  021E: 5b 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 0) goto L_0B9F6C (else fallthrough; alternate target L_0B9F40)
L_0B9F40:
  0234: af 00 26 00 00 00 04 63 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 63 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2403] = GetProperty(g[2396], 99)
  025A: 68 00 18 00 00 00                          JMP            ; goto L_0B9F7E
L_0B9F6C:
  0260: af 00 12 00 00 00 04 63 09 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2403] = l[0]
L_0B9F7E:
  0272: af 00 26 00 00 00 04 64 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 37 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2404] = GetProperty(g[2396], 55)
  0298: af 00 26 00 00 00 04 65 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 38 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2405] = GetProperty(g[2396], 56)
  02BE: 5b 00 42 00 00 00 28 00 00 00 02 6a 09 00 00 01 7b 00 00 00 17 26 0f 00 00 00 02 6a 09 00 00 01 70 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(g[2410] == 123 || g[2410] == 112) goto L_0BA00C (else fallthrough; alternate target L_0B9FF2)
L_0B9FF2:
  02E6: af 00 14 00 00 00 04 65 09 00 00 28 01 64 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[2405] = &g[2405] + 100
  02FA: 68 00 60 00 00 00                          JMP            ; goto L_0BA066
L_0BA00C:
  0300: 5b 00 30 00 00 00 16 00 00 00 02 6a 09 00 00 01 90 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2410] == 144) goto L_0BA03C (else fallthrough; alternate target L_0BA022)
L_0BA022:
  0316: af 00 14 00 00 00 04 65 09 00 00 28 01 c8 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[2405] = &g[2405] + 200
  032A: 68 00 30 00 00 00                          JMP            ; goto L_0BA066
L_0BA03C:
  0330: 5b 00 2a 00 00 00 16 00 00 00 02 6a 09 00 00 01 76 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2410] == 118) goto L_0BA066 (else fallthrough; alternate target L_0BA052)
L_0BA052:
  0346: af 00 14 00 00 00 04 65 09 00 00 28 01 90 01 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[2405] = &g[2405] + 400
L_0BA066:
  035A: af 00 26 00 00 00 04 66 09 00 00 01 17 01 00 00 02 5c 09 00 00 01 39 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2406] = GetProperty(g[2396], 57)
  0380: af 00 16 00 00 00 01 a3 1f 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8099()
