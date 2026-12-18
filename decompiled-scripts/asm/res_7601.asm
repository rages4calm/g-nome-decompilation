; G-NOME script resource #7601 (script ordinal 1614)
; script-image virtual address (relative): 0x000A634C  size: 0x1DE (478 bytes)
; file offset: 0x000BFA01   chunk: 6   fileIndex: 0
; instructions: 27  tables: 0  covered: 478/478

  0000: 5b 00 70 00 00 00 10 00 00 00 02 b6 08 00 00 00
        ; IF_EXPR  ; if !(g[2230]) goto L_0A63BC (else fallthrough; alternate target L_0A635C)
L_0A635C:
  0010: 5b 00 38 00 00 00 10 00 00 00 02 b7 08 00 00 00
        ; IF_EXPR  ; if !(g[2231]) goto L_0A6394 (else fallthrough; alternate target L_0A636C)
L_0A636C:
  0020: af 00 16 00 00 00 01 fe 01 00 00 0d 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPDestroyPlayer()
  0036: af 00 12 00 00 00 04 b7 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2231] = 0
L_0A6394:
  0048: af 00 16 00 00 00 01 fb 01 00 00 0d 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPClose()
  005E: af 00 12 00 00 00 04 b6 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2230] = 0
L_0A63BC:
  0070: 02 00                                      NOP            ; nop();
  0072: 5b 00 56 00 00 00 16 00 00 00 02 85 08 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2181] == 0) goto L_0A6414 (else fallthrough; alternate target L_0A63D4)
L_0A63D4:
  0088: 02 00                                      NOP            ; nop();
  008A: af 00 2a 00 00 00 04 84 08 00 00 01 f2 01 00 00 01 43 80 00 00 02 80 08 00 00 01 08 00 00 00 0d 00 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2180] = DPInit(32835, g[2176], 8)
  00B4: 02 00                                      NOP            ; nop();
  00B6: af 00 12 00 00 00 04 85 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2181] = 1
L_0A6414:
  00C8: 5b 00 18 00 00 00 16 00 00 00 02 84 08 00 00 01 05 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2180] == 5) goto L_0A642C (else fallthrough; alternate target L_0A642A)
L_0A642A:
  00DE: 39 00                                      END_GAME_PROMPT ; END_GAME_PROMPT();
L_0A642C:
  00E0: af 00 1a 00 00 00 01 5a 01 00 00 01 01 00 00 00 0d 00 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetBackProcess(1)
  00FA: 75 00 df 1d 00 00 00 00                    RES_CMD_75     ; RES_CMD_75(7647);
  0102: af 00 12 00 00 00 04 94 08 00 00 01 1e 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2196] = 30
  0114: 5b 00 2c 00 00 00 16 00 00 00 02 08 08 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[2056] > 0) goto L_0A648C (else fallthrough; alternate target L_0A6476)
L_0A6476:
  012A: af 00 16 00 00 00 02 08 08 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[2056])
L_0A648C:
  0140: af 00 12 00 00 00 04 08 08 00 00 01 b3 1d 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2056] = 7603
  0152: af 00 12 00 00 00 04 b4 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2228] = 1
  0164: af 00 12 00 00 00 04 b5 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2229] = 0
  0176: af 00 16 00 00 00 01 b2 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7602()
  018C: 5b 00 40 00 00 00 38 00 00 00 02 84 08 00 00 01 02 00 00 00 17 26 0f 00 00 00 02 84 08 00 00 01 01 00 00 00 17 1e 27 0f 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 1d 00
        ; IF_EXPR  ; if !((g[2180] == 2 || g[2180] == 1) && g[2430] == 1) goto L_0A6518 (else fallthrough; alternate target L_0A6510)
L_0A6510:
  01C4: 02 00                                      NOP            ; nop();
  01C6: 68 00 18 00 00 00                          JMP            ; goto L_0A652A
L_0A6518:
  01CC: c4 00 0c 00 00 00 b7 1d 00 00 b8 0b 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=12, a1=7607, a2=3000, arg4=0);
