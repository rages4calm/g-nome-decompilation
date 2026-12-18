; G-NOME script resource #9133 (script ordinal 2120)
; script-image virtual address (relative): 0x000E2250  size: 0x1E4 (484 bytes)
; file offset: 0x000FB905   chunk: 9   fileIndex: 0
; instructions: 16  tables: 0  covered: 484/484

  0000: 5b 00 28 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0E2278 (else fallthrough; alternate target L_0E2266)
L_0E2266:
  0016: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
L_0E2278:
  0028: 5b 00 6c 00 00 00 16 00 00 00 02 fe 13 00 00 02 a1 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[417]) goto L_0E22E4 (else fallthrough; alternate target L_0E228E)
L_0E228E:
  003E: af 00 20 00 00 00 01 7e 20 00 00 01 00 00 00 00 01 02 00 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(0, 2)
  005E: af 00 24 00 00 00 01 54 01 00 00 01 a9 23 00 00 01 00 00 00 00 01 e8 03 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9129, 0, 1000)
  0082: af 00 12 00 00 00 04 a1 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[417] = 0
L_0E22E4:
  0094: 5b 00 48 00 00 00 2e 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 00 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2]) goto L_0E232C (else fallthrough; alternate target L_0E2312)
L_0E2312:
  00C2: af 00 1a 00 00 00 01 56 08 00 00 02 02 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2134(g[2])
L_0E232C:
  00DC: 5b 00 48 00 00 00 2e 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 01 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 05 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (1)*4) && l[0] != g[5]) goto L_0E2374 (else fallthrough; alternate target L_0E235A)
L_0E235A:
  010A: af 00 1a 00 00 00 01 56 08 00 00 02 05 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2134(g[5])
L_0E2374:
  0124: 5b 00 48 00 00 00 2e 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 02 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 03 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (2)*4) && l[0] != g[3]) goto L_0E23BC (else fallthrough; alternate target L_0E23A2)
L_0E23A2:
  0152: af 00 1a 00 00 00 01 56 08 00 00 02 03 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2134(g[3])
L_0E23BC:
  016C: 5b 00 3e 00 00 00 28 00 00 00 02 fe 13 00 00 02 05 00 00 00 17 26 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == g[5] || l[0] == g[2]) goto L_0E23FA (else fallthrough; alternate target L_0E23E4)
L_0E23E4:
  0194: af 00 16 00 00 00 01 c7 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2247()
L_0E23FA:
  01AA: 5b 00 3a 00 00 00 20 00 00 00 01 02 00 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(script_2(l[0]))) goto L_0E2434 (else fallthrough; alternate target L_0E241A)
L_0E241A:
  01CA: af 00 1a 00 00 00 01 03 00 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3(l[0])
