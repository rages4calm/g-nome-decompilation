; G-NOME script resource #7754 (script ordinal 1679)
; script-image virtual address (relative): 0x000AEC36  size: 0x636 (1590 bytes)
; file offset: 0x000C82EB   chunk: 7   fileIndex: 0
; instructions: 67  tables: 0  covered: 1590/1590

  0000: af 00 12 00 00 00 04 06 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 1
  0012: af 00 12 00 00 00 04 fe 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 1
L_0AEC5A:
  0024: e3 00 7c 00 00 00 16 00 00 00 02 fe 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[2240]) goto L_0AECD6 (else fallthrough; alternate target L_0AEC70)
L_0AEC70:
  003A: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 04 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(7929, l[0], 4)
  0064: 5b 00 28 00 00 00 16 00 00 00 02 00 14 00 00 01 03 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != 3) goto L_0AECC2 (else fallthrough; alternate target L_0AECB0)
L_0AECB0:
  007A: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
L_0AECC2:
  008C: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  009A: 68 00 8a ff ff ff                          JMP            ; goto L_0AEC5A
L_0AECD6:
  00A0: af 00 12 00 00 00 04 05 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 1
L_0AECE8:
  00B2: e3 00 6e 04 00 00 10 00 00 00 02 05 14 00 00 00
        ; IF_EXPR_ALT  ; if !(l[7]) goto L_0AF156 (else fallthrough; alternate target L_0AECF8)
L_0AECF8:
  00C2: af 00 12 00 00 00 04 01 14 00 00 01 40 01 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 320
  00D4: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  00E6: af 00 40 00 00 00 04 05 14 00 00 01 04 02 00 00 04 02 14 00 00 04 03 14 00 00 04 04 14 00 00 04 c3 08 00 00 01 00 00 00 00 06 04 01 14 00 00 01 01 00 00 00 0d 09 00 00 00 06 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = DPReceiveMsg(&l[4], &l[5], &l[6], ((uint8_t*)&g[2243] + 0*4), &l[3], 1)
  0126: 5b 00 fe 00 00 00 2e 00 00 00 02 05 14 00 00 27 0a 00 00 00 02 02 14 00 00 10 1d 27 0f 00 00 00 02 04 14 00 00 01 f2 03 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[7] && !(l[4]) && l[6] == 1010) goto L_0AEE5A (else fallthrough; alternate target L_0AED8A)
L_0AED8A:
  0154: af 00 18 00 00 00 04 03 14 00 00 04 c3 08 00 00 01 00 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[5] = *(uint32_t*)(&g[2243] + (0)*4)
  016C: af 00 12 00 00 00 04 fe 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 1
L_0AEDB4:
  017E: e3 00 a6 00 00 00 16 00 00 00 02 fe 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[2240]) goto L_0AEE5A (else fallthrough; alternate target L_0AEDCA)
L_0AEDCA:
  0194: af 00 2a 00 00 00 04 ff 13 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = ARRAY_GET(7929, l[0], 0)
  01BE: 5b 00 52 00 00 00 16 00 00 00 02 ff 13 00 00 02 03 14 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == l[5]) goto L_0AEE46 (else fallthrough; alternate target L_0AEE0A)
L_0AEE0A:
  01D4: af 00 2a 00 00 00 01 c1 00 00 00 01 f9 1e 00 00 01 03 00 00 00 02 fe 13 00 00 01 04 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(7929, 3, l[0], 4)
  01FE: af 00 12 00 00 00 04 fe 13 00 00 02 c0 08 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = g[2240]
L_0AEE46:
  0210: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  021E: 68 00 60 ff ff ff                          JMP            ; goto L_0AEDB4
L_0AEE5A:
  0224: 5b 00 44 00 00 00 2e 00 00 00 02 05 14 00 00 27 0a 00 00 00 02 02 14 00 00 10 1d 27 0f 00 00 00 02 04 14 00 00 01 ef 03 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[7] && !(l[4]) && l[6] == 1007) goto L_0AEE9E (else fallthrough; alternate target L_0AEE88)
L_0AEE88:
  0252: af 00 16 00 00 00 01 43 1e 00 00 0e 09 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7747()
L_0AEE9E:
  0268: 5b 00 50 00 00 00 2e 00 00 00 02 05 14 00 00 27 0a 00 00 00 02 02 14 00 00 10 1d 27 0f 00 00 00 02 04 14 00 00 01 ea 03 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[7] && !(l[4]) && l[6] == 1002) goto L_0AEEEE (else fallthrough; alternate target L_0AEECC)
L_0AEECC:
  0296: af 00 20 00 00 00 01 71 17 00 00 04 c3 08 00 00 01 02 00 00 00 03 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6001(*(uint32_t*)(&g[2243] + (2)*4))
  02B6: a2 00                                      RETURN         ; halt / return
L_0AEEEE:
  02B8: 5b 00 d6 00 00 00 2c 00 00 00 02 05 14 00 00 27 09 00 00 00 02 02 14 00 00 1d 27 0f 00 00 00 02 04 14 00 00 01 01 01 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[7] && l[4] && l[6] == 257) goto L_0AEFC4 (else fallthrough; alternate target L_0AEF1A)
L_0AEF1A:
  02E4: af 00 12 00 00 00 04 04 14 00 00 01 ea 03 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 1002
  02F6: af 00 18 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 02 04 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 0*4) = l[6]
  030E: af 00 18 00 00 00 04 c3 08 00 00 01 01 00 00 00 06 02 ba 08 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 1*4) = g[2234]
  0326: af 00 18 00 00 00 04 c3 08 00 00 01 02 00 00 00 06 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 2*4) = 1
  033E: af 00 34 00 00 00 01 03 02 00 00 01 00 00 00 00 01 01 00 00 00 02 04 14 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 0c 00 00 00 0d 09 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: DPSendMsg(0, 1, l[6], ((uint8_t*)&g[2243] + 0*4), 12)
  0372: af 00 1a 00 00 00 01 71 17 00 00 01 01 00 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6001(1)
  038C: a2 00                                      RETURN         ; halt / return
L_0AEFC4:
  038E: 5b 00 8c 01 00 00 2c 00 00 00 02 05 14 00 00 27 09 00 00 00 02 02 14 00 00 1d 27 0f 00 00 00 02 04 14 00 00 01 05 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(l[7] && l[4] && l[6] == 5) goto L_0AF150 (else fallthrough; alternate target L_0AEFF0)
L_0AEFF0:
  03BA: af 00 12 00 00 00 04 fe 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = 0
  03CC: af 00 12 00 00 00 04 08 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 0
  03DE: af 00 18 00 00 00 04 07 14 00 00 04 c3 08 00 00 01 01 00 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[9] = *(uint32_t*)(&g[2243] + (1)*4)
L_0AF02C:
  03F6: e3 00 6a 00 00 00 16 00 00 00 02 fe 13 00 00 02 c0 08 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[0] < g[2240]) goto L_0AF096 (else fallthrough; alternate target L_0AF042)
L_0AF042:
  040C: 5b 00 40 00 00 00 2e 00 00 00 02 07 14 00 00 01 52 00 00 00 01 f9 1e 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0b 00 00 00 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[9] == ARRAY_GET(7929, l[0], 0)) goto L_0AF082 (else fallthrough; alternate target L_0AF070)
L_0AF070:
  043A: af 00 12 00 00 00 04 08 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 1
L_0AF082:
  044C: af 00 0e 00 00 00 04 fe 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[0]))++
  045A: 68 00 9c ff ff ff                          JMP            ; goto L_0AF02C
L_0AF096:
  0460: 5b 00 ba 00 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_0AF150 (else fallthrough; alternate target L_0AF0A6)
L_0AF0A6:
  0470: af 00 12 00 00 00 04 04 14 00 00 01 ea 03 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 1002
  0482: af 00 18 00 00 00 04 c3 08 00 00 01 00 00 00 00 06 02 04 14 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 0*4) = l[6]
  049A: af 00 18 00 00 00 04 c3 08 00 00 01 01 00 00 00 06 02 ba 08 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 1*4) = g[2234]
  04B2: af 00 18 00 00 00 04 c3 08 00 00 01 02 00 00 00 06 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: *(uint32_t*)(&g[2243] + 2*4) = 0
  04CA: af 00 34 00 00 00 01 03 02 00 00 01 00 00 00 00 01 01 00 00 00 02 04 14 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 0c 00 00 00 0d 0b 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: DPSendMsg(0, 1, l[6], ((uint8_t*)&g[2243] + 0*4), 12)
  04FE: af 00 1a 00 00 00 01 71 17 00 00 01 00 00 00 00 0e 0b 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6001(0)
  0518: a2 00                                      RETURN         ; halt / return
L_0AF150:
  051A: 68 00 98 fb ff ff                          JMP            ; goto L_0AECE8
L_0AF156:
  0520: 5b 00 16 01 00 00 10 00 00 00 02 2d 09 00 00 00
        ; IF_EXPR  ; if !(g[2349]) goto L_0AF26C (else fallthrough; alternate target L_0AF166)
L_0AF166:
  0530: 5b 00 f4 00 00 00 10 00 00 00 02 06 14 00 00 00
        ; IF_EXPR  ; if !(l[8]) goto L_0AF25A (else fallthrough; alternate target L_0AF176)
L_0AF176:
  0540: af 00 20 00 00 00 01 ce 00 00 00 01 f6 1e 00 00 01 08 00 00 00 0d 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SEND_MESSAGE(7926, 8)
  0560: df 00 f6 1e 00 00 00 00                    RES_CMD_DF     ; RES_CMD_DF(7926);
  0568: 5b 00 3c 00 00 00 10 00 00 00 02 f5 06 00 00 00
        ; IF_EXPR  ; if !(g[1781]) goto L_0AF1DA (else fallthrough; alternate target L_0AF1AE)
L_0AF1AE:
  0578: af 00 1a 00 00 00 01 e7 00 00 00 01 01 00 00 00 0d 0b 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SPRITE_SET_SYNC(1)
  0592: af 00 12 00 00 00 04 f5 06 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1781] = 2
L_0AF1DA:
  05A4: af 00 1a 00 00 00 01 49 01 00 00 01 01 00 00 00 0e 0b 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_329(1)
  05BE: af 00 16 00 00 00 01 4a 01 00 00 0d 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: Resume3D()
  05D4: af 00 34 00 00 00 01 03 02 00 00 01 00 00 00 00 01 01 00 00 00 01 f3 03 00 00 04 c3 08 00 00 01 00 00 00 00 06 01 04 00 00 00 0d 0b 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: DPSendMsg(0, 1, 1011, ((uint8_t*)&g[2243] + 0*4), 4)
  0608: af 00 16 00 00 00 01 ff 0e 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3839()
  061E: 68 00 18 00 00 00                          JMP            ; goto L_0AF26C
L_0AF25A:
  0624: c4 00 0c 00 00 00 4a 1e 00 00 32 00 00 00 00 00 00 00
        ; SCHEDULE_CALLBACK  ; SCHEDULE_CALLBACK(id=12, a1=7754, a2=50, arg4=0);
