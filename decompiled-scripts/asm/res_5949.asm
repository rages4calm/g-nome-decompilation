; G-NOME script resource #5949 (script ordinal 1352)
; script-image virtual address (relative): 0x00079B64  size: 0x430 (1072 bytes)
; file offset: 0x00093219   chunk: 5   fileIndex: 0
; instructions: 35  tables: 0  covered: 1072/1072

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 0)
  0026: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0038: af 00 14 00 00 00 04 01 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = -1
L_079BB0:
  004C: e3 00 70 00 00 00 16 00 00 00 02 00 14 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 8) goto L_079C20 (else fallthrough; alternate target L_079BC6)
L_079BC6:
  0062: 5b 00 46 00 00 00 1c 00 00 00 04 f6 02 00 00 02 00 14 00 00 03 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[758] + (l[2])*4) == l[0]) goto L_079C0C (else fallthrough; alternate target L_079BE2)
L_079BE2:
  007E: af 00 18 00 00 00 04 f6 02 00 00 02 00 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[758] + l[2]*4) = 0
  0096: af 00 12 00 00 00 04 01 14 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[2]
L_079C0C:
  00A8: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  00B6: 68 00 96 ff ff ff                          JMP            ; goto L_079BB0
L_079C20:
  00BC: 5b 00 4e 03 00 00 32 00 00 00 02 ff 13 00 00 01 64 00 00 00 1a 27 0f 00 00 00 02 ff 13 00 00 01 c8 00 00 00 19 1d 27 09 00 00 00 02 c1 07 00 00 1d 00
        ; IF_EXPR  ; if !(l[1] >= 100 && l[1] < 200 && g[1985]) goto L_079F6E (else fallthrough; alternate target L_079C52)
L_079C52:
  00EE: 5b 00 5c 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_079CAE (else fallthrough; alternate target L_079C68)
L_079C68:
  0104: af 00 16 00 00 00 01 d5 09 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2517()
  011A: af 00 16 00 00 00 01 c9 04 00 00 0e 04 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1225()
  0130: af 00 1a 00 00 00 01 cb 04 00 00 02 cd 03 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1227(g[973])
L_079CAE:
  014A: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 11)
  0170: af 00 44 00 00 00 04 03 14 00 00 01 df 09 00 00 02 02 14 00 00 02 38 07 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 02 00 00 00 01 01 00 00 00 0e 06 00 00 00 08 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = script_2527(l[4], g[1848], 0, 0, 0, 0, 2, 1)
  01B4: 5b 00 50 02 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_079F68 (else fallthrough; alternate target L_079D28)
L_079D28:
  01C4: 5b 00 2e 00 00 00 16 00 00 00 02 01 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[3] >= 0) goto L_079D56 (else fallthrough; alternate target L_079D3E)
L_079D3E:
  01DA: af 00 18 00 00 00 04 f6 02 00 00 02 01 14 00 00 06 02 03 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[758] + l[3]*4) = l[5]
L_079D56:
  01F2: af 00 38 00 00 00 01 74 01 00 00 02 03 14 00 00 01 36 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 36 00 00 00 0d 06 00 00 00 02 00 00 00 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[5], 54, GetProperty(l[0], 54))
  022A: af 00 38 00 00 00 01 74 01 00 00 02 03 14 00 00 01 71 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 71 00 00 00 0d 06 00 00 00 02 00 00 00 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[5], 113, GetProperty(l[0], 113))
  0262: af 00 38 00 00 00 01 74 01 00 00 02 03 14 00 00 01 73 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 73 00 00 00 0d 06 00 00 00 02 00 00 00 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[5], 115, GetProperty(l[0], 115))
  029A: af 00 38 00 00 00 01 74 01 00 00 02 03 14 00 00 01 72 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 72 00 00 00 0d 06 00 00 00 02 00 00 00 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[5], 114, GetProperty(l[0], 114))
  02D2: af 00 24 00 00 00 01 74 01 00 00 02 03 14 00 00 01 2f 00 00 00 01 3e 17 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[5], 47, 5950)
  02F6: af 00 24 00 00 00 01 74 01 00 00 02 03 14 00 00 01 4d 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[5], 77, 0)
  031A: af 00 3e 00 00 00 01 74 01 00 00 02 03 14 00 00 01 81 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 81 00 00 00 0d 06 00 00 00 02 00 00 00 01 01 00 00 00 12 0d 06 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[5], 129, GetProperty(l[0], 129) + 1)
  0358: af 00 1a 00 00 00 01 e6 08 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2278(l[0])
  0372: af 00 2a 00 00 00 01 c1 00 00 00 02 38 07 00 00 02 03 14 00 00 02 02 14 00 00 01 01 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(g[1848], l[5], l[4], 1)
  039C: 5b 00 3e 00 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 06 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_079F3E (else fallthrough; alternate target L_079F24)
L_079F24:
  03C0: af 00 1a 00 00 00 01 46 17 00 00 02 03 14 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5958(l[5])
L_079F3E:
  03DA: 5b 00 2a 00 00 00 10 00 00 00 02 e2 03 00 00 00
        ; IF_EXPR  ; if !(g[994]) goto L_079F68 (else fallthrough; alternate target L_079F4E)
L_079F4E:
  03EA: af 00 1a 00 00 00 02 e2 03 00 00 02 03 14 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[994], l[5])
L_079F68:
  0404: 68 00 20 00 00 00                          JMP            ; goto L_079F88
L_079F6E:
  040A: af 00 1a 00 00 00 01 e6 08 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2278(l[0])
L_079F88:
  0424: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
