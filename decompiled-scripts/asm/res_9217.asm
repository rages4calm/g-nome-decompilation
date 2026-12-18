; G-NOME script resource #9217 (script ordinal 2187)
; script-image virtual address (relative): 0x000EA708  size: 0x1DA (474 bytes)
; file offset: 0x00103DBD   chunk: 9   fileIndex: 0
; instructions: 19  tables: 0  covered: 474/474

  0000: 5b 00 18 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 1c 00
        ; IF_EXPR  ; if !(l[0] != g[973]) goto L_0EA720 (else fallthrough; alternate target L_0EA71E)
L_0EA71E:
  0016: a2 00                                      RETURN         ; halt / return
L_0EA720:
  0018: 5b 00 64 00 00 00 24 00 00 00 01 20 08 00 00 02 fe 13 00 00 02 cd 03 00 00 0e 03 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_2080(l[0], g[973]))) goto L_0EA784 (else fallthrough; alternate target L_0EA744)
L_0EA744:
  003C: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0EA784 (else fallthrough; alternate target L_0EA75A)
L_0EA75A:
  0052: af 00 2a 00 00 00 01 4e 01 00 00 01 8d 00 00 00 01 01 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(141, 1, 1, 0)
L_0EA784:
  007C: af 00 12 00 00 00 04 01 14 00 00 01 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 4
  008E: 5b 00 2e 00 00 00 16 00 00 00 02 42 08 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2114] == 0) goto L_0EA7C4 (else fallthrough; alternate target L_0EA7AC)
L_0EA7AC:
  00A4: af 00 12 00 00 00 04 01 14 00 00 01 06 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 6
  00B6: 68 00 2e 00 00 00                          JMP            ; goto L_0EA7EC
L_0EA7C4:
  00BC: 5b 00 28 00 00 00 16 00 00 00 02 42 08 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2114] == 1) goto L_0EA7EC (else fallthrough; alternate target L_0EA7DA)
L_0EA7DA:
  00D2: af 00 12 00 00 00 04 01 14 00 00 01 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 5
L_0EA7EC:
  00E4: e3 00 d6 00 00 00 16 00 00 00 02 01 14 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < 8) goto L_0EA8C2 (else fallthrough; alternate target L_0EA802)
L_0EA802:
  00FA: af 00 42 00 00 00 04 0d 00 00 00 02 01 14 00 00 06 01 48 08 00 00 04 5d 00 00 00 02 01 14 00 00 03 01 00 00 00 00 01 00 00 00 00 01 01 00 00 00 0f 01 01 00 00 00 0e 04 00 00 00 05 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[13] + l[3]*4) = script_2120(*(uint32_t*)(&g[93] + (l[3])*4), 0, 0, -1, 1)
  013C: 5b 00 6a 00 00 00 16 00 00 00 04 0d 00 00 00 02 01 14 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[13] + (l[3])*4)) goto L_0EA8AE (else fallthrough; alternate target L_0EA85A)
L_0EA85A:
  0152: af 00 2a 00 00 00 01 27 09 00 00 04 0d 00 00 00 02 01 14 00 00 03 02 cd 03 00 00 01 02 00 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[13] + (l[3])*4), g[973], 2)
  017C: af 00 2a 00 00 00 01 74 01 00 00 04 0d 00 00 00 02 01 14 00 00 03 01 84 00 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[13] + (l[3])*4), 132, 1)
L_0EA8AE:
  01A6: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  01B4: 68 00 30 ff ff ff                          JMP            ; goto L_0EA7EC
L_0EA8C2:
  01BA: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 00 00 00 00 03 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (0)*4))
