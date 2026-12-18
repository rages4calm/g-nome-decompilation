; G-NOME script resource #2319 (script ordinal 780)
; script-image virtual address (relative): 0x0004020A  size: 0xCC (204 bytes)
; file offset: 0x000598BF   chunk: 2   fileIndex: 0
; instructions: 11  tables: 0  covered: 204/204

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 1
  0012: af 00 14 00 00 00 04 ff 13 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = -1
L_040230:
  0026: e3 00 9a 00 00 00 16 00 00 00 02 fe 13 00 00 01 29 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < 41) goto L_0402CA (else fallthrough; alternate target L_040246)
L_040246:
  003C: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 0c 09 00 00 01 00 00 00 00 02 fe 13 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(2316, 0, l[0])
  0066: 5b 00 22 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 0) goto L_040292 (else fallthrough; alternate target L_040286)
L_040286:
  007C: a1 00 0c 00 00 00 02 fe 13 00 00 00        RETURN_EXPR    ; return expr: l[0]
L_040292:
  0088: 5b 00 24 00 00 00 18 00 00 00 02 ff 13 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[1] == -1) goto L_0402B6 (else fallthrough; alternate target L_0402AA)
L_0402AA:
  00A0: a1 00 0c 00 00 00 02 fe 13 00 00 00        RETURN_EXPR    ; return expr: l[0]
L_0402B6:
  00AC: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  00BA: 68 00 6c ff ff ff                          JMP            ; goto L_040230
L_0402CA:
  00C0: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
