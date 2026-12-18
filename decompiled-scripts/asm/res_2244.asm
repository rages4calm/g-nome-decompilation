; G-NOME script resource #2244 (script ordinal 719)
; script-image virtual address (relative): 0x00039BDA  size: 0x18C (396 bytes)
; file offset: 0x0005328F   chunk: 2   fileIndex: 0
; instructions: 17  tables: 0  covered: 396/396

  0000: af 00 16 00 00 00 01 80 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2176()
  0016: 5b 00 84 00 00 00 18 00 00 00 04 1f 07 00 00 24 02 20 07 00 00 17 00 00
        ; IF_EXPR  ; if !((*--(uint32_t*)(&g[1823])) == g[1824]) goto L_039C74 (else fallthrough; alternate target L_039C08)
L_039C08:
  002E: 5b 00 6c 00 00 00 16 00 00 00 02 23 07 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1827] == 1) goto L_039C74 (else fallthrough; alternate target L_039C1E)
L_039C1E:
  0044: af 00 2a 00 00 00 01 46 01 00 00 02 22 07 00 00 01 08 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 00 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_326(g[1826], 8, 0, 0)
  006E: af 00 1a 00 00 00 01 e6 08 00 00 02 22 07 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2278(g[1826])
  0088: af 00 12 00 00 00 04 22 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1826] = 0
L_039C74:
  009A: 5b 00 62 00 00 00 16 00 00 00 02 1f 07 00 00 02 21 07 00 00 19 00
        ; IF_EXPR  ; if !(g[1823] < g[1825]) goto L_039CD6 (else fallthrough; alternate target L_039C8A)
L_039C8A:
  00B0: af 00 16 00 00 00 01 87 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2183()
  00C6: af 00 16 00 00 00 01 87 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2183()
  00DC: af 00 20 00 00 00 01 0e 08 00 00 02 cd 03 00 00 01 00 00 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(g[973], 0)
L_039CD6:
  00FC: 5b 00 2e 00 00 00 16 00 00 00 02 1f 07 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[1823] > 0) goto L_039D04 (else fallthrough; alternate target L_039CEC)
L_039CEC:
  0112: c4 00 08 00 00 00 c4 08 00 00 0f 00 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=8, a1=2244, a2=15, arg4=0);
  0124: 68 00 68 00 00 00                          JMP            ; goto L_039D66
L_039D04:
  012A: af 00 20 00 00 00 01 7c 01 00 00 02 1c 07 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(g[1820], 0)
  014A: af 00 1a 00 00 00 01 24 08 00 00 02 cd 03 00 00 0e 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2084(g[973])
  0164: af 00 12 00 00 00 04 cd 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[973] = 0
  0176: af 00 16 00 00 00 01 ca 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2250()
