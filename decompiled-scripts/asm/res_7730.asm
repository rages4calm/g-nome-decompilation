; G-NOME script resource #7730 (script ordinal 1655)
; script-image virtual address (relative): 0x000AB456  size: 0xC4 (196 bytes)
; file offset: 0x000C4B0B   chunk: 7   fileIndex: 0
; instructions: 9  tables: 0  covered: 196/196

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0AB468:
  0012: e3 00 7c 00 00 00 16 00 00 00 02 ff 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < g[2240]) goto L_0AB4E4 (else fallthrough; alternate target L_0AB47E)
L_0AB47E:
  0028: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 ff 13 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7929, l[1], 0)
  0052: 5b 00 28 00 00 00 16 00 00 00 02 00 14 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == l[0]) goto L_0AB4D0 (else fallthrough; alternate target L_0AB4BE)
L_0AB4BE:
  0068: af 00 12 00 00 00 04 01 14 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[1]
L_0AB4D0:
  007A: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0088: 68 00 8a ff ff ff                          JMP            ; goto L_0AB468
L_0AB4E4:
  008E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 01 14 00 00 01 02 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7929, l[3], 2)
  00B8: a1 00 0c 00 00 00 02 02 14 00 00 00        RETURN_EXPR    ; return expr: l[4]
