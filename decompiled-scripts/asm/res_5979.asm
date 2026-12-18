; G-NOME script resource #5979 (script ordinal 1382)
; script-image virtual address (relative): 0x0007C4C8  size: 0x25E (606 bytes)
; file offset: 0x00095B7D   chunk: 5   fileIndex: 0
; instructions: 26  tables: 0  covered: 606/606

  0000: af 00 3a 00 00 00 04 fe 13 00 00 01 14 02 00 00 02 cd 03 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 01 00 00 00 06 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = NetDPProcessMessage(g[973], 0, 0, 0, 0, g[1991])
  003A: af 00 14 00 00 00 04 ff 13 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = -1
  004E: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_07C528:
  0060: e3 00 ba 00 00 00 16 00 00 00 02 00 14 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 8) goto L_07C5E2 (else fallthrough; alternate target L_07C53E)
L_07C53E:
  0076: 5b 00 90 00 00 00 1c 00 00 00 04 e6 07 00 00 02 00 14 00 00 03 02 c7 07 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2022] + (l[2])*4) == g[1991]) goto L_07C5CE (else fallthrough; alternate target L_07C55A)
L_07C55A:
  0092: af 00 18 00 00 00 04 ff 13 00 00 04 e2 02 00 00 02 00 14 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[1] = *(uint32_t*)(&g[738] + (l[2])*4)
  00AA: af 00 18 00 00 00 04 e2 02 00 00 02 00 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[738] + l[2]*4) = 0
  00C2: af 00 18 00 00 00 04 e6 07 00 00 02 00 14 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + l[2]*4) = 0
  00DA: af 00 1a 00 00 00 01 16 1f 00 00 02 c7 07 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7958(g[1991])
  00F4: af 00 12 00 00 00 04 00 14 00 00 01 08 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 8
L_07C5CE:
  0106: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0114: 68 00 4c ff ff ff                          JMP            ; goto L_07C528
L_07C5E2:
  011A: 5b 00 18 00 00 00 16 00 00 00 02 ff 13 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(l[1] <= 0) goto L_07C5FA (else fallthrough; alternate target L_07C5F8)
L_07C5F8:
  0130: a2 00                                      RETURN         ; halt / return
L_07C5FA:
  0132: 5b 00 aa 00 00 00 10 00 00 00 02 c0 07 00 00 00
        ; IF_EXPR  ; if !(g[1984]) goto L_07C6A4 (else fallthrough; alternate target L_07C60A)
L_07C60A:
  0142: af 00 26 00 00 00 01 31 08 00 00 02 ff 13 00 00 01 00 00 00 00 01 01 00 00 00 0f 0e 03 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2097(l[1], 0, -1)
  0168: 5b 00 30 00 00 00 16 00 00 00 02 ff 13 00 00 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[1811]) goto L_07C660 (else fallthrough; alternate target L_07C646)
L_07C646:
  017E: af 00 1a 00 00 00 01 6e 03 00 00 02 cd 03 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_878(g[973])
L_07C660:
  0198: 5b 00 3e 00 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 03 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_07C69E (else fallthrough; alternate target L_07C684)
L_07C684:
  01BC: af 00 1a 00 00 00 01 46 17 00 00 02 ff 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5958(l[1])
L_07C69E:
  01D6: 68 00 5e 00 00 00                          JMP            ; goto L_07C6FC
L_07C6A4:
  01DC: af 00 24 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 2f 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 47, 0)
  0200: af 00 1a 00 00 00 01 e6 08 00 00 02 ff 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2278(l[1])
  021A: af 00 1a 00 00 00 01 64 17 00 00 02 ff 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5988(l[1])
L_07C6FC:
  0234: 5b 00 2a 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_07C726 (else fallthrough; alternate target L_07C70C)
L_07C70C:
  0244: af 00 1a 00 00 00 01 49 17 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5961(l[0])
