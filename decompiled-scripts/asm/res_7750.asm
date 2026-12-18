; G-NOME script resource #7750 (script ordinal 1675)
; script-image virtual address (relative): 0x000AE578  size: 0x284 (644 bytes)
; file offset: 0x000C7C2D   chunk: 7   fileIndex: 0
; instructions: 25  tables: 0  covered: 644/644

  0000: af 00 14 00 00 00 04 0a 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[12] = -1
  0014: af 00 18 00 00 00 04 00 14 00 00 04 c3 08 00 00 01 00 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[2243] + (0)*4)
  002C: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_0AE5B6:
  003E: e3 00 30 02 00 00 16 00 00 00 02 01 14 00 00 02 00 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < l[2]) goto L_0AE7E6 (else fallthrough; alternate target L_0AE5CC)
L_0AE5CC:
  0054: af 00 12 00 00 00 04 09 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = 0
  0066: af 00 1e 00 00 00 04 02 14 00 00 02 01 14 00 00 01 05 00 00 00 14 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[3] * 5 + 1
  0084: af 00 18 00 00 00 04 04 14 00 00 04 c3 08 00 00 02 02 14 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[6] = *(uint32_t*)(&g[2243] + (l[4])*4)
  009C: af 00 1e 00 00 00 04 05 14 00 00 04 c3 08 00 00 02 02 14 00 00 01 01 00 00 00 12 03 08 00
        ; EVAL_EXPR  ; eval: l[7] = *(uint32_t*)(&g[2243] + ((l[4] + 1))*4)
  00BA: af 00 1e 00 00 00 04 06 14 00 00 04 c3 08 00 00 02 02 14 00 00 01 02 00 00 00 12 03 08 00
        ; EVAL_EXPR  ; eval: l[8] = *(uint32_t*)(&g[2243] + ((l[4] + 2))*4)
  00D8: af 00 1e 00 00 00 04 07 14 00 00 04 c3 08 00 00 02 02 14 00 00 01 03 00 00 00 12 03 08 00
        ; EVAL_EXPR  ; eval: l[9] = *(uint32_t*)(&g[2243] + ((l[4] + 3))*4)
  00F6: af 00 1e 00 00 00 04 08 14 00 00 04 c3 08 00 00 02 02 14 00 00 01 04 00 00 00 12 03 08 00
        ; EVAL_EXPR  ; eval: l[10] = *(uint32_t*)(&g[2243] + ((l[4] + 4))*4)
L_0AE68C:
  0114: e3 00 7c 00 00 00 16 00 00 00 02 09 14 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[11] < g[2240]) goto L_0AE708 (else fallthrough; alternate target L_0AE6A2)
L_0AE6A2:
  012A: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 09 14 00 00 01 00 00 00 00 0d 0e 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7929, l[11], 0)
  0154: 5b 00 28 00 00 00 16 00 00 00 02 03 14 00 00 02 04 14 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == l[6]) goto L_0AE6F4 (else fallthrough; alternate target L_0AE6E2)
L_0AE6E2:
  016A: af 00 12 00 00 00 04 0a 14 00 00 02 09 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = l[11]
L_0AE6F4:
  017C: af 00 0e 00 00 00 04 09 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[11]))++
  018A: 68 00 8a ff ff ff                          JMP            ; goto L_0AE68C
L_0AE708:
  0190: 5b 00 ca 00 00 00 22 00 00 00 02 0a 14 00 00 01 00 00 00 00 1b 26 09 00 00 00 02 fe 13 00 00 1e 00 00
        ; IF_EXPR  ; if !(l[12] > 0 || l[0]) goto L_0AE7D2 (else fallthrough; alternate target L_0AE72A)
L_0AE72A:
  01B2: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 05 14 00 00 02 0a 14 00 00 01 01 00 00 00 0d 0e 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[7], l[12], 1)
  01DC: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 06 14 00 00 02 0a 14 00 00 01 02 00 00 00 0d 0e 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[8], l[12], 2)
  0206: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 07 14 00 00 02 0a 14 00 00 01 03 00 00 00 0d 0e 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[9], l[12], 3)
  0230: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 02 08 14 00 00 02 0a 14 00 00 01 04 00 00 00 0d 0e 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, l[10], l[12], 4)
L_0AE7D2:
  025A: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  0268: 68 00 d6 fd ff ff                          JMP            ; goto L_0AE5B6
L_0AE7E6:
  026E: af 00 16 00 00 00 01 34 1e 00 00 0e 0e 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7732()
