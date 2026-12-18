; G-NOME script resource #7457 (script ordinal 1585)
; script-image virtual address (relative): 0x000A1174  size: 0x2B0 (688 bytes)
; file offset: 0x000BA829   chunk: 6   fileIndex: 0
; instructions: 29  tables: 0  covered: 688/688

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0A1198:
  0024: e3 00 8c 02 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_0A1424 (else fallthrough; alternate target L_0A11AE)
L_0A11AE:
  003A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 72 1d 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7538, l[1], 0)
  0064: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 72 1d 00 00 02 ff 13 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7538, l[1], 1)
  008E: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 72 1d 00 00 02 ff 13 00 00 01 02 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7538, l[1], 2)
  00B8: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 72 1d 00 00 02 ff 13 00 00 01 03 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7538, l[1], 3)
  00E2: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 72 1d 00 00 02 ff 13 00 00 01 04 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(7538, l[1], 4)
  010C: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 72 1d 00 00 02 ff 13 00 00 01 05 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(7538, l[1], 5)
  0136: 5b 00 66 01 00 00 28 00 00 00 02 fe 13 00 00 02 03 14 00 00 1a 27 0f 00 00 00 02 fe 13 00 00 02 05 14 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] >= l[5] && l[0] <= l[7]) goto L_0A1410 (else fallthrough; alternate target L_0A12D2)
L_0A12D2:
  015E: af 00 18 00 00 00 04 06 14 00 00 02 7d 08 00 00 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[8] = g[2173] + l[1]
  0176: 5b 00 24 01 00 00 1c 00 00 00 02 ff 13 00 00 02 7d 08 00 00 12 02 82 08 00 00 19 00
        ; IF_EXPR  ; if !(l[1] + g[2173] < g[2178]) goto L_0A140E (else fallthrough; alternate target L_0A1306)
L_0A1306:
  0192: af 00 12 00 00 00 04 80 08 00 00 02 06 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2176] = l[8]
  01A4: af 00 2a 00 00 00 04 84 08 00 00 01 f2 01 00 00 01 43 80 00 00 02 80 08 00 00 01 08 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2180] = DPInit(32835, g[2176], 8)
  01CE: 5b 00 18 00 00 00 16 00 00 00 02 84 08 00 00 01 05 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2180] == 5) goto L_0A135A (else fallthrough; alternate target L_0A1358)
L_0A1358:
  01E4: 39 00                                      END_GAME_PROMPT ; END_GAME_PROMPT();
L_0A135A:
  01E6: af 00 1a 00 00 00 01 5a 01 00 00 01 01 00 00 00 0d 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetBackProcess(1)
  0200: af 00 12 00 00 00 04 85 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2181] = 1
  0212: af 00 12 00 00 00 04 83 08 00 00 02 80 08 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2179] = g[2176]
  0224: 5b 00 5a 00 00 00 16 00 00 00 02 7e 09 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2430] == 0) goto L_0A13F2 (else fallthrough; alternate target L_0A13AE)
L_0A13AE:
  023A: af 00 16 00 00 00 01 a4 20 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8356()
  0250: af 00 16 00 00 00 02 08 08 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
  0266: af 00 12 00 00 00 04 08 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 0
  0278: 68 00 1c 00 00 00                          JMP            ; goto L_0A1408
L_0A13F2:
  027E: af 00 16 00 00 00 01 b1 1d 00 00 0e 0a 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7601()
L_0A1408:
  0294: 68 00 08 00 00 00                          JMP            ; goto L_0A1410
L_0A140E:
  029A: 02 00                                      NOP            ; nop();
L_0A1410:
  029C: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  02AA: 68 00 7a fd ff ff                          JMP            ; goto L_0A1198
