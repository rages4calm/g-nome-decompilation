; G-NOME script resource #583 (script ordinal 172)
; script-image virtual address (relative): 0x0000C1C6  size: 0x254 (596 bytes)
; file offset: 0x0002587B   chunk: 0   fileIndex: 0
; instructions: 27  tables: 0  covered: 596/596

  0000: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  0012: af 00 12 00 00 00 04 03 14 00 00 01 10 27 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 10000
L_00C1EA:
  0024: e3 00 e8 01 00 00 16 00 00 00 02 fe 13 00 00 02 19 07 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[1817]) goto L_00C3D2 (else fallthrough; alternate target L_00C200)
L_00C200:
  003A: af 00 18 00 00 00 04 02 14 00 00 04 0d 03 00 00 02 fe 13 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[4] = *(uint32_t*)(&g[781] + (l[0])*4)
  0052: 5b 00 a6 01 00 00 46 00 00 00 02 02 14 00 00 27 0f 00 00 00 02 02 14 00 00 02 cd 03 00 00 1c 1d 27 22 00 00 00 01 17 01 00 00 02 02 14 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 01 f0 00 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[4] && l[4] != g[973] && GetProperty(l[4], 0) < 240) goto L_00C3BE (else fallthrough; alternate target L_00C25E)
L_00C25E:
  0098: af 00 2c 00 00 00 04 00 14 00 00 01 3d 01 00 00 02 cd 03 00 00 02 02 14 00 00 0d 06 00 00 00 02 00 00 00 01 01 00 00 00 12 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ObjectDistance(g[973], l[4]) + 1
  00C4: 5b 00 34 01 00 00 16 00 00 00 02 00 14 00 00 02 03 14 00 00 18 00
        ; IF_EXPR  ; if !(l[2] <= l[5]) goto L_00C3BE (else fallthrough; alternate target L_00C2A0)
L_00C2A0:
  00DA: af 00 42 00 00 00 04 ff 13 00 00 01 08 01 00 00 02 cd 03 00 00 01 17 01 00 00 02 cd 03 00 00 01 0a 00 00 00 0d 06 00 00 00 02 00 00 00 02 02 14 00 00 01 00 00 00 00 0d 06 00 00 00 04 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = DotProduct(g[973], GetProperty(g[973], 10), l[4], 0)
  011C: af 00 24 00 00 00 04 01 14 00 00 01 10 27 00 00 01 10 27 00 00 02 00 14 00 00 15 01 00 00 00 00 12 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = 10000 - (10000 / l[2] + 0)
  0140: 5b 00 b8 00 00 00 28 00 00 00 02 ff 13 00 00 02 01 14 00 00 1b 26 0f 00 00 00 02 ff 13 00 00 01 0e 27 00 00 1b 1e 00 00
        ; IF_EXPR  ; if !(l[1] > l[3] || l[1] > 9998) goto L_00C3BE (else fallthrough; alternate target L_00C32E)
L_00C32E:
  0168: 5b 00 18 00 00 00 16 00 00 00 02 02 14 00 00 02 ce 03 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == g[974]) goto L_00C346 (else fallthrough; alternate target L_00C344)
L_00C344:
  017E: a2 00                                      RETURN         ; halt / return
L_00C346:
  0180: 5b 00 40 00 00 00 16 00 00 00 02 cf 03 00 00 02 02 14 00 00 1c 00
        ; IF_EXPR  ; if !(g[975] != l[4]) goto L_00C386 (else fallthrough; alternate target L_00C35C)
L_00C35C:
  0196: af 00 12 00 00 00 04 d0 03 00 00 01 0a 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[976] = 10
  01A8: af 00 12 00 00 00 04 cf 03 00 00 02 02 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[975] = l[4]
  01BA: 68 00 3c 00 00 00                          JMP            ; goto L_00C3BC
L_00C386:
  01C0: af 00 0e 00 00 00 04 d0 03 00 00 25 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[976]))--
  01CE: 5b 00 28 00 00 00 16 00 00 00 02 d0 03 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(g[976] <= 0) goto L_00C3BC (else fallthrough; alternate target L_00C3AA)
L_00C3AA:
  01E4: af 00 12 00 00 00 04 ce 03 00 00 02 cf 03 00 00 08 00
        ; EVAL_EXPR  ; eval: g[974] = g[975]
L_00C3BC:
  01F6: a2 00                                      RETURN         ; halt / return
L_00C3BE:
  01F8: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  0206: 68 00 1e fe ff ff                          JMP            ; goto L_00C1EA
L_00C3D2:
  020C: 5b 00 12 00 00 00 10 00 00 00 02 cf 03 00 00 00
        ; IF_EXPR  ; if !(g[975]) goto L_00C3E4 (else fallthrough; alternate target L_00C3E2)
L_00C3E2:
  021C: 02 00                                      NOP            ; nop();
L_00C3E4:
  021E: af 00 12 00 00 00 04 cf 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[975] = 0
  0230: af 00 12 00 00 00 04 d0 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[976] = 0
  0242: af 00 12 00 00 00 04 ce 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[974] = 0
