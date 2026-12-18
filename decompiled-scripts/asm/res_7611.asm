; G-NOME script resource #7611 (script ordinal 1624)
; script-image virtual address (relative): 0x000A72C2  size: 0x358 (856 bytes)
; file offset: 0x000C0977   chunk: 6   fileIndex: 0
; instructions: 35  tables: 0  covered: 856/856

  0000: af 00 12 00 00 00 04 fe 13 00 00 02 8e 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[5006]
  0012: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0024: 5b 00 34 03 00 00 12 00 00 00 02 b5 08 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2229])) goto L_0A761A (else fallthrough; alternate target L_0A72F8)
L_0A72F8:
  0036: e3 00 22 03 00 00 16 00 00 00 02 ff 13 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < 8) goto L_0A761A (else fallthrough; alternate target L_0A730E)
L_0A730E:
  004C: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 1e 1e 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7710, l[1], 0)
  0076: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 01 1e 1e 00 00 02 ff 13 00 00 01 01 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(7710, l[1], 1)
  00A0: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 1e 1e 00 00 02 ff 13 00 00 01 02 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(7710, l[1], 2)
  00CA: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 1e 1e 00 00 02 ff 13 00 00 01 03 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(7710, l[1], 3)
  00F4: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 1e 1e 00 00 02 ff 13 00 00 01 04 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(7710, l[1], 4)
  011E: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 1e 1e 00 00 02 ff 13 00 00 01 05 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(7710, l[1], 5)
  0148: 5b 00 fc 01 00 00 28 00 00 00 02 fe 13 00 00 02 03 14 00 00 1a 27 0f 00 00 00 02 fe 13 00 00 02 05 14 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[0] >= l[5] && l[0] <= l[7]) goto L_0A7606 (else fallthrough; alternate target L_0A7432)
L_0A7432:
  0170: af 00 18 00 00 00 04 06 14 00 00 02 8f 08 00 00 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[8] = g[2191] + l[1]
  0188: 5b 00 ba 01 00 00 1c 00 00 00 02 ff 13 00 00 02 8f 08 00 00 12 02 94 08 00 00 19 00
        ; IF_EXPR  ; if !(l[1] + g[2191] < g[2196]) goto L_0A7604 (else fallthrough; alternate target L_0A7466)
L_0A7466:
  01A4: 6d 00 0c 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=12, mode=0);
  01AC: af 00 12 00 00 00 04 92 08 00 00 02 06 14 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2194] = l[8]
  01BE: af 00 2c 00 00 00 04 08 14 00 00 01 f9 01 00 00 04 95 08 00 00 02 06 14 00 00 03 01 43 80 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = DPJoinSession(*(uint32_t*)(&g[2197] + (l[8])*4), 32835)
  01EA: 02 00                                      NOP            ; nop();
  01EC: 5b 00 b2 00 00 00 12 00 00 00 02 08 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[10])) goto L_0A7560 (else fallthrough; alternate target L_0A74C0)
L_0A74C0:
  01FE: af 00 16 00 00 00 01 9e 20 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8350()
  0214: c2 00 59 21 00 00 00 00 00 00 75 9b 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt="Selected game is not accepting new players." /* STR 0x9b75 = key4+0x1b75 */, formatted=0);
  0226: af 00 1c 00 00 00 04 eb 04 00 00 01 44 1e 00 00 0e 0b 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[1259] = script_7748()
  0242: af 00 36 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 0c 00 00 00 01 7f 00 00 00 0f 02 eb 04 00 00 12 01 b4 00 00 00 01 00 00 00 00 0d 0b 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 12, -127 + g[1259], 180, 0)
  0278: af 00 24 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 12 00 00 00 01 00 00 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 18, 0)
  029C: a2 00                                      RETURN         ; halt / return
L_0A7560:
  029E: af 00 12 00 00 00 04 b6 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2230] = 1
  02B0: af 00 18 00 00 00 04 b3 08 00 00 04 95 08 00 00 02 92 08 00 00 03 08 00
        ; EVAL_EXPR  ; eval: g[2227] = *(uint32_t*)(&g[2197] + (g[2194])*4)
  02C8: af 00 12 00 00 00 04 b5 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2229] = 1
  02DA: 5b 00 4c 00 00 00 16 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2430] == 1) goto L_0A75E8 (else fallthrough; alternate target L_0A75B2)
L_0A75B2:
  02F0: af 00 12 00 00 00 04 7e 09 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2430] = 2
  0302: af 00 24 00 00 00 01 a1 20 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8353(1, 0, 0)
L_0A75E8:
  0326: af 00 16 00 00 00 01 c3 1d 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7619()
  033C: 68 00 08 00 00 00                          JMP            ; goto L_0A7606
L_0A7604:
  0342: 02 00                                      NOP            ; nop();
L_0A7606:
  0344: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  0352: 68 00 e4 fc ff ff                          JMP            ; goto L_0A72F8
