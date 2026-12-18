; G-NOME script resource #9021 (script ordinal 2053)
; script-image virtual address (relative): 0x000D9390  size: 0x3E0 (992 bytes)
; file offset: 0x000F2A45   chunk: 8   fileIndex: 0
; instructions: 46  tables: 0  covered: 992/992

  0000: 5b 00 2e 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0D93BE (else fallthrough; alternate target L_0D93A6)
L_0D93A6:
  0016: af 00 12 00 00 00 04 01 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1] = 0
  0028: 68 00 52 03 00 00                          JMP            ; goto L_0D970A
L_0D93BE:
  002E: 5b 00 46 00 00 00 16 00 00 00 02 fe 13 00 00 02 a3 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[419]) goto L_0D9404 (else fallthrough; alternate target L_0D93D4)
L_0D93D4:
  0044: af 00 12 00 00 00 04 a3 01 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[419] = 0
  0056: af 00 18 00 00 00 04 c4 02 00 00 02 c4 02 00 00 01 03 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: g[708] = g[708] + 3
  006E: 68 00 0c 03 00 00                          JMP            ; goto L_0D970A
L_0D9404:
  0074: 5b 00 3c 00 00 00 16 00 00 00 02 fe 13 00 00 02 81 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[385]) goto L_0D9440 (else fallthrough; alternate target L_0D941A)
L_0D941A:
  008A: af 00 12 00 00 00 02 81 01 00 00 01 00 00 00 00 17 00
        ; EVAL_EXPR  ; eval: g[385] == 0
  009C: af 00 0e 00 00 00 04 c4 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[708]))++
  00AA: 68 00 d0 02 00 00                          JMP            ; goto L_0D970A
L_0D9440:
  00B0: 5b 00 4e 00 00 00 2e 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 00 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 02 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (0)*4) && l[0] != g[2]) goto L_0D948E (else fallthrough; alternate target L_0D946E)
L_0D946E:
  00DE: af 00 1a 00 00 00 01 56 08 00 00 02 02 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2134(g[2])
  00F8: 68 00 82 02 00 00                          JMP            ; goto L_0D970A
L_0D948E:
  00FE: 5b 00 4e 00 00 00 2e 00 00 00 02 fe 13 00 00 04 be 04 00 00 01 01 00 00 00 03 17 27 0f 00 00 00 02 fe 13 00 00 02 05 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[1214] + (1)*4) && l[0] != g[5]) goto L_0D94DC (else fallthrough; alternate target L_0D94BC)
L_0D94BC:
  012C: af 00 1a 00 00 00 01 56 08 00 00 02 05 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2134(g[5])
  0146: 68 00 34 02 00 00                          JMP            ; goto L_0D970A
L_0D94DC:
  014C: 5b 00 6e 00 00 00 16 00 00 00 02 fe 13 00 00 02 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[2]) goto L_0D954A (else fallthrough; alternate target L_0D94F2)
L_0D94F2:
  0162: 5b 00 40 00 00 00 2a 00 00 00 01 17 01 00 00 02 02 00 00 00 01 7e 00 00 00 0d 01 00 00 00 02 00 00 00 02 cd 03 00 00 1c 00 00
        ; IF_EXPR  ; if !(GetProperty(g[2], 126) != g[973]) goto L_0D9532 (else fallthrough; alternate target L_0D951C)
L_0D951C:
  018C: af 00 16 00 00 00 01 c7 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2247()
L_0D9532:
  01A2: af 00 12 00 00 00 04 02 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2] = 0
  01B4: 68 00 c6 01 00 00                          JMP            ; goto L_0D970A
L_0D954A:
  01BA: 5b 00 6e 00 00 00 16 00 00 00 02 fe 13 00 00 02 05 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[5]) goto L_0D95B8 (else fallthrough; alternate target L_0D9560)
L_0D9560:
  01D0: 5b 00 40 00 00 00 2a 00 00 00 01 17 01 00 00 02 05 00 00 00 01 7e 00 00 00 0d 01 00 00 00 02 00 00 00 02 cd 03 00 00 1c 00 00
        ; IF_EXPR  ; if !(GetProperty(g[5], 126) != g[973]) goto L_0D95A0 (else fallthrough; alternate target L_0D958A)
L_0D958A:
  01FA: af 00 16 00 00 00 01 c7 08 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2247()
L_0D95A0:
  0210: af 00 12 00 00 00 04 05 00 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[5] = 0
  0222: 68 00 58 01 00 00                          JMP            ; goto L_0D970A
L_0D95B8:
  0228: 5b 00 ec 00 00 00 4e 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 73 00 00 00 0d 01 00 00 00 02 00 00 00 01 00 00 00 00 17 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 01 64 00 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 115) == 0 && GetProperty(l[0], 0) < 100) goto L_0D96A4 (else fallthrough; alternate target L_0D9606)
L_0D9606:
  0276: 5b 00 20 00 00 00 12 00 00 00 02 ac 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2476])) goto L_0D9626 (else fallthrough; alternate target L_0D9618)
L_0D9618:
  0288: af 00 0e 00 00 00 04 c6 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[710]))++
L_0D9626:
  0296: 5b 00 3a 00 00 00 16 00 00 00 02 c6 02 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[710] == 1) goto L_0D9660 (else fallthrough; alternate target L_0D963C)
L_0D963C:
  02AC: af 00 24 00 00 00 01 54 01 00 00 01 38 23 00 00 01 0b 00 00 00 01 e8 03 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(9016, 11, 1000)
L_0D9660:
  02D0: 5b 00 3e 00 00 00 16 00 00 00 02 c6 02 00 00 01 03 00 00 00 17 00
        ; IF_EXPR  ; if !(g[710] == 3) goto L_0D969E (else fallthrough; alternate target L_0D9676)
L_0D9676:
  02E6: c4 00 12 00 00 00 43 23 00 00 70 17 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=18, a1=9027, a2=6000, arg4=0);
  02F8: af 00 16 00 00 00 01 49 23 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9033()
L_0D969E:
  030E: 68 00 6c 00 00 00                          JMP            ; goto L_0D970A
L_0D96A4:
  0314: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
L_0D96B6:
  0326: e3 00 54 00 00 00 16 00 00 00 02 ff 13 00 00 01 0a 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 10) goto L_0D970A (else fallthrough; alternate target L_0D96CC)
L_0D96CC:
  033C: 5b 00 2a 00 00 00 1c 00 00 00 04 11 01 00 00 02 ff 13 00 00 03 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[273] + (l[1])*4) == l[0]) goto L_0D96F6 (else fallthrough; alternate target L_0D96E8)
L_0D96E8:
  0358: af 00 0e 00 00 00 04 c4 02 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[708]))++
L_0D96F6:
  0366: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0374: 68 00 b2 ff ff ff                          JMP            ; goto L_0D96B6
L_0D970A:
  037A: 5b 00 3a 00 00 00 20 00 00 00 01 02 00 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(script_2(l[0]))) goto L_0D9744 (else fallthrough; alternate target L_0D972A)
L_0D972A:
  039A: af 00 1a 00 00 00 01 03 00 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3(l[0])
L_0D9744:
  03B4: 5b 00 2c 00 00 00 16 00 00 00 02 c4 02 00 00 01 07 00 00 00 1b 00
        ; IF_EXPR  ; if !(g[708] > 7) goto L_0D9770 (else fallthrough; alternate target L_0D975A)
L_0D975A:
  03CA: af 00 16 00 00 00 01 c5 08 00 00 0e 02 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
