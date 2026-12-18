; G-NOME script resource #5941 (script ordinal 1344)
; script-image virtual address (relative): 0x00078420  size: 0x116 (278 bytes)
; file offset: 0x00091AD5   chunk: 4   fileIndex: 0
; instructions: 14  tables: 0  covered: 278/278

  0000: af 00 14 00 00 00 04 fe 13 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = -1
  0014: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0026: af 00 1a 00 00 00 01 f7 01 00 00 01 00 00 00 00 0d 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DPEnableNewPlayers(0)
  0040: af 00 24 00 00 00 01 02 02 00 00 02 ba 08 00 00 04 00 14 00 00 01 06 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: DPGetPlayerInfo(g[2234], &l[2], 6)
L_078484:
  0064: e3 00 6a 00 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_0784EE (else fallthrough; alternate target L_07849A)
L_07849A:
  007A: 5b 00 40 00 00 00 1c 00 00 00 04 e6 07 00 00 02 ff 13 00 00 03 02 ba 08 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2022] + (l[1])*4) == g[2234]) goto L_0784DA (else fallthrough; alternate target L_0784B6)
L_0784B6:
  0096: af 00 12 00 00 00 04 fe 13 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = l[1]
  00A8: af 00 12 00 00 00 04 ff 13 00 00 01 08 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 8
L_0784DA:
  00BA: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  00C8: 68 00 9c ff ff ff                          JMP            ; goto L_078484
L_0784EE:
  00CE: 5b 00 24 00 00 00 18 00 00 00 02 fe 13 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[0] == -1) goto L_078512 (else fallthrough; alternate target L_078506)
L_078506:
  00E6: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_078512:
  00F2: af 00 18 00 00 00 04 d6 03 00 00 02 fe 13 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[982] = l[0] + 1
  010A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
