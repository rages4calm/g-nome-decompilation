; G-NOME script resource #7729 (script ordinal 1654)
; script-image virtual address (relative): 0x000AB314  size: 0x142 (322 bytes)
; file offset: 0x000C49C9   chunk: 7   fileIndex: 0
; instructions: 12  tables: 0  covered: 322/322

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0AB326:
  0012: e3 00 7c 00 00 00 16 00 00 00 02 ff 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < g[2240]) goto L_0AB3A2 (else fallthrough; alternate target L_0AB33C)
L_0AB33C:
  0028: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7929, l[1], 0)
  0052: 5b 00 28 00 00 00 16 00 00 00 02 00 14 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == l[0]) goto L_0AB38E (else fallthrough; alternate target L_0AB37C)
L_0AB37C:
  0068: af 00 12 00 00 00 04 01 14 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[1]
L_0AB38E:
  007A: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0088: 68 00 8a ff ff ff                          JMP            ; goto L_0AB326
L_0AB3A2:
  008E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 01 14 00 00 01 02 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7929, l[3], 2)
  00B8: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 fc 1e 00 00 02 02 14 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7932, l[4], 0)
  00E2: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 f9 1e 00 00 02 01 14 00 00 01 03 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7929, l[3], 3)
  010C: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 03 14 00 00 02 ff 13 00 00 01 02 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[5], l[1], 2)
  0136: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
