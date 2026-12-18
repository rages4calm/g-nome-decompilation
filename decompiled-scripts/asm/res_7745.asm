; G-NOME script resource #7745 (script ordinal 1670)
; script-image virtual address (relative): 0x000ACCCA  size: 0x139C (5020 bytes)
; file offset: 0x000C637F   chunk: 7   fileIndex: 0
; instructions: 230  tables: 0  covered: 5020/5020

  0000: af 00 12 00 00 00 04 08 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 0
  0012: 6d 00 0c 00 00 00 00 00                    CLEAR_CALLBACKS ; CLEAR_CALLBACKS(id=12, mode=0);
  001A: 5b 00 4a 00 00 00 34 00 00 00 02 34 09 00 00 01 01 00 00 00 17 27 0f 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 1d 27 0a 00 00 00 02 1f 08 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(g[2356] == 1 && g[2430] == 1 && !(g[2079])) goto L_0ACD2E (else fallthrough; alternate target L_0ACD18)
L_0ACD18:
  004E: af 00 16 00 00 00 01 54 1e 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7764()
L_0ACD2E:
  0064: af 00 1e 00 00 00 04 34 09 00 00 02 34 09 00 00 01 01 00 00 00 12 01 3d 00 00 00 16 08 00
        ; EVAL_EXPR  ; eval: g[2356] = (g[2356] + 1) % 61
  0082: 5b 00 38 00 00 00 10 00 00 00 02 28 09 00 00 00
        ; IF_EXPR  ; if !(g[2344]) goto L_0ACD84 (else fallthrough; alternate target L_0ACD5C)
L_0ACD5C:
  0092: af 00 16 00 00 00 01 4c 1e 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7756()
  00A8: af 00 12 00 00 00 04 28 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2344] = 0
L_0ACD84:
  00BA: af 00 12 00 00 00 04 fe 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 1
L_0ACD96:
  00CC: e3 00 20 12 00 00 28 00 00 00 02 fe 13 00 00 01 00 00 00 00 1c 27 0f 00 00 00 02 08 14 00 00 01 00 00 00 00 17 1d 00 00
        ; IF_EXPR_ALT  ; if !(l[0] != 0 && l[10] == 0) goto L_0ADFB6 (else fallthrough; alternate target L_0ACDBE)
L_0ACDBE:
  00F4: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0106: af 00 12 00 00 00 04 01 14 00 00 01 40 01 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 320
  0118: af 00 18 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 0*4) = 0
  0130: af 00 18 00 00 00 04 c3 08 00 00 01 01 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 1*4) = 0
  0148: af 00 18 00 00 00 04 c3 08 00 00 01 02 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 2*4) = 0
  0160: af 00 18 00 00 00 04 c3 08 00 00 01 03 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 3*4) = 0
  0178: af 00 18 00 00 00 04 c3 08 00 00 01 04 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 4*4) = 0
  0190: af 00 18 00 00 00 04 c3 08 00 00 01 05 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 5*4) = 0
  01A8: af 00 18 00 00 00 04 c3 08 00 00 01 06 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 6*4) = 0
  01C0: af 00 18 00 00 00 04 c3 08 00 00 01 07 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 7*4) = 0
  01D8: af 00 18 00 00 00 04 c3 08 00 00 01 08 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 8*4) = 0
  01F0: af 00 18 00 00 00 04 c3 08 00 00 01 09 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 9*4) = 0
  0208: af 00 40 00 00 00 04 fe 13 00 00 01 04 02 00 00 04 02 14 00 00 04 ff 13 00 00 04 07 14 00 00 04 c3 08 00 00 01 00 00 00 00 06 04 01 14 00 00 01 01 00 00 00 0d 0c 00 00 00 06 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = DPReceiveMsg(&l[4], &l[1], &l[9], ((uint8_t*)&g[2243] + 0*4), &l[3], 1)
  0248: 5b 00 9e 10 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0ADFB0 (else fallthrough; alternate target L_0ACF22)
L_0ACF22:
  0258: 5b 00 3a 02 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_0AD15C (else fallthrough; alternate target L_0ACF32)
L_0ACF32:
  0268: 5b 00 38 01 00 00 28 00 00 00 02 07 14 00 00 01 03 00 00 00 17 26 0f 00 00 00 02 07 14 00 00 01 05 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[9] == 3 || l[9] == 5) goto L_0AD06A (else fallthrough; alternate target L_0ACF5A)
L_0ACF5A:
  0290: af 00 12 00 00 00 04 28 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2344] = 1
  02A2: af 00 12 00 00 00 04 bf 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2239] = 1
  02B4: af 00 12 00 00 00 04 23 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2339] = 0
  02C6: 5b 00 d4 00 00 00 10 00 00 00 02 2c 09 00 00 00
        ; IF_EXPR  ; if !(g[2348]) goto L_0AD064 (else fallthrough; alternate target L_0ACFA0)
L_0ACFA0:
  02D6: 1b 00 03 00                                SET_GAME_STATE ; SET_GAME_STATE(3);
  02DA: 5b 00 66 00 00 00 34 00 00 00 02 7e 09 00 00 01 01 00 00 00 17 27 0f 00 00 00 02 07 14 00 00 01 03 00 00 00 17 1d 27 0a 00 00 00 02 1f 08 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(g[2430] == 1 && l[9] == 3 && !(g[2079])) goto L_0AD00A (else fallthrough; alternate target L_0ACFD8)
L_0ACFD8:
  030E: af 00 18 00 00 00 04 ff 13 00 00 04 c3 08 00 00 01 01 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[1] = *(uint32_t*)(&g[2243] + (1)*4)
  0326: af 00 1a 00 00 00 01 55 1e 00 00 02 ff 13 00 00 0e 0c 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7765(l[1])
L_0AD00A:
  0340: af 00 16 00 00 00 01 24 1e 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7716()
  0356: af 00 2a 00 00 00 04 c0 08 00 00 01 fc 01 00 00 01 1e 00 00 00 01 1f 00 00 00 01 33 1e 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2240] = DPEnumPlayers(30, 31, 7731)
  0380: af 00 16 00 00 00 01 34 1e 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7732()
  0396: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
L_0AD064:
  039A: 68 00 f2 00 00 00                          JMP            ; goto L_0AD156
L_0AD06A:
  03A0: 5b 00 ec 00 00 00 16 00 00 00 02 07 14 00 00 01 01 01 00 00 17 00
        ; IF_EXPR  ; if !(l[9] == 257) goto L_0AD156 (else fallthrough; alternate target L_0AD080)
L_0AD080:
  03B6: 5b 00 2e 00 00 00 12 00 00 00 02 2b 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2347])) goto L_0AD0AE (else fallthrough; alternate target L_0AD092)
L_0AD092:
  03C8: af 00 16 00 00 00 01 56 1e 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7766()
  03DE: 68 00 ae 00 00 00                          JMP            ; goto L_0AD156
L_0AD0AE:
  03E4: af 00 12 00 00 00 04 08 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 1
  03F6: af 00 12 00 00 00 04 07 14 00 00 01 ea 03 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 1002
  0408: af 00 18 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 02 07 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 0*4) = l[9]
  0420: af 00 18 00 00 00 04 c3 08 00 00 01 01 00 00 00 06 02 ba 08 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 1*4) = g[2234]
  0438: af 00 34 00 00 00 01 03 02 00 00 01 00 00 00 00 01 01 00 00 00 02 07 14 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 08 00 00 00 0d 0c 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: DPSendMsg(0, 1, l[9], ((uint8_t*)&g[2243] + 0*4), 8)
  046C: af 00 20 00 00 00 01 71 17 00 00 04 c3 08 00 00 01 02 00 00 00 03 0e 0c 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6001(*(uint32_t*)(&g[2243] + (2)*4))
L_0AD156:
  048C: 68 00 5a 0e 00 00                          JMP            ; goto L_0ADFB0
L_0AD15C:
  0492: af 00 20 00 00 00 04 03 14 00 00 01 07 02 00 00 02 ff 13 00 00 0d 0c 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = DPGetIndex(l[1])
  04B2: 5b 00 ee 00 00 00 18 00 00 00 02 03 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[5] == -1) goto L_0AD26A (else fallthrough; alternate target L_0AD194)
L_0AD194:
  04CA: af 00 12 00 00 00 04 bf 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2239] = 1
  04DC: af 00 12 00 00 00 04 23 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2339] = 0
  04EE: 1b 00 03 00                                SET_GAME_STATE ; SET_GAME_STATE(3);
  04F2: af 00 30 00 00 00 04 c0 08 00 00 01 f8 01 00 00 02 b3 08 00 00 01 1e 00 00 00 01 1f 00 00 00 01 00 00 00 00 0d 0c 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: g[2240] = DPEnumInSession(g[2227], 30, 31, 0)
  0522: af 00 12 00 00 00 04 bf 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2239] = 1
  0534: af 00 12 00 00 00 04 23 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2339] = 0
  0546: af 00 16 00 00 00 01 24 1e 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7716()
  055C: af 00 2a 00 00 00 04 c0 08 00 00 01 fc 01 00 00 01 1e 00 00 00 01 1f 00 00 00 01 33 1e 00 00 0d 0c 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2240] = DPEnumPlayers(30, 31, 7731)
  0586: af 00 16 00 00 00 01 34 1e 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7732()
  059C: 1b 00 02 00                                SET_GAME_STATE ; SET_GAME_STATE(2);
L_0AD26A:
  05A0: 5b 00 3c 00 00 00 16 00 00 00 02 07 14 00 00 01 e9 03 00 00 17 00
        ; IF_EXPR  ; if !(l[9] == 1001) goto L_0AD2A6 (else fallthrough; alternate target L_0AD280)
L_0AD280:
  05B6: af 00 20 00 00 00 01 46 1e 00 00 01 01 00 00 00 01 00 00 00 00 0e 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7750(1, 0)
  05D6: 68 00 10 0d 00 00                          JMP            ; goto L_0ADFB0
L_0AD2A6:
  05DC: 5b 00 4e 00 00 00 16 00 00 00 02 07 14 00 00 01 ea 03 00 00 17 00
        ; IF_EXPR  ; if !(l[9] == 1002) goto L_0AD2F4 (else fallthrough; alternate target L_0AD2BC)
L_0AD2BC:
  05F2: af 00 12 00 00 00 04 08 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 1
  0604: af 00 20 00 00 00 01 71 17 00 00 04 c3 08 00 00 01 02 00 00 00 03 0e 0c 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6001(*(uint32_t*)(&g[2243] + (2)*4))
  0624: 68 00 c2 0c 00 00                          JMP            ; goto L_0ADFB0
L_0AD2F4:
  062A: 5b 00 32 00 00 00 16 00 00 00 02 07 14 00 00 01 ec 03 00 00 17 00
        ; IF_EXPR  ; if !(l[9] == 1004) goto L_0AD326 (else fallthrough; alternate target L_0AD30A)
L_0AD30A:
  0640: af 00 16 00 00 00 01 45 1e 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7749()
  0656: 68 00 90 0c 00 00                          JMP            ; goto L_0ADFB0
L_0AD326:
  065C: 5b 00 3c 00 00 00 16 00 00 00 02 07 14 00 00 01 ed 03 00 00 17 00
        ; IF_EXPR  ; if !(l[9] == 1005) goto L_0AD362 (else fallthrough; alternate target L_0AD33C)
L_0AD33C:
  0672: af 00 20 00 00 00 01 46 1e 00 00 01 00 00 00 00 01 00 00 00 00 0e 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7750(0, 0)
  0692: 68 00 54 0c 00 00                          JMP            ; goto L_0ADFB0
L_0AD362:
  0698: 5b 00 a2 02 00 00 16 00 00 00 02 07 14 00 00 01 eb 03 00 00 17 00
        ; IF_EXPR  ; if !(l[9] == 1003) goto L_0AD604 (else fallthrough; alternate target L_0AD378)
L_0AD378:
  06AE: 5b 00 86 02 00 00 10 00 00 00 02 2d 09 00 00 00
        ; IF_EXPR  ; if !(g[2349]) goto L_0AD5FE (else fallthrough; alternate target L_0AD388)
L_0AD388:
  06BE: af 00 12 00 00 00 04 2c 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2348] = 0
  06D0: 5b 00 64 02 00 00 12 00 00 00 02 2b 09 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[2347])) goto L_0AD5FE (else fallthrough; alternate target L_0AD3AC)
L_0AD3AC:
  06E2: af 00 12 00 00 00 04 2a 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2346] = 0
  06F4: af 00 12 00 00 00 04 c2 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2242] = 1
  0706: af 00 12 00 00 00 04 09 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = 0
L_0AD3E2:
  0718: e3 00 4a 00 00 00 16 00 00 00 02 09 14 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[11] < 8) goto L_0AD42C (else fallthrough; alternate target L_0AD3F8)
L_0AD3F8:
  072E: af 00 1e 00 00 00 04 e6 07 00 00 02 09 14 00 00 06 04 c3 08 00 00 02 09 14 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2022] + l[11]*4) = *(uint32_t*)(&g[2243] + (l[11])*4)
  074C: 02 00                                      NOP            ; nop();
  074E: af 00 0e 00 00 00 04 09 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[11]))++
  075C: 68 00 bc ff ff ff                          JMP            ; goto L_0AD3E2
L_0AD42C:
  0762: af 00 1e 00 00 00 04 c9 04 00 00 01 00 00 00 00 06 04 c3 08 00 00 01 08 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1225] + 0*4) = *(uint32_t*)(&g[2243] + (8)*4)
  0780: af 00 24 00 00 00 04 c9 04 00 00 01 01 00 00 00 06 04 c3 08 00 00 01 08 00 00 00 01 01 00 00 00 12 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1225] + 1*4) = *(uint32_t*)(&g[2243] + ((8 + 1))*4)
  07A4: af 00 24 00 00 00 04 c9 04 00 00 01 02 00 00 00 06 04 c3 08 00 00 01 08 00 00 00 01 02 00 00 00 12 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1225] + 2*4) = *(uint32_t*)(&g[2243] + ((8 + 2))*4)
  07C8: af 00 24 00 00 00 04 c9 04 00 00 01 03 00 00 00 06 04 c3 08 00 00 01 08 00 00 00 01 03 00 00 00 12 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1225] + 3*4) = *(uint32_t*)(&g[2243] + ((8 + 3))*4)
  07EC: af 00 24 00 00 00 04 c9 04 00 00 01 04 00 00 00 06 04 c3 08 00 00 01 08 00 00 00 01 04 00 00 00 12 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1225] + 4*4) = *(uint32_t*)(&g[2243] + ((8 + 4))*4)
  0810: af 00 24 00 00 00 04 c9 04 00 00 01 05 00 00 00 06 04 c3 08 00 00 01 08 00 00 00 01 05 00 00 00 12 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1225] + 5*4) = *(uint32_t*)(&g[2243] + ((8 + 5))*4)
  0834: af 00 24 00 00 00 04 c9 04 00 00 01 06 00 00 00 06 04 c3 08 00 00 01 08 00 00 00 01 06 00 00 00 12 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1225] + 6*4) = *(uint32_t*)(&g[2243] + ((8 + 6))*4)
  0858: af 00 24 00 00 00 04 c9 04 00 00 01 07 00 00 00 06 04 c3 08 00 00 01 08 00 00 00 01 07 00 00 00 12 03 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[1225] + 7*4) = *(uint32_t*)(&g[2243] + ((8 + 7))*4)
  087C: 02 00                                      NOP            ; nop();
  087E: 02 00                                      NOP            ; nop();
  0880: 02 00                                      NOP            ; nop();
  0882: 02 00                                      NOP            ; nop();
  0884: 02 00                                      NOP            ; nop();
  0886: 02 00                                      NOP            ; nop();
  0888: 02 00                                      NOP            ; nop();
  088A: 02 00                                      NOP            ; nop();
  088C: af 00 16 00 00 00 01 4b 1e 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7755()
  08A2: af 00 1a 00 00 00 01 49 01 00 00 01 00 00 00 00 0d 0c 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: Pause3D(0)
  08BC: 5b 00 3c 00 00 00 10 00 00 00 02 f5 06 00 00 00
        ; IF_EXPR  ; if !(g[1781]) goto L_0AD5C2 (else fallthrough; alternate target L_0AD596)
L_0AD596:
  08CC: af 00 1a 00 00 00 01 e7 00 00 00 01 00 00 00 00 0d 0c 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SET_SYNC(0)
  08E6: af 00 12 00 00 00 04 f5 06 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1781] = 0
L_0AD5C2:
  08F8: af 00 24 00 00 00 01 ce 00 00 00 01 f6 1e 00 00 01 12 00 00 00 01 00 00 00 00 0d 0c 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7926, 18, 0)
  091C: 3c 00 02 00 00 00                          FADE_OUT       ; FADE_OUT(percent=2);
  0922: af 00 12 00 00 00 04 2b 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2347] = 1
L_0AD5FE:
  0934: 68 00 b2 09 00 00                          JMP            ; goto L_0ADFB0
L_0AD604:
  093A: 5b 00 d4 00 00 00 16 00 00 00 02 07 14 00 00 01 f3 03 00 00 17 00
        ; IF_EXPR  ; if !(l[9] == 1011) goto L_0AD6D8 (else fallthrough; alternate target L_0AD61A)
L_0AD61A:
  0950: 5b 00 b8 00 00 00 10 00 00 00 02 2d 09 00 00 00
        ; IF_EXPR  ; if !(g[2349]) goto L_0AD6D2 (else fallthrough; alternate target L_0AD62A)
L_0AD62A:
  0960: af 00 12 00 00 00 04 2c 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2348] = 0
  0972: af 00 20 00 00 00 01 ce 00 00 00 01 f6 1e 00 00 01 08 00 00 00 0d 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7926, 8)
  0992: df 00 f6 1e 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7926);
  099A: af 00 1a 00 00 00 01 e7 00 00 00 01 01 00 00 00 0d 0c 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SET_SYNC(1)
  09B4: af 00 12 00 00 00 04 f5 06 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1781] = 2
  09C6: af 00 1a 00 00 00 01 49 01 00 00 01 01 00 00 00 0e 0c 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_329(1)
  09E0: af 00 16 00 00 00 01 4a 01 00 00 0d 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: Resume3D()
  09F6: af 00 12 00 00 00 04 08 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 1
L_0AD6D2:
  0A08: 68 00 de 08 00 00                          JMP            ; goto L_0ADFB0
L_0AD6D8:
  0A0E: 5b 00 72 01 00 00 16 00 00 00 02 07 14 00 00 01 3e 04 00 00 17 00
        ; IF_EXPR  ; if !(l[9] == 1086) goto L_0AD84A (else fallthrough; alternate target L_0AD6EE)
L_0AD6EE:
  0A24: 5b 00 3e 00 00 00 16 00 00 00 02 8e 08 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[2190] == 1) goto L_0AD72C (else fallthrough; alternate target L_0AD704)
L_0AD704:
  0A3A: af 00 16 00 00 00 01 7f 1d 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7551()
  0A50: af 00 12 00 00 00 04 8e 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2190] = 0
L_0AD72C:
  0A62: af 00 16 00 00 00 01 39 1e 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7737()
  0A78: 5b 00 34 00 00 00 1c 00 00 00 04 c3 08 00 00 01 00 00 00 00 03 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2243] + (0)*4) == 0) goto L_0AD776 (else fallthrough; alternate target L_0AD75E)
L_0AD75E:
  0A94: c2 00 59 21 00 00 00 00 00 00 f5 9b 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt="Host has rejected you from the game." /* STR 0x9bf5 = key4+0x1bf5 */, formatted=0);
  0AA6: 68 00 4c 00 00 00                          JMP            ; goto L_0AD7BC
L_0AD776:
  0AAC: 5b 00 34 00 00 00 1c 00 00 00 04 c3 08 00 00 01 00 00 00 00 03 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2243] + (0)*4) == 1) goto L_0AD7AA (else fallthrough; alternate target L_0AD792)
L_0AD792:
  0AC8: c2 00 59 21 00 00 00 00 00 00 1a 9c 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt="Host has aborted the game." /* STR 0x9c1a = key4+0x1c1a */, formatted=0);
  0ADA: 68 00 18 00 00 00                          JMP            ; goto L_0AD7BC
L_0AD7AA:
  0AE0: c2 00 59 21 00 00 00 00 00 00 35 9c 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt="Game connection lost." /* STR 0x9c35 = key4+0x1c35 */, formatted=0);
L_0AD7BC:
  0AF2: af 00 1c 00 00 00 04 04 14 00 00 01 44 1e 00 00 0e 0c 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = script_7748()
  0B0E: af 00 36 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 0c 00 00 00 01 7f 00 00 00 0f 02 04 14 00 00 12 01 b4 00 00 00 01 00 00 00 00 0d 0c 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 12, -127 + l[6], 180, 0)
  0B44: af 00 24 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 12 00 00 00 01 00 00 00 00 0d 0c 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 18, 0)
  0B68: af 00 12 00 00 00 04 08 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 1
  0B7A: 68 00 6c 07 00 00                          JMP            ; goto L_0ADFB0
L_0AD84A:
  0B80: 5b 00 f8 00 00 00 16 00 00 00 02 07 14 00 00 01 e8 03 00 00 17 00
        ; IF_EXPR  ; if !(l[9] == 1000) goto L_0AD942 (else fallthrough; alternate target L_0AD860)
L_0AD860:
  0B96: 5b 00 dc 00 00 00 10 00 00 00 02 2c 09 00 00 00
        ; IF_EXPR  ; if !(g[2348]) goto L_0AD93C (else fallthrough; alternate target L_0AD870)
L_0AD870:
  0BA6: af 00 2a 00 00 00 01 06 02 00 00 01 21 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 40 01 00 00 0d 0c 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: DPBufToStr(33, ((uint8_t*)&g[2243] + 0*4), 320)
  0BD0: af 00 24 00 00 00 01 02 02 00 00 02 ff 13 00 00 04 03 14 00 00 01 22 00 00 00 0d 0c 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: DPGetPlayerInfo(l[1], &l[5], 34)
  0BF4: c0 00 1e 00 00 00 21 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(30), dest=dynstr(33), args=[]);
  0C26: c0 00 1f 00 00 00 22 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(31), dest=dynstr(34), args=[]);
  0C58: af 00 1a 00 00 00 01 52 1e 00 00 01 00 00 00 00 0e 0c 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7762(0)
L_0AD93C:
  0C72: 68 00 74 06 00 00                          JMP            ; goto L_0ADFB0
L_0AD942:
  0C78: 5b 00 20 01 00 00 16 00 00 00 02 07 14 00 00 01 f4 03 00 00 17 00
        ; IF_EXPR  ; if !(l[9] == 1012) goto L_0ADA62 (else fallthrough; alternate target L_0AD958)
L_0AD958:
  0C8E: 5b 00 04 01 00 00 1c 00 00 00 02 2c 09 00 00 27 0a 00 00 00 02 1f 08 00 00 10 1d 00
        ; IF_EXPR  ; if !(g[2348] && !(g[2079])) goto L_0ADA5C (else fallthrough; alternate target L_0AD974)
L_0AD974:
  0CAA: af 00 18 00 00 00 04 06 14 00 00 04 c3 08 00 00 01 00 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[8] = *(uint32_t*)(&g[2243] + (0)*4)
  0CC2: 5b 00 d0 00 00 00 28 00 00 00 02 06 14 00 00 01 00 00 00 00 17 26 0f 00 00 00 02 06 14 00 00 02 ba 08 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[8] == 0 || l[8] == g[2234]) goto L_0ADA5C (else fallthrough; alternate target L_0AD9B4)
L_0AD9B4:
  0CEA: af 00 2a 00 00 00 01 06 02 00 00 01 21 00 00 00 04 c3 08 00 00 01 01 00 00 00 06 01 40 01 00 00 0d 0c 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: DPBufToStr(33, ((uint8_t*)&g[2243] + 1*4), 320)
  0D14: c0 00 1e 00 00 00 21 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(30), dest=dynstr(33), args=[]);
  0D46: c0 00 1f 00 00 00 4b 9c 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(31), dest="Trivia!" /* STR 0x9c4b = key4+0x1c4b */, args=[]);
  0D78: af 00 1a 00 00 00 01 52 1e 00 00 01 01 00 00 00 0e 0c 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7762(1)
L_0ADA5C:
  0D92: 68 00 54 05 00 00                          JMP            ; goto L_0ADFB0
L_0ADA62:
  0D98: 5b 00 32 00 00 00 16 00 00 00 02 07 14 00 00 01 ef 03 00 00 17 00
        ; IF_EXPR  ; if !(l[9] == 1007) goto L_0ADA94 (else fallthrough; alternate target L_0ADA78)
L_0ADA78:
  0DAE: af 00 16 00 00 00 01 42 1e 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7746()
  0DC4: 68 00 22 05 00 00                          JMP            ; goto L_0ADFB0
L_0ADA94:
  0DCA: 5b 00 1a 05 00 00 16 00 00 00 02 07 14 00 00 01 f0 03 00 00 17 00
        ; IF_EXPR  ; if !(l[9] == 1008) goto L_0ADFAE (else fallthrough; alternate target L_0ADAAA)
L_0ADAAA:
  0DE0: 5b 00 fe 04 00 00 1c 00 00 00 02 2d 09 00 00 10 27 09 00 00 00 02 2c 09 00 00 1d 00
        ; IF_EXPR  ; if !(!(g[2349]) && g[2348]) goto L_0ADFA8 (else fallthrough; alternate target L_0ADAC6)
L_0ADAC6:
  0DFC: af 00 12 00 00 00 04 2d 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2349] = 1
  0E0E: 5b 00 36 00 00 00 1e 00 00 00 04 c3 08 00 00 01 00 00 00 00 03 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2243] + (0)*4) == -1) goto L_0ADB0E (else fallthrough; alternate target L_0ADAF6)
L_0ADAF6:
  0E2C: c2 00 59 21 00 00 00 00 00 00 53 9c 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt="Sorry, that mission has already launched." /* STR 0x9c53 = key4+0x1c53 */, formatted=0);
  0E3E: 68 00 80 00 00 00                          JMP            ; goto L_0ADB88
L_0ADB0E:
  0E44: 5b 00 34 00 00 00 1c 00 00 00 04 c3 08 00 00 01 00 00 00 00 03 02 bd 07 00 00 1b 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2243] + (0)*4) > g[1981]) goto L_0ADB42 (else fallthrough; alternate target L_0ADB2A)
L_0ADB2A:
  0E60: c2 00 59 21 00 00 00 00 00 00 7d 9c 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt="Incompatible G-NOME version: Session host is newer." /* STR 0x9c7d = key4+0x1c7d */, formatted=0);
  0E72: 68 00 4c 00 00 00                          JMP            ; goto L_0ADB88
L_0ADB42:
  0E78: 5b 00 34 00 00 00 1c 00 00 00 04 c3 08 00 00 01 00 00 00 00 03 02 bd 07 00 00 19 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2243] + (0)*4) < g[1981]) goto L_0ADB76 (else fallthrough; alternate target L_0ADB5E)
L_0ADB5E:
  0E94: c2 00 59 21 00 00 00 00 00 00 b1 9c 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt="Incompatible G-NOME version: Session host is older." /* STR 0x9cb1 = key4+0x1cb1 */, formatted=0);
  0EA6: 68 00 18 00 00 00                          JMP            ; goto L_0ADB88
L_0ADB76:
  0EAC: c2 00 59 21 00 00 00 00 00 00 43 80 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=8537, value=0, fmt=conststr(0x43 @+0x43, unresolved), formatted=0);
L_0ADB88:
  0EBE: 5b 00 70 01 00 00 1c 00 00 00 04 c3 08 00 00 01 00 00 00 00 03 02 bd 07 00 00 1c 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[2243] + (0)*4) != g[1981]) goto L_0ADCF8 (else fallthrough; alternate target L_0ADBA4)
L_0ADBA4:
  0EDA: af 00 16 00 00 00 01 fe 01 00 00 0d 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPDestroyPlayer()
  0EF0: af 00 16 00 00 00 01 fb 01 00 00 0d 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: DPClose()
  0F06: af 00 12 00 00 00 04 b7 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2231] = 0
  0F18: af 00 12 00 00 00 04 b5 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2229] = 0
  0F2A: af 00 12 00 00 00 04 b4 08 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2228] = 1
  0F3C: af 00 12 00 00 00 04 83 08 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2179] = 0
  0F4E: b9 00 5b 21 00 00 5f 21 00 00 00 00 00 00  SET_SPRITE_QUEUE ; SET_SPRITE_QUEUE(sprite=8539, queue=8543, mode=0);
  0F5C: af 00 16 00 00 00 01 7a 17 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6010()
  0F72: af 00 16 00 00 00 01 9a 20 00 00 0e 0c 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8346()
  0F88: af 00 18 00 00 00 04 0a 14 00 00 04 c3 08 00 00 01 00 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[12] = *(uint32_t*)(&g[2243] + (0)*4)
  0FA0: af 00 1c 00 00 00 04 04 14 00 00 01 44 1e 00 00 0e 0d 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = script_7748()
  0FBC: af 00 36 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 0c 00 00 00 01 7f 00 00 00 0f 02 04 14 00 00 12 01 b4 00 00 00 01 00 00 00 00 0d 0d 00 00 00 05 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 12, -127 + l[6], 180, 0)
  0FF2: af 00 24 00 00 00 01 ce 00 00 00 01 58 21 00 00 01 12 00 00 00 01 00 00 00 00 0d 0d 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(8536, 18, 0)
  1016: af 00 12 00 00 00 04 08 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 1
  1028: 68 00 b6 02 00 00                          JMP            ; goto L_0ADFA8
L_0ADCF8:
  102E: af 00 18 00 00 00 04 46 08 00 00 04 c3 08 00 00 01 01 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: g[2118] = *(uint32_t*)(&g[2243] + (1)*4)
  1046: af 00 12 00 00 00 04 5d 08 00 00 02 46 08 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2141] = g[2118]
  1058: af 00 18 00 00 00 04 be 07 00 00 04 c3 08 00 00 01 02 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: g[1982] = *(uint32_t*)(&g[2243] + (2)*4)
  1070: af 00 18 00 00 00 04 bf 07 00 00 04 c3 08 00 00 01 03 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: g[1983] = *(uint32_t*)(&g[2243] + (3)*4)
  1088: af 00 18 00 00 00 04 c0 07 00 00 04 c3 08 00 00 01 04 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: g[1984] = *(uint32_t*)(&g[2243] + (4)*4)
  10A0: af 00 18 00 00 00 04 c1 07 00 00 04 c3 08 00 00 01 05 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: g[1985] = *(uint32_t*)(&g[2243] + (5)*4)
  10B8: af 00 18 00 00 00 04 c2 07 00 00 04 c3 08 00 00 01 06 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: g[1986] = *(uint32_t*)(&g[2243] + (6)*4)
  10D0: af 00 18 00 00 00 04 1f 08 00 00 04 c3 08 00 00 01 07 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: g[2079] = *(uint32_t*)(&g[2243] + (7)*4)
  10E8: af 00 18 00 00 00 04 20 08 00 00 04 c3 08 00 00 01 08 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: g[2080] = *(uint32_t*)(&g[2243] + (8)*4)
  1100: 5b 00 7c 00 00 00 10 00 00 00 02 20 08 00 00 00
        ; IF_EXPR  ; if !(g[2080]) goto L_0ADE46 (else fallthrough; alternate target L_0ADDDA)
L_0ADDDA:
  1110: 2c 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_21160  ; CALL_21160(0, 0);
  1126: af 00 20 00 00 00 01 ce 00 00 00 01 63 1e 00 00 01 08 00 00 00 0d 0d 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7779, 8)
  1146: c2 00 64 1e 00 00 00 00 00 00 e7 9b 00 00 00 00 00 00
        ; SET_UI_TEXT  ; SET_UI_TEXT(ui=7780, value=0, fmt="Chat Disabled" /* STR 0x9be7 = key4+0x1be7 */, formatted=0);
  1158: af 00 24 00 00 00 01 ce 00 00 00 01 63 1e 00 00 01 12 00 00 00 01 00 00 00 00 0d 0d 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7779, 18, 0)
L_0ADE46:
  117C: 5b 00 34 00 00 00 1c 00 00 00 02 be 07 00 00 27 09 00 00 00 02 bf 07 00 00 1d 00 00
        ; IF_EXPR  ; if !(g[1982] && g[1983]) goto L_0ADE7A (else fallthrough; alternate target L_0ADE62)
L_0ADE62:
  1198: af 00 12 00 00 00 04 2e 09 00 00 01 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2350] = 5
  11AA: 68 00 34 01 00 00                          JMP            ; goto L_0ADFA8
L_0ADE7A:
  11B0: 5b 00 1c 01 00 00 10 00 00 00 02 be 07 00 00 00
        ; IF_EXPR  ; if !(g[1982]) goto L_0ADF96 (else fallthrough; alternate target L_0ADE8A)
L_0ADE8A:
  11C0: af 00 12 00 00 00 04 2e 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2350] = 1
  11D2: af 00 12 00 00 00 04 31 09 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2353] = 0
  11E4: 10 00 00 00 00 00 00 00 00 00 00 00 00 00 c9 ff ff ff 37 ff ff ff e0 ff ff ff 47 ff ff ff 00 00 00 00 00 00 00 00
        ; CALL_A5F0  ; CALL_A5F0(0, 0, 0, array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47]);
  120A: 0e 00 c9 ff ff ff 37 ff ff ff e0 ff ff ff 47 ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; CALL_B9D8  ; CALL_B9D8(array=[0xffffffc9, 0xffffff37, 0xffffffe0, 0xffffff47], 0, 0, 0, 0);
  1238: af 00 12 00 00 00 04 09 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = 0
L_0ADF14:
  124A: e3 00 5c 00 00 00 16 00 00 00 02 09 14 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[11] < 8) goto L_0ADF70 (else fallthrough; alternate target L_0ADF2A)
L_0ADF2A:
  1260: d9 00 7e 1e 00 00 00 00 00 00 09 14 00 00 00 00 00 00
        ; SEQUENCE_STEP  ; SEQUENCE_STEP(seq=7806, callback=0, index_var=l[11], call_on_wrap=0, increment=0);
  1272: af 00 20 00 00 00 01 ce 00 00 00 02 bc 08 00 00 01 08 00 00 00 0d 0d 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(g[2236], 8)
  1292: af 00 0e 00 00 00 04 09 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[11]))++
  12A0: 68 00 aa ff ff ff                          JMP            ; goto L_0ADF14
L_0ADF70:
  12A6: af 00 20 00 00 00 01 ce 00 00 00 01 80 1e 00 00 01 08 00 00 00 0d 0d 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7808, 8)
  12C6: 68 00 18 00 00 00                          JMP            ; goto L_0ADFA8
L_0ADF96:
  12CC: af 00 12 00 00 00 04 2e 09 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2350] = 3
L_0ADFA8:
  12DE: 68 00 08 00 00 00                          JMP            ; goto L_0ADFB0
L_0ADFAE:
  12E4: 02 00                                      NOP            ; nop();
L_0ADFB0:
  12E6: 68 00 e6 ed ff ff                          JMP            ; goto L_0ACD96
L_0ADFB6:
  12EC: 5b 00 b0 00 00 00 12 00 00 00 02 08 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[10])) goto L_0AE066 (else fallthrough; alternate target L_0ADFC8)
L_0ADFC8:
  12FE: 5b 00 8c 00 00 00 10 00 00 00 02 2b 09 00 00 00
        ; IF_EXPR  ; if !(g[2347]) goto L_0AE054 (else fallthrough; alternate target L_0ADFD8)
L_0ADFD8:
  130E: af 00 30 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 52 00 00 00 01 f9 1e 00 00 01 00 00 00 00 01 00 00 00 00 0d 0d 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 0*4) = ARRAY_GET(7929, 0, 0)
  133E: af 00 34 00 00 00 01 03 02 00 00 01 00 00 00 00 01 00 00 00 00 01 f2 03 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 04 00 00 00 0d 0d 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: DPSendMsg(0, 0, 1010, ((uint8_t*)&g[2243] + 0*4), 4)
  1372: c4 00 0c 00 00 00 41 1e 00 00 50 00 00 00 00 00 00 01
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=12, a1=7745, a2=80, arg4=1);
  1384: 68 00 18 00 00 00                          JMP            ; goto L_0AE066
L_0AE054:
  138A: c4 00 0c 00 00 00 41 1e 00 00 f4 01 00 00 00 00 00 01
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=12, a1=7745, a2=500, arg4=1);
