; G-NOME script resource #3847 (script ordinal 1020)
; script-image virtual address (relative): 0x0005E814  size: 0x26C (620 bytes)
; file offset: 0x00077EC9   chunk: 3   fileIndex: 0
; instructions: 28  tables: 1  covered: 620/620
; embedded 0xdc table: 3 x 12 bytes at 0x0005E962..0x0005E986 (owner L_05E904)

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0024: 5b 00 18 00 00 00 16 00 00 00 02 6a 07 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1898] == 0) goto L_05E850 (else fallthrough; alternate target L_05E84E)
L_05E84E:
  003A: a2 00                                      RETURN         ; halt / return
L_05E850:
  003C: af 00 12 00 00 00 04 6b 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1899] = 0
  004E: af 00 14 00 00 00 04 fe 13 00 00 28 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[0] = &l[0] + 1
L_05E876:
  0062: e3 00 c4 01 00 00 16 00 00 00 02 ff 13 00 00 01 03 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 3) goto L_05EA3A (else fallthrough; alternate target L_05E88C)
L_05E88C:
  0078: af 00 2a 00 00 00 04 50 07 00 00 02 ff 13 00 00 06 04 53 07 00 00 02 ff 13 00 00 03 02 fe 13 00 00 14 02 6a 07 00 00 15 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1872] + l[1]*4) = *(uint32_t*)(&g[1875] + (l[1])*4) * l[0] / g[1898]
  00A2: 5b 00 34 00 00 00 1c 00 00 00 04 50 07 00 00 02 ff 13 00 00 03 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1872] + (l[1])*4) == 0) goto L_05E8EA (else fallthrough; alternate target L_05E8D2)
L_05E8D2:
  00BE: af 00 18 00 00 00 04 50 07 00 00 02 ff 13 00 00 06 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1872] + l[1]*4) = 1
L_05E8EA:
  00D6: af 00 1a 00 00 00 04 6b 07 00 00 28 04 50 07 00 00 02 ff 13 00 00 03 12 08 00
        ; EVAL_EXPR  ; eval: g[1899] = &g[1899] + *(uint32_t*)(&g[1872] + (l[1])*4)
  00F0: db 00 16 00 00 00 5e 00 00 00 82 00 00 00 03 00 02 ff 13 00 00 00
        ; SWITCH_EXPR  ; switch, 3 cases; table @0x5e962; default -> L_05E986
L_05E91A:
  0106: af 00 12 00 00 00 04 02 14 00 00 01 21 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 33
  0118: 68 00 5a 00 00 00                          JMP            ; goto L_05E986
L_05E932:
  011E: af 00 12 00 00 00 04 02 14 00 00 01 22 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 34
  0130: 68 00 42 00 00 00                          JMP            ; goto L_05E986
L_05E94A:
  0136: af 00 12 00 00 00 04 02 14 00 00 01 23 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 35
  0148: 68 00 2a 00 00 00                          JMP            ; goto L_05E986
; --- embedded switch table: 3 records x 12 bytes ---
  014E: dc 00 00 00 00 00 16 00 00 00 00 00  .dc_table value=0 (0), target=L_05E978, flag=0, pad=0
  015A: dc 00 01 00 00 00 2e 00 00 00 00 00  .dc_table value=1 (1), target=L_05E99C, flag=0, pad=0
  0166: dc 00 02 00 00 00 46 00 00 00 00 00  .dc_table value=2 (2), target=L_05E9C0, flag=0, pad=0
L_05E986:
  0172: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_05E998:
  0184: e3 00 8e 00 00 00 1c 00 00 00 02 00 14 00 00 04 50 07 00 00 02 ff 13 00 00 03 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < *(uint32_t*)(&g[1872] + (l[1])*4)) goto L_05EA26 (else fallthrough; alternate target L_05E9B4)
L_05E9B4:
  01A0: af 00 50 00 00 00 04 56 07 00 00 02 01 14 00 00 06 01 df 09 00 00 04 af 02 00 00 02 01 14 00 00 03 02 38 07 00 00 02 02 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 02 00 00 00 01 00 00 00 00 0e 05 00 00 00 08 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1878] + l[3]*4) = script_2527(*(uint32_t*)(&g[687] + (l[3])*4), g[1848], l[4], 0, 0, 0, 2, 0)
  01F0: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  01FE: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  020C: 68 00 78 ff ff ff                          JMP            ; goto L_05E998
L_05EA26:
  0212: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0220: 68 00 42 fe ff ff                          JMP            ; goto L_05E876
L_05EA3A:
  0226: 5b 00 46 00 00 00 30 00 00 00 02 d6 03 00 00 10 26 1d 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 05 00 00 00 00 00 00 00 1d 1e 00
        ; IF_EXPR  ; if !(!(g[982]) || g[982] && DPPlayerIsHost()) goto L_05EA80 (else fallthrough; alternate target L_05EA6A)
L_05EA6A:
  0256: af 00 16 00 00 00 01 08 0f 00 00 0e 05 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3848()
