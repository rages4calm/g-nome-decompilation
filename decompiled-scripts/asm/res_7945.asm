; G-NOME script resource #7945 (script ordinal 1696)
; script-image virtual address (relative): 0x000B3C4A  size: 0x92A (2346 bytes)
; file offset: 0x000CD2FF   chunk: 7   fileIndex: 0
; instructions: 108  tables: 0  covered: 2346/2346

  0000: af 00 2a 00 00 00 04 36 09 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 06 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2358] = ARRAY_GET(7929, 0, 6)
  002A: af 00 2a 00 00 00 04 37 09 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 06 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2359] = ARRAY_GET(7929, 0, 6)
  0054: af 00 2a 00 00 00 04 38 09 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 07 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2360] = ARRAY_GET(7929, 0, 7)
  007E: af 00 2a 00 00 00 04 39 09 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 07 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2361] = ARRAY_GET(7929, 0, 7)
  00A8: af 00 2a 00 00 00 04 3a 09 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 08 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2362] = ARRAY_GET(7929, 0, 8)
  00D2: af 00 2a 00 00 00 04 3b 09 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 08 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2363] = ARRAY_GET(7929, 0, 8)
  00FC: af 00 2a 00 00 00 04 3c 09 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 09 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2364] = ARRAY_GET(7929, 0, 9)
  0126: af 00 2a 00 00 00 04 3d 09 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 09 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2365] = ARRAY_GET(7929, 0, 9)
  0150: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7929, 0, 1)
  017A: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 06 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7929, 0, 6)
  01A4: af 00 1a 00 00 00 04 51 09 00 00 01 00 00 00 00 06 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2385] + 0*4) = -1
  01BE: af 00 1a 00 00 00 04 51 09 00 00 01 01 00 00 00 06 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2385] + 1*4) = -1
  01D8: af 00 1a 00 00 00 04 51 09 00 00 01 02 00 00 00 06 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2385] + 2*4) = -1
  01F2: af 00 1a 00 00 00 04 51 09 00 00 01 03 00 00 00 06 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2385] + 3*4) = -1
  020C: 5b 00 72 00 00 00 10 00 00 00 02 bf 07 00 00 00
        ; IF_EXPR  ; if !(g[1983]) goto L_0B3EC8 (else fallthrough; alternate target L_0B3E66)
L_0B3E66:
  021C: 5b 00 40 00 00 00 22 00 00 00 04 51 09 00 00 02 03 14 00 00 01 01 00 00 00 13 03 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2385] + ((l[5] - 1))*4) < 0) goto L_0B3EA6 (else fallthrough; alternate target L_0B3E88)
L_0B3E88:
  023E: af 00 1e 00 00 00 04 51 09 00 00 02 03 14 00 00 01 01 00 00 00 13 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2385] + (l[5] - 1)*4) = 0
L_0B3EA6:
  025C: af 00 20 00 00 00 04 51 09 00 00 02 03 14 00 00 01 01 00 00 00 13 06 28 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2385] + (l[5] - 1)*4) = ((uint8_t*)&g[2385] + (l[5] - 1)*4) + l[1]
  027C: 02 00                                      NOP            ; nop();
L_0B3EC8:
  027E: af 00 12 00 00 00 04 fe 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 1
L_0B3EDA:
  0290: e3 00 c6 02 00 00 16 00 00 00 02 fe 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[2240]) goto L_0B41A0 (else fallthrough; alternate target L_0B3EF0)
L_0B3EF0:
  02A6: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7929, l[0], 1)
  02D0: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7929, l[0], 6)
  02FA: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 07 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7929, l[0], 7)
  0324: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 08 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7929, l[0], 8)
  034E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 09 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7929, l[0], 9)
  0378: 5b 00 72 00 00 00 10 00 00 00 02 bf 07 00 00 00
        ; IF_EXPR  ; if !(g[1983]) goto L_0B4034 (else fallthrough; alternate target L_0B3FD2)
L_0B3FD2:
  0388: 5b 00 40 00 00 00 22 00 00 00 04 51 09 00 00 02 03 14 00 00 01 01 00 00 00 13 03 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2385] + ((l[5] - 1))*4) < 0) goto L_0B4012 (else fallthrough; alternate target L_0B3FF4)
L_0B3FF4:
  03AA: af 00 1e 00 00 00 04 51 09 00 00 02 03 14 00 00 01 01 00 00 00 13 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2385] + (l[5] - 1)*4) = 0
L_0B4012:
  03C8: af 00 20 00 00 00 04 51 09 00 00 02 03 14 00 00 01 01 00 00 00 13 06 28 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2385] + (l[5] - 1)*4) = ((uint8_t*)&g[2385] + (l[5] - 1)*4) + l[1]
  03E8: 02 00                                      NOP            ; nop();
L_0B4034:
  03EA: 5b 00 2e 00 00 00 16 00 00 00 02 ff 13 00 00 02 36 09 00 00 1b 00
        ; IF_EXPR  ; if !(l[1] > g[2358]) goto L_0B4062 (else fallthrough; alternate target L_0B404A)
L_0B404A:
  0400: af 00 12 00 00 00 04 36 09 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2358] = l[1]
  0412: 68 00 2e 00 00 00                          JMP            ; goto L_0B408A
L_0B4062:
  0418: 5b 00 28 00 00 00 16 00 00 00 02 ff 13 00 00 02 37 09 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < g[2359]) goto L_0B408A (else fallthrough; alternate target L_0B4078)
L_0B4078:
  042E: af 00 12 00 00 00 04 37 09 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2359] = l[1]
L_0B408A:
  0440: 5b 00 2e 00 00 00 16 00 00 00 02 00 14 00 00 02 38 09 00 00 1b 00
        ; IF_EXPR  ; if !(l[2] > g[2360]) goto L_0B40B8 (else fallthrough; alternate target L_0B40A0)
L_0B40A0:
  0456: af 00 12 00 00 00 04 38 09 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2360] = l[2]
  0468: 68 00 2e 00 00 00                          JMP            ; goto L_0B40E0
L_0B40B8:
  046E: 5b 00 28 00 00 00 16 00 00 00 02 00 14 00 00 02 39 09 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < g[2361]) goto L_0B40E0 (else fallthrough; alternate target L_0B40CE)
L_0B40CE:
  0484: af 00 12 00 00 00 04 39 09 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2361] = l[2]
L_0B40E0:
  0496: 5b 00 2e 00 00 00 16 00 00 00 02 01 14 00 00 02 3a 09 00 00 1b 00
        ; IF_EXPR  ; if !(l[3] > g[2362]) goto L_0B410E (else fallthrough; alternate target L_0B40F6)
L_0B40F6:
  04AC: af 00 12 00 00 00 04 3a 09 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2362] = l[3]
  04BE: 68 00 2e 00 00 00                          JMP            ; goto L_0B4136
L_0B410E:
  04C4: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 02 3b 09 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < g[2363]) goto L_0B4136 (else fallthrough; alternate target L_0B4124)
L_0B4124:
  04DA: af 00 12 00 00 00 04 3b 09 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2363] = l[3]
L_0B4136:
  04EC: 5b 00 2e 00 00 00 16 00 00 00 02 02 14 00 00 02 3c 09 00 00 1b 00
        ; IF_EXPR  ; if !(l[4] > g[2364]) goto L_0B4164 (else fallthrough; alternate target L_0B414C)
L_0B414C:
  0502: af 00 12 00 00 00 04 3c 09 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2364] = l[4]
  0514: 68 00 2e 00 00 00                          JMP            ; goto L_0B418C
L_0B4164:
  051A: 5b 00 28 00 00 00 16 00 00 00 02 02 14 00 00 02 3d 09 00 00 19 00
        ; IF_EXPR  ; if !(l[4] < g[2365]) goto L_0B418C (else fallthrough; alternate target L_0B417A)
L_0B417A:
  0530: af 00 12 00 00 00 04 3d 09 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2365] = l[4]
L_0B418C:
  0542: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0550: 68 00 40 fd ff ff                          JMP            ; goto L_0B3EDA
L_0B41A0:
  0556: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0B41B2:
  0568: e3 00 50 01 00 00 16 00 00 00 02 fe 13 00 00 01 04 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 4) goto L_0B4302 (else fallthrough; alternate target L_0B41C8)
L_0B41C8:
  057E: 5b 00 26 01 00 00 1c 00 00 00 04 51 09 00 00 02 fe 13 00 00 03 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2385] + (l[0])*4) >= 0) goto L_0B42EE (else fallthrough; alternate target L_0B41E4)
L_0B41E4:
  059A: af 00 18 00 00 00 04 05 14 00 00 04 51 09 00 00 01 00 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[7] = *(uint32_t*)(&g[2385] + (0)*4)
  05B2: af 00 18 00 00 00 04 06 14 00 00 04 51 09 00 00 01 00 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[8] = *(uint32_t*)(&g[2385] + (0)*4)
  05CA: af 00 18 00 00 00 04 07 14 00 00 02 fe 13 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[9] = l[0] + 1
L_0B422C:
  05E2: e3 00 b0 00 00 00 16 00 00 00 02 07 14 00 00 01 04 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[9] < 4) goto L_0B42DC (else fallthrough; alternate target L_0B4242)
L_0B4242:
  05F8: 5b 00 84 00 00 00 1c 00 00 00 04 51 09 00 00 02 07 14 00 00 03 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2385] + (l[9])*4) >= 0) goto L_0B42C6 (else fallthrough; alternate target L_0B425E)
L_0B425E:
  0614: 5b 00 34 00 00 00 1c 00 00 00 02 05 14 00 00 04 51 09 00 00 02 07 14 00 00 03 19 00
        ; IF_EXPR  ; if !(l[7] < *(uint32_t*)(&g[2385] + (l[9])*4)) goto L_0B4292 (else fallthrough; alternate target L_0B427A)
L_0B427A:
  0630: af 00 18 00 00 00 04 05 14 00 00 04 51 09 00 00 02 07 14 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[7] = *(uint32_t*)(&g[2385] + (l[9])*4)
L_0B4292:
  0648: 5b 00 34 00 00 00 1c 00 00 00 02 06 14 00 00 04 51 09 00 00 02 07 14 00 00 03 1b 00
        ; IF_EXPR  ; if !(l[8] > *(uint32_t*)(&g[2385] + (l[9])*4)) goto L_0B42C6 (else fallthrough; alternate target L_0B42AE)
L_0B42AE:
  0664: af 00 18 00 00 00 04 06 14 00 00 04 51 09 00 00 02 07 14 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[8] = *(uint32_t*)(&g[2385] + (l[9])*4)
L_0B42C6:
  067C: 02 00                                      NOP            ; nop();
  067E: af 00 0e 00 00 00 04 07 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[9]))++
  068C: 68 00 56 ff ff ff                          JMP            ; goto L_0B422C
L_0B42DC:
  0692: af 00 12 00 00 00 04 fe 13 00 00 01 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 4
L_0B42EE:
  06A4: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  06B2: 68 00 b6 fe ff ff                          JMP            ; goto L_0B41B2
L_0B4302:
  06B8: 02 00                                      NOP            ; nop();
  06BA: 02 00                                      NOP            ; nop();
  06BC: 02 00                                      NOP            ; nop();
  06BE: 02 00                                      NOP            ; nop();
  06C0: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
L_0B431C:
  06D2: e3 00 26 02 00 00 16 00 00 00 02 fe 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[2240]) goto L_0B4542 (else fallthrough; alternate target L_0B4332)
L_0B4332:
  06E8: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7929, l[0], 1)
  0712: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(7929, l[0], 5)
  073C: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 06 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7929, l[0], 6)
  0766: 02 00                                      NOP            ; nop();
  0768: af 00 18 00 00 00 04 41 09 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2369] + l[0]*4) = 0
  0780: af 00 18 00 00 00 04 49 09 00 00 02 fe 13 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2377] + l[0]*4) = 0
  0798: 5b 00 d8 00 00 00 1c 00 00 00 02 be 07 00 00 27 09 00 00 00 02 bf 07 00 00 1d 00 00
        ; IF_EXPR  ; if !(g[1982] && g[1983]) goto L_0B44BA (else fallthrough; alternate target L_0B43FE)
L_0B43FE:
  07B4: af 00 18 00 00 00 04 41 09 00 00 02 fe 13 00 00 06 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2369] + l[0]*4) = l[5]
  07CC: 5b 00 42 00 00 00 22 00 00 00 04 51 09 00 00 02 03 14 00 00 01 01 00 00 00 13 03 02 05 14 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2385] + ((l[5] - 1))*4) == l[7]) goto L_0B4458 (else fallthrough; alternate target L_0B4438)
L_0B4438:
  07EE: 02 00                                      NOP            ; nop();
  07F0: af 00 18 00 00 00 04 49 09 00 00 02 fe 13 00 00 06 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2377] + l[0]*4) = 1
  0808: 68 00 62 00 00 00                          JMP            ; goto L_0B44B4
L_0B4458:
  080E: 5b 00 42 00 00 00 22 00 00 00 04 51 09 00 00 02 03 14 00 00 01 01 00 00 00 13 03 02 06 14 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2385] + ((l[5] - 1))*4) == l[8]) goto L_0B449A (else fallthrough; alternate target L_0B447A)
L_0B447A:
  0830: 02 00                                      NOP            ; nop();
  0832: af 00 18 00 00 00 04 49 09 00 00 02 fe 13 00 00 06 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2377] + l[0]*4) = 3
  084A: 68 00 20 00 00 00                          JMP            ; goto L_0B44B4
L_0B449A:
  0850: 02 00                                      NOP            ; nop();
  0852: af 00 18 00 00 00 04 49 09 00 00 02 fe 13 00 00 06 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2377] + l[0]*4) = 2
L_0B44B4:
  086A: 68 00 7a 00 00 00                          JMP            ; goto L_0B452E
L_0B44BA:
  0870: 5b 00 74 00 00 00 12 00 00 00 02 be 07 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1982])) goto L_0B452E (else fallthrough; alternate target L_0B44CC)
L_0B44CC:
  0882: af 00 18 00 00 00 04 41 09 00 00 02 fe 13 00 00 06 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2369] + l[0]*4) = l[5]
  089A: 5b 00 30 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_0B4514 (else fallthrough; alternate target L_0B44F4)
L_0B44F4:
  08AA: 02 00                                      NOP            ; nop();
  08AC: af 00 18 00 00 00 04 49 09 00 00 02 fe 13 00 00 06 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2377] + l[0]*4) = 1
  08C4: 68 00 20 00 00 00                          JMP            ; goto L_0B452E
L_0B4514:
  08CA: 02 00                                      NOP            ; nop();
  08CC: af 00 18 00 00 00 04 49 09 00 00 02 fe 13 00 00 06 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2377] + l[0]*4) = 3
L_0B452E:
  08E4: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  08F2: 68 00 e0 fd ff ff                          JMP            ; goto L_0B431C
L_0B4542:
  08F8: 5b 00 32 00 00 00 1c 00 00 00 02 be 07 00 00 27 0a 00 00 00 02 bf 07 00 00 10 1d 00
        ; IF_EXPR  ; if !(g[1982] && !(g[1983])) goto L_0B4574 (else fallthrough; alternate target L_0B455E)
L_0B455E:
  0914: af 00 16 00 00 00 01 0a 1f 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7946()
