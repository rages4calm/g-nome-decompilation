; G-NOME script resource #9434 (script ordinal 2337)
; script-image virtual address (relative): 0x000F86E4  size: 0x160 (352 bytes)
; file offset: 0x00111D99   chunk: 10   fileIndex: 0
; instructions: 13  tables: 0  covered: 352/352

  0000: af 00 1e 00 00 00 04 00 14 00 00 04 ec 02 00 00 02 d6 03 00 00 01 01 00 00 00 13 03 08 00
        ; EVAL_EXPR  ; eval: l[2] = *(uint32_t*)(&g[748] + ((g[982] - 1))*4)
  001E: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 38 07 00 00 02 00 14 00 00 01 01 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(g[1848], l[2], 1)
  0048: 5b 00 f8 00 00 00 16 00 00 00 02 d2 09 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2514] > 0) goto L_0F8824 (else fallthrough; alternate target L_0F8742)
L_0F8742:
  005E: 5b 00 e2 00 00 00 16 00 00 00 02 4c 07 00 00 02 d2 09 00 00 1a 00
        ; IF_EXPR  ; if !(g[1868] >= g[2514]) goto L_0F8824 (else fallthrough; alternate target L_0F8758)
L_0F8758:
  0074: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 78)
  009A: 5b 00 92 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_0F8810 (else fallthrough; alternate target L_0F878E)
L_0F878E:
  00AA: 5b 00 7c 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0F880A (else fallthrough; alternate target L_0F87A4)
L_0F87A4:
  00C0: af 00 32 00 00 00 01 65 17 00 00 01 21 08 00 00 02 cd 03 00 00 01 36 00 00 00 0e 05 00 00 00 02 00 00 00 01 01 00 00 00 0e 05 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5989(script_2081(g[973], 54), 1)
  00F2: af 00 20 00 00 00 01 c6 08 00 00 01 e8 03 00 00 01 01 00 00 00 0f 0e 05 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(1000, -1)
  0112: af 00 14 00 00 00 04 d2 09 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2514] = -1
L_0F880A:
  0126: 68 00 1a 00 00 00                          JMP            ; goto L_0F8824
L_0F8810:
  012C: af 00 14 00 00 00 04 d2 09 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: g[2514] = -1
L_0F8824:
  0140: af 00 20 00 00 00 01 bb 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1723(l[0], l[1])
