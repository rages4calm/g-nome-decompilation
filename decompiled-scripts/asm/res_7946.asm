; G-NOME script resource #7946 (script ordinal 1697)
; script-image virtual address (relative): 0x000B4574  size: 0x3E4 (996 bytes)
; file offset: 0x000CDC29   chunk: 7   fileIndex: 0
; instructions: 54  tables: 0  covered: 996/996

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 36 09 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[2358]
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0024: af 00 12 00 00 00 04 00 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 1
  0036: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0048: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  005A: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_0B45E0:
  006C: e3 00 42 00 00 00 16 00 00 00 02 01 14 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < g[2240]) goto L_0B4622 (else fallthrough; alternate target L_0B45F6)
L_0B45F6:
  0082: af 00 18 00 00 00 04 41 09 00 00 02 01 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2369] + l[3]*4) = 0
  009A: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  00A8: 68 00 c4 ff ff ff                          JMP            ; goto L_0B45E0
L_0B4622:
  00AE: e3 00 96 01 00 00 28 00 00 00 02 ff 13 00 00 02 c0 08 00 00 19 27 0f 00 00 00 02 05 14 00 00 01 41 00 00 00 19 1d 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < g[2240] && l[7] < 65) goto L_0B47B8 (else fallthrough; alternate target L_0B464A)
L_0B464A:
  00D6: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_0B465C:
  00E8: e3 00 0e 01 00 00 28 00 00 00 02 01 14 00 00 02 c0 08 00 00 19 27 0f 00 00 00 02 05 14 00 00 01 41 00 00 00 19 1d 00 00
        ; IF_EXPR_ALT  ; if !(l[3] < g[2240] && l[7] < 65) goto L_0B476A (else fallthrough; alternate target L_0B4684)
L_0B4684:
  0110: af 00 18 00 00 00 04 02 14 00 00 04 41 09 00 00 02 01 14 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(&g[2369] + (l[3])*4)
  0128: 5b 00 ac 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 0) goto L_0B4748 (else fallthrough; alternate target L_0B46B2)
L_0B46B2:
  013E: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 01 14 00 00 01 06 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7929, l[3], 6)
  0168: 5b 00 44 00 00 00 16 00 00 00 02 03 14 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == l[0]) goto L_0B4720 (else fallthrough; alternate target L_0B46F2)
L_0B46F2:
  017E: af 00 18 00 00 00 04 41 09 00 00 02 01 14 00 00 06 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2369] + l[3]*4) = l[2]
  0196: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  01A4: 02 00                                      NOP            ; nop();
  01A6: 68 00 2e 00 00 00                          JMP            ; goto L_0B4748
L_0B4720:
  01AC: 5b 00 28 00 00 00 16 00 00 00 02 03 14 00 00 02 04 14 00 00 1b 00
        ; IF_EXPR  ; if !(l[5] > l[6]) goto L_0B4748 (else fallthrough; alternate target L_0B4736)
L_0B4736:
  01C2: af 00 12 00 00 00 04 04 14 00 00 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = l[5]
L_0B4748:
  01D4: af 00 0e 00 00 00 04 05 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[7]))++
  01E2: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  01F0: 68 00 f8 fe ff ff                          JMP            ; goto L_0B465C
L_0B476A:
  01F6: 5b 00 48 00 00 00 16 00 00 00 02 ff 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR  ; if !(l[1] < g[2240]) goto L_0B47B2 (else fallthrough; alternate target L_0B4780)
L_0B4780:
  020C: af 00 12 00 00 00 04 fe 13 00 00 02 04 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = l[6]
  021E: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0230: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
L_0B47B2:
  023E: 68 00 70 fe ff ff                          JMP            ; goto L_0B4622
L_0B47B8:
  0244: 5b 00 d8 00 00 00 16 00 00 00 02 05 14 00 00 01 41 00 00 00 17 00
        ; IF_EXPR  ; if !(l[7] == 65) goto L_0B4890 (else fallthrough; alternate target L_0B47CE)
L_0B47CE:
  025A: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  026C: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  027E: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
L_0B4800:
  028C: e3 00 6c 00 00 00 16 00 00 00 02 01 14 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < g[2240]) goto L_0B486C (else fallthrough; alternate target L_0B4816)
L_0B4816:
  02A2: 5b 00 42 00 00 00 1c 00 00 00 04 41 09 00 00 02 01 14 00 00 03 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2369] + (l[3])*4) == 0) goto L_0B4858 (else fallthrough; alternate target L_0B4832)
L_0B4832:
  02BE: af 00 18 00 00 00 04 41 09 00 00 02 01 14 00 00 06 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2369] + l[3]*4) = l[2]
  02D6: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
L_0B4858:
  02E4: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  02F2: 68 00 9a ff ff ff                          JMP            ; goto L_0B4800
L_0B486C:
  02F8: 5b 00 24 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 0) goto L_0B4890 (else fallthrough; alternate target L_0B4882)
L_0B4882:
  030E: af 00 0e 00 00 00 04 00 14 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))--
L_0B4890:
  031C: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_0B48A2:
  032E: e3 00 b6 00 00 00 16 00 00 00 02 01 14 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < g[2240]) goto L_0B4958 (else fallthrough; alternate target L_0B48B8)
L_0B48B8:
  0344: 5b 00 3a 00 00 00 1c 00 00 00 04 41 09 00 00 02 01 14 00 00 03 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2369] + (l[3])*4) == 1) goto L_0B48F2 (else fallthrough; alternate target L_0B48D4)
L_0B48D4:
  0360: af 00 18 00 00 00 04 49 09 00 00 02 01 14 00 00 06 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2377] + l[3]*4) = 1
  0378: 68 00 58 00 00 00                          JMP            ; goto L_0B4944
L_0B48F2:
  037E: 5b 00 3a 00 00 00 1c 00 00 00 04 41 09 00 00 02 01 14 00 00 03 02 00 14 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2369] + (l[3])*4) == l[2]) goto L_0B492C (else fallthrough; alternate target L_0B490E)
L_0B490E:
  039A: af 00 18 00 00 00 04 49 09 00 00 02 01 14 00 00 06 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2377] + l[3]*4) = 3
  03B2: 68 00 1e 00 00 00                          JMP            ; goto L_0B4944
L_0B492C:
  03B8: af 00 18 00 00 00 04 49 09 00 00 02 01 14 00 00 06 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2377] + l[3]*4) = 2
L_0B4944:
  03D0: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  03DE: 68 00 50 ff ff ff                          JMP            ; goto L_0B48A2
