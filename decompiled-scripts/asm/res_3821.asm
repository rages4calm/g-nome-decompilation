; G-NOME script resource #3821 (script ordinal 1004)
; script-image virtual address (relative): 0x0005D30E  size: 0x220 (544 bytes)
; file offset: 0x000769C3   chunk: 3   fileIndex: 0
; instructions: 15  tables: 0  covered: 544/544

  0000: 5b 00 20 02 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_05D52E (else fallthrough; alternate target L_05D324)
L_05D324:
  0016: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 08 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[1], 8)
  003C: 5b 00 5c 00 00 00 18 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[3] > -1) goto L_05D3A6 (else fallthrough; alternate target L_05D362)
L_05D362:
  0054: af 00 20 00 00 00 01 7e 20 00 00 02 01 14 00 00 01 02 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(l[3], 2)
  0074: af 00 24 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 08 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 8, 0)
L_05D3A6:
  0098: 5b 00 6e 01 00 00 3a 00 00 00 02 d6 04 00 00 27 28 00 00 00 04 d1 04 00 00 02 d6 04 00 00 03 01 17 01 00 00 02 ff 13 00 00 01 07 00 00 00 0d 04 00 00 00 02 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(g[1238] && *(uint32_t*)(&g[1233] + (g[1238])*4) == GetProperty(l[1], 7)) goto L_05D514 (else fallthrough; alternate target L_05D3E0)
L_05D3E0:
  00D2: af 00 16 00 00 00 01 c6 01 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_454()
  00E8: 5b 00 1e 01 00 00 34 00 00 00 04 d1 04 00 00 02 d6 04 00 00 03 27 1c 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 45 00 00 00 0d 04 00 00 00 02 00 00 00 1d 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1233] + (g[1238])*4) && GetProperty(g[973], 69)) goto L_05D514 (else fallthrough; alternate target L_05D42A)
L_05D42A:
  011C: af 00 26 00 00 00 04 02 14 00 00 01 ac 01 00 00 02 cd 03 00 00 0d 05 00 00 00 01 00 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[4] = getHighestPriority(g[973]) + 1
  0142: af 00 3a 00 00 00 04 03 14 00 00 01 29 09 00 00 02 cd 03 00 00 04 d1 04 00 00 02 d6 04 00 00 03 02 02 14 00 00 01 64 00 00 00 01 64 00 00 00 0e 06 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = script_2345(g[973], *(uint32_t*)(&g[1233] + (g[1238])*4), l[4], 100, 100)
  017C: 5b 00 8a 00 00 00 18 00 00 00 02 03 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[5] > -1) goto L_05D514 (else fallthrough; alternate target L_05D4A2)
L_05D4A2:
  0194: af 00 2a 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 45 00 00 00 04 d1 04 00 00 02 d6 04 00 00 03 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 69, *(uint32_t*)(&g[1233] + (g[1238])*4))
  01BE: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 12 00 00 00 01 f4 01 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 18, 500)
  01E2: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 13 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 19, 0)
L_05D514:
  0206: af 00 1a 00 00 00 01 52 08 00 00 02 ff 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(l[1])
