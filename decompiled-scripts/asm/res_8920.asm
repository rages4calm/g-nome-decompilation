; G-NOME script resource #8920 (script ordinal 1998)
; script-image virtual address (relative): 0x000D2400  size: 0x424 (1060 bytes)
; file offset: 0x000EBAB5   chunk: 8   fileIndex: 0
; instructions: 41  tables: 0  covered: 1060/1060

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0D2440 (else fallthrough; alternate target L_0D2428)
L_0D2428:
  0028: af 00 12 00 00 00 04 01 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1] = 0
  003A: 68 00 b0 03 00 00                          JMP            ; goto L_0D27EA
L_0D2440:
  0040: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0D246E (else fallthrough; alternate target L_0D2456)
L_0D2456:
  0056: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
  0068: 68 00 82 03 00 00                          JMP            ; goto L_0D27EA
L_0D246E:
  006E: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 a4 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[420]) goto L_0D249C (else fallthrough; alternate target L_0D2484)
L_0D2484:
  0084: af 00 12 00 00 00 04 a4 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[420] = 0
  0096: 68 00 54 03 00 00                          JMP            ; goto L_0D27EA
L_0D249C:
  009C: 5b 00 4e 00 00 00 2e 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 00 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2]) goto L_0D24EA (else fallthrough; alternate target L_0D24CA)
L_0D24CA:
  00CA: af 00 1a 00 00 00 01 56 08 00 00 02 02 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2134(g[2])
  00E4: 68 00 06 03 00 00                          JMP            ; goto L_0D27EA
L_0D24EA:
  00EA: 5b 00 32 00 00 00 16 00 00 00 02 fe 13 00 00 02 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[2]) goto L_0D251C (else fallthrough; alternate target L_0D2500)
L_0D2500:
  0100: af 00 16 00 00 00 01 c7 08 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2247()
  0116: 68 00 d4 02 00 00                          JMP            ; goto L_0D27EA
L_0D251C:
  011C: 5b 00 5a 00 00 00 1c 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 0c 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[33] + (12)*4)) goto L_0D2576 (else fallthrough; alternate target L_0D2538)
L_0D2538:
  0138: af 00 18 00 00 00 04 21 00 00 00 01 0c 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + 12*4) = 0
  0150: af 00 20 00 00 00 01 3a 01 00 00 01 c2 22 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(8898, 0)
  0170: 68 00 7a 02 00 00                          JMP            ; goto L_0D27EA
L_0D2576:
  0176: 5b 00 5a 00 00 00 1c 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 0d 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[33] + (13)*4)) goto L_0D25D0 (else fallthrough; alternate target L_0D2592)
L_0D2592:
  0192: af 00 18 00 00 00 04 21 00 00 00 01 0d 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + 13*4) = 0
  01AA: af 00 20 00 00 00 01 3a 01 00 00 01 c2 22 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(8898, 0)
  01CA: 68 00 20 02 00 00                          JMP            ; goto L_0D27EA
L_0D25D0:
  01D0: 5b 00 f8 00 00 00 4a 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 04 00 00 00 03 17 26 15 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 05 00 00 00 03 17 1e 26 15 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 06 00 00 00 03 17 1e 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[33] + (4)*4) || l[0] == *(uint32_t*)(&g[33] + (5)*4) || l[0] == *(uint32_t*)(&g[33] + (6)*4)) goto L_0D26C8 (else fallthrough; alternate target L_0D261A)
L_0D261A:
  021A: af 00 0e 00 00 00 04 c3 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[707]))++
  0228: 5b 00 9a 00 00 00 16 00 00 00 02 c3 02 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[707] == 1) goto L_0D26C2 (else fallthrough; alternate target L_0D263E)
L_0D263E:
  023E: af 00 20 00 00 00 01 25 08 00 00 04 21 00 00 00 01 04 00 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2085(*(uint32_t*)(&g[33] + (4)*4))
  025E: af 00 20 00 00 00 01 25 08 00 00 04 21 00 00 00 01 05 00 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2085(*(uint32_t*)(&g[33] + (5)*4))
  027E: af 00 20 00 00 00 01 25 08 00 00 04 21 00 00 00 01 06 00 00 00 03 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2085(*(uint32_t*)(&g[33] + (6)*4))
  029E: af 00 24 00 00 00 01 54 01 00 00 01 cb 22 00 00 01 06 00 00 00 01 b0 04 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(8907, 6, 1200)
L_0D26C2:
  02C2: 68 00 28 01 00 00                          JMP            ; goto L_0D27EA
L_0D26C8:
  02C8: 5b 00 22 01 00 00 1c 00 00 00 02 fe 13 00 00 04 21 00 00 00 01 07 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[33] + (7)*4)) goto L_0D27EA (else fallthrough; alternate target L_0D26E4)
L_0D26E4:
  02E4: af 00 18 00 00 00 04 21 00 00 00 01 07 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + 7*4) = 0
  02FC: af 00 42 00 00 00 04 21 00 00 00 01 0a 00 00 00 06 01 48 08 00 00 04 71 00 00 00 01 0a 00 00 00 03 01 02 00 00 00 01 02 00 00 00 01 01 00 00 00 0f 01 01 00 00 00 0e 02 00 00 00 05 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + 10*4) = script_2120(*(uint32_t*)(&g[113] + (10)*4), 2, 2, -1, 1)
  033E: af 00 2a 00 00 00 01 2b 09 00 00 04 21 00 00 00 01 0a 00 00 00 03 01 01 00 00 00 01 d0 07 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2347(*(uint32_t*)(&g[33] + (10)*4), 1, 2000)
  0368: 5b 00 82 00 00 00 16 00 00 00 02 42 08 00 00 01 02 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2114] >= 2) goto L_0D27EA (else fallthrough; alternate target L_0D277E)
L_0D277E:
  037E: af 00 42 00 00 00 04 21 00 00 00 01 0d 00 00 00 06 01 48 08 00 00 04 71 00 00 00 01 0d 00 00 00 03 01 02 00 00 00 01 02 00 00 00 01 01 00 00 00 0f 01 01 00 00 00 0e 02 00 00 00 05 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[33] + 13*4) = script_2120(*(uint32_t*)(&g[113] + (13)*4), 2, 2, -1, 1)
  03C0: af 00 2a 00 00 00 01 2b 09 00 00 04 21 00 00 00 01 0d 00 00 00 03 01 01 00 00 00 01 d0 07 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2347(*(uint32_t*)(&g[33] + (13)*4), 1, 2000)
L_0D27EA:
  03EA: 5b 00 3a 00 00 00 20 00 00 00 01 04 00 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(script_4(l[0]))) goto L_0D2824 (else fallthrough; alternate target L_0D280A)
L_0D280A:
  040A: af 00 1a 00 00 00 01 03 00 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3(l[0])
