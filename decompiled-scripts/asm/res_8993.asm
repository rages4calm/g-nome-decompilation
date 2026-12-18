; G-NOME script resource #8993 (script ordinal 2042)
; script-image virtual address (relative): 0x000D7508  size: 0xFC (252 bytes)
; file offset: 0x000F0BBD   chunk: 8   fileIndex: 0
; instructions: 7  tables: 0  covered: 252/252

  0000: af 00 0e 00 00 00 04 a8 09 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2472]))++
  000E: 5b 00 ee 00 00 00 16 00 00 00 02 a8 09 00 00 02 a7 09 00 00 19 00
        ; IF_EXPR  ; if !(g[2472] < g[2471]) goto L_0D7604 (else fallthrough; alternate target L_0D752C)
L_0D752C:
  0024: af 00 26 00 00 00 01 55 08 00 00 04 21 00 00 00 02 a8 09 00 00 03 01 01 00 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(*(uint32_t*)(&g[33] + (g[2472])*4), 1)
  004A: 5b 00 88 00 00 00 58 00 00 00 02 a3 01 00 00 27 22 00 00 00 01 20 08 00 00 02 a3 01 00 00 04 21 00 00 00 02 a8 09 00 00 03 0e 00 00 00 00 02 00 00 00 1d 27 22 00 00 00 01 99 00 00 00 01 01 00 00 00 01 64 00 00 00 0d 00 00 00 00 02 00 00 00 01 23 00 00 00 19 1d 00
        ; IF_EXPR  ; if !(g[419] && script_2080(g[419], *(uint32_t*)(&g[33] + (g[2472])*4)) && RANDOM_RANGE(1, 100) < 35) goto L_0D75DA (else fallthrough; alternate target L_0D75AA)
L_0D75AA:
  00A2: af 00 2a 00 00 00 01 27 09 00 00 04 21 00 00 00 02 a8 09 00 00 03 02 a3 01 00 00 01 02 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[33] + (g[2472])*4), g[419], 2)
  00CC: 68 00 30 00 00 00                          JMP            ; goto L_0D7604
L_0D75DA:
  00D2: af 00 2a 00 00 00 01 2b 09 00 00 04 21 00 00 00 02 a8 09 00 00 03 01 02 00 00 00 01 70 17 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2347(*(uint32_t*)(&g[33] + (g[2472])*4), 2, 6000)
