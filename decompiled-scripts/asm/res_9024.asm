; G-NOME script resource #9024 (script ordinal 2056)
; script-image virtual address (relative): 0x000D9974  size: 0x15C (348 bytes)
; file offset: 0x000F3029   chunk: 8   fileIndex: 0
; instructions: 9  tables: 0  covered: 348/348

  0000: 5b 00 5c 01 00 00 16 00 00 00 02 ff 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[973]) goto L_0D9AD0 (else fallthrough; alternate target L_0D998A)
L_0D998A:
  0016: 5b 00 46 01 00 00 68 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 02 00 00 00 02 00 00 00 27 43 00 00 00 02 fe 13 00 00 04 35 00 00 00 01 01 00 00 00 03 17 26 15 00 00 00 02 fe 13 00 00 04 35 00 00 00 01 02 00 00 00 03 17 1e 26 15 00 00 00 02 fe 13 00 00 04 35 00 00 00 01 03 00 00 00 03 17 1e 1d 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 77) && (l[0] == *(uint32_t*)(&g[53] + (1)*4) || l[0] == *(uint32_t*)(&g[53] + (2)*4) || l[0] == *(uint32_t*)(&g[53] + (3)*4))) goto L_0D9AD0 (else fallthrough; alternate target L_0D99F2)
L_0D99F2:
  007E: af 00 0e 00 00 00 04 aa 09 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2474]))++
  008C: 5b 00 d0 00 00 00 16 00 00 00 02 aa 09 00 00 01 08 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2474] > 8) goto L_0D9AD0 (else fallthrough; alternate target L_0D9A16)
L_0D9A16:
  00A2: af 00 14 00 00 00 04 aa 09 00 00 01 e8 03 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2474] = -1000
  00B6: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 cd 03 00 00 01 71 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(g[973], 113)
  00DC: af 00 38 00 00 00 01 9a 01 00 00 01 73 00 00 00 01 03 00 00 00 01 99 00 00 00 01 01 00 00 00 01 a0 0f 00 00 0d 03 00 00 00 02 00 00 00 0e 03 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_410(115, 3, RANDOM_RANGE(1, 4000))
  0114: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 71 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 113, l[2])
  0138: af 00 24 00 00 00 01 27 09 00 00 02 fe 13 00 00 02 cd 03 00 00 01 04 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(l[0], g[973], 4)
