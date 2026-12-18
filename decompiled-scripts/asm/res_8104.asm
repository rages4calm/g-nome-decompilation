; G-NOME script resource #8104 (script ordinal 1729)
; script-image virtual address (relative): 0x000BA0A2  size: 0x2E0 (736 bytes)
; file offset: 0x000D3757   chunk: 7   fileIndex: 0
; instructions: 36  tables: 0  covered: 736/736

  0000: af 00 42 00 00 00 01 51 01 00 00 02 62 09 00 00 02 63 09 00 00 02 70 09 00 00 01 00 00 00 00 02 64 09 00 00 02 65 09 00 00 02 66 09 00 00 02 5f 09 00 00 02 61 09 00 00 0d 04 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: RenderToBitmap(g[2402], g[2403], g[2416], 0, g[2404], g[2405], g[2406], g[2399], g[2401])
  0042: af 00 2a 00 00 00 01 ce 00 00 00 02 5f 09 00 00 01 07 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2399], 7, 0, 1)
  006C: af 00 2e 00 00 00 01 ce 00 00 00 02 5f 09 00 00 01 0c 00 00 00 02 73 09 00 00 02 74 09 00 00 01 00 00 00 00 0d 04 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2399], 12, g[2419], g[2420], 0)
  009A: af 00 24 00 00 00 01 ce 00 00 00 02 5f 09 00 00 01 12 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2399], 18, 0)
  00BE: af 00 20 00 00 00 01 ce 00 00 00 02 60 09 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2400], 8)
  00DE: af 00 14 00 00 00 04 61 09 00 00 28 01 64 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[2401] = &g[2401] + 100
  00F2: 5b 00 36 00 00 00 16 00 00 00 02 61 09 00 00 01 50 46 00 00 1b 00
        ; IF_EXPR  ; if !(g[2401] > 18000) goto L_0BA1CA (else fallthrough; alternate target L_0BA1AA)
L_0BA1AA:
  0108: af 00 20 00 00 00 04 61 09 00 00 01 50 46 00 00 0f 02 61 09 00 00 12 01 50 46 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: g[2401] = -18000 + g[2401] - 18000
L_0BA1CA:
  0128: 5b 00 1c 01 00 00 28 00 00 00 02 68 09 00 00 01 01 00 00 00 17 27 0f 00 00 00 02 6d 09 00 00 01 00 00 00 00 1b 1d 00 00
        ; IF_EXPR  ; if !(g[2408] == 1 && g[2413] > 0) goto L_0BA2E6 (else fallthrough; alternate target L_0BA1F2)
L_0BA1F2:
  0150: 5b 00 a4 00 00 00 16 00 00 00 02 6e 09 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2414] == 1) goto L_0BA296 (else fallthrough; alternate target L_0BA208)
L_0BA208:
  0166: 5b 00 2a 00 00 00 16 00 00 00 02 70 09 00 00 02 6d 09 00 00 19 00
        ; IF_EXPR  ; if !(g[2416] < g[2413]) goto L_0BA232 (else fallthrough; alternate target L_0BA21E)
L_0BA21E:
  017C: af 00 0e 00 00 00 04 70 09 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2416]))++
  018A: 68 00 64 00 00 00                          JMP            ; goto L_0BA290
L_0BA232:
  0190: 5b 00 2a 00 00 00 16 00 00 00 02 6f 09 00 00 01 06 00 00 00 19 00
        ; IF_EXPR  ; if !(g[2415] < 6) goto L_0BA25C (else fallthrough; alternate target L_0BA248)
L_0BA248:
  01A6: af 00 0e 00 00 00 04 6f 09 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2415]))++
  01B4: 68 00 3a 00 00 00                          JMP            ; goto L_0BA290
L_0BA25C:
  01BA: af 00 0e 00 00 00 04 70 09 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2416]))--
  01C8: af 00 14 00 00 00 04 6e 09 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2414] = -1
  01DC: af 00 12 00 00 00 04 6f 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2415] = 0
L_0BA290:
  01EE: 68 00 50 00 00 00                          JMP            ; goto L_0BA2E0
L_0BA296:
  01F4: 5b 00 2a 00 00 00 16 00 00 00 02 70 09 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2416] > 0) goto L_0BA2C0 (else fallthrough; alternate target L_0BA2AC)
L_0BA2AC:
  020A: af 00 0e 00 00 00 04 70 09 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2416]))--
  0218: 68 00 26 00 00 00                          JMP            ; goto L_0BA2E0
L_0BA2C0:
  021E: af 00 0e 00 00 00 04 70 09 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2416]))++
  022C: af 00 12 00 00 00 04 6e 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2414] = 1
L_0BA2E0:
  023E: 68 00 42 00 00 00                          JMP            ; goto L_0BA322
L_0BA2E6:
  0244: 5b 00 2a 00 00 00 16 00 00 00 02 70 09 00 00 02 6d 09 00 00 19 00
        ; IF_EXPR  ; if !(g[2416] < g[2413]) goto L_0BA310 (else fallthrough; alternate target L_0BA2FC)
L_0BA2FC:
  025A: af 00 0e 00 00 00 04 70 09 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2416]))++
  0268: 68 00 18 00 00 00                          JMP            ; goto L_0BA322
L_0BA310:
  026E: af 00 12 00 00 00 04 70 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2416] = 0
L_0BA322:
  0280: af 00 12 00 00 00 04 60 09 00 00 02 5f 09 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2400] = g[2399]
  0292: af 00 14 00 00 00 04 67 09 00 00 02 67 09 00 00 10 08 00 00
        ; EVAL_EXPR  ; eval: g[2407] = !(g[2407])
  02A6: 5b 00 28 00 00 00 10 00 00 00 02 67 09 00 00 00
        ; IF_EXPR  ; if !(g[2407]) goto L_0BA370 (else fallthrough; alternate target L_0BA358)
L_0BA358:
  02B6: af 00 12 00 00 00 04 5f 09 00 00 02 72 09 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2399] = g[2418]
  02C8: 68 00 18 00 00 00                          JMP            ; goto L_0BA382
L_0BA370:
  02CE: af 00 12 00 00 00 04 5f 09 00 00 02 71 09 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2399] = g[2417]
