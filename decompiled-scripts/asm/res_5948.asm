; G-NOME script resource #5948 (script ordinal 1351)
; script-image virtual address (relative): 0x00079774  size: 0x3F0 (1008 bytes)
; file offset: 0x00092E29   chunk: 4   fileIndex: 0
; instructions: 33  tables: 0  covered: 1008/1008

  0000: 5b 00 b4 03 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_079B28 (else fallthrough; alternate target L_079784)
L_079784:
  0010: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 11)
  0036: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 77)
  005C: 5b 00 30 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_079800 (else fallthrough; alternate target L_0797E0)
L_0797E0:
  006C: af 00 20 00 00 00 01 e0 09 00 00 02 03 14 00 00 02 38 07 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2528(l[5], g[1848])
L_079800:
  008C: af 00 44 00 00 00 04 05 14 00 00 01 df 09 00 00 02 03 14 00 00 02 38 07 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 02 00 00 00 02 00 14 00 00 0e 08 00 00 00 08 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = script_2527(l[5], g[1848], 0, 0, 0, 0, 2, l[2])
  00D0: 5b 00 de 02 00 00 10 00 00 00 02 05 14 00 00 00
        ; IF_EXPR  ; if !(l[7]) goto L_079B22 (else fallthrough; alternate target L_079854)
L_079854:
  00E0: af 00 38 00 00 00 01 34 17 00 00 02 05 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 36 00 00 00 0d 08 00 00 00 02 00 00 00 02 01 14 00 00 0e 08 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5940(l[7], GetProperty(l[0], 54), l[3])
  0118: 5b 00 64 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_0798F0 (else fallthrough; alternate target L_07989C)
L_07989C:
  0128: af 00 20 00 00 00 01 28 08 00 00 02 05 14 00 00 01 01 00 00 00 0e 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2088(l[7], 1)
  0148: af 00 1a 00 00 00 01 49 01 00 00 01 01 00 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_329(1)
  0162: af 00 1a 00 00 00 01 46 17 00 00 02 05 14 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5958(l[7])
L_0798F0:
  017C: af 00 18 00 00 00 04 e2 02 00 00 02 01 14 00 00 06 02 05 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[738] + l[3]*4) = l[7]
  0194: af 00 3e 00 00 00 01 74 01 00 00 02 05 14 00 00 01 81 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 81 00 00 00 0d 08 00 00 00 02 00 00 00 01 01 00 00 00 12 0d 08 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[7], 129, GetProperty(l[0], 129) + 1)
  01D2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2f 00 00 00 01 e6 08 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 47, 2278)
  01F6: af 00 1a 00 00 00 01 e6 08 00 00 02 fe 13 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2278(l[0])
  0210: af 00 2a 00 00 00 01 c1 00 00 00 02 38 07 00 00 02 05 14 00 00 02 03 14 00 00 01 01 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(g[1848], l[7], l[5], 1)
  023A: 5b 00 48 00 00 00 10 00 00 00 02 be 07 00 00 00
        ; IF_EXPR  ; if !(g[1982]) goto L_0799F6 (else fallthrough; alternate target L_0799BE)
L_0799BE:
  024A: af 00 32 00 00 00 04 03 14 00 00 04 ec 02 00 00 01 99 00 00 00 01 00 00 00 00 01 08 00 00 00 01 01 00 00 00 13 0d 08 00 00 00 02 00 00 00 03 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = *(uint32_t*)(&g[748] + (RANDOM_RANGE(0, 8 - 1))*4)
  027C: 68 00 8e 00 00 00                          JMP            ; goto L_079A7E
L_0799F6:
  0282: 5b 00 50 00 00 00 18 00 00 00 02 01 14 00 00 01 02 00 00 00 16 10 00 00
        ; IF_EXPR  ; if !(!(l[3] % 2)) goto L_079A46 (else fallthrough; alternate target L_079A0E)
L_079A0E:
  029A: af 00 32 00 00 00 04 03 14 00 00 04 ec 02 00 00 01 99 00 00 00 01 00 00 00 00 01 03 00 00 00 0d 08 00 00 00 02 00 00 00 01 02 00 00 00 14 03 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = *(uint32_t*)(&g[748] + (RANDOM_RANGE(0, 3) * 2)*4)
  02CC: 68 00 3e 00 00 00                          JMP            ; goto L_079A7E
L_079A46:
  02D2: af 00 38 00 00 00 04 03 14 00 00 04 ec 02 00 00 01 99 00 00 00 01 00 00 00 00 01 03 00 00 00 0d 08 00 00 00 02 00 00 00 01 02 00 00 00 14 01 01 00 00 00 12 03 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = *(uint32_t*)(&g[748] + ((RANDOM_RANGE(0, 3) * 2 + 1))*4)
L_079A7E:
  030A: af 00 5a 00 00 00 01 72 01 00 00 02 05 14 00 00 01 52 00 00 00 02 38 07 00 00 02 03 14 00 00 01 02 00 00 00 0d 08 00 00 00 03 00 00 00 01 00 00 00 00 01 52 00 00 00 02 38 07 00 00 02 03 14 00 00 01 03 00 00 00 0d 08 00 00 00 03 00 00 00 0d 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(l[7], ARRAY_GET(g[1848], l[5], 2), 0, ARRAY_GET(g[1848], l[5], 3))
  0364: 5b 00 2a 00 00 00 10 00 00 00 02 e2 03 00 00 00
        ; IF_EXPR  ; if !(g[994]) goto L_079B02 (else fallthrough; alternate target L_079AE8)
L_079AE8:
  0374: af 00 1a 00 00 00 02 e2 03 00 00 02 05 14 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[994], l[7])
L_079B02:
  038E: af 00 20 00 00 00 01 8c 01 00 00 02 05 14 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(l[7], 1)
L_079B22:
  03AE: 68 00 42 00 00 00                          JMP            ; goto L_079B64
L_079B28:
  03B4: 5b 00 22 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_079B4A (else fallthrough; alternate target L_079B38)
L_079B38:
  03C4: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  03D0: 68 00 20 00 00 00                          JMP            ; goto L_079B64
L_079B4A:
  03D6: af 00 1a 00 00 00 01 e6 08 00 00 02 fe 13 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2278(l[0])
