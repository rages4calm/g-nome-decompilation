; G-NOME script resource #2240 (script ordinal 715)
; script-image virtual address (relative): 0x0003820E  size: 0xBC8 (3016 bytes)
; file offset: 0x000518C3   chunk: 2   fileIndex: 0
; instructions: 98  tables: 0  covered: 3016/3016

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0024: 5b 00 2a 00 00 00 1e 00 00 00 02 ff 13 00 00 10 26 0a 00 00 00 02 fe 13 00 00 10 1e 00 00
        ; IF_EXPR  ; if !(!(l[1]) || !(l[0])) goto L_03825C (else fallthrough; alternate target L_038250)
L_038250:
  0042: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_03825C:
  004E: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[1], 0)
  0074: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 4d 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[1], 77)
  009A: 5b 00 46 00 00 00 3a 00 00 00 02 03 14 00 00 01 64 00 00 00 19 26 10 00 00 00 02 04 14 00 00 01 e8 03 00 00 0f 17 1e 26 0f 00 00 00 02 03 14 00 00 01 e7 00 00 00 1a 1e 00 00
        ; IF_EXPR  ; if !(l[5] < 100 || l[6] == -1000 || l[5] >= 231) goto L_0382EE (else fallthrough; alternate target L_0382E2)
L_0382E2:
  00D4: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0382EE:
  00E0: af 00 2a 00 00 00 04 01 14 00 00 01 a9 01 00 00 02 fe 13 00 00 01 e1 07 00 00 02 ff 13 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = existsGoal(l[0], 2017, l[1])
  010A: 5b 00 bc 00 00 00 18 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[3] > -1) goto L_0383D4 (else fallthrough; alternate target L_038330)
L_038330:
  0122: 5b 00 98 00 00 00 2e 00 00 00 02 ff 13 00 00 01 9e 01 00 00 02 fe 13 00 00 02 01 14 00 00 01 03 00 00 00 0d 07 00 00 00 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == getTaskField(l[0], l[3], 3)) goto L_0383C8 (else fallthrough; alternate target L_03835E)
L_03835E:
  0150: af 00 2a 00 00 00 04 02 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 01 14 00 00 01 05 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = getTaskField(l[0], l[3], 5)
  017A: 5b 00 40 00 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 0) goto L_0383C8 (else fallthrough; alternate target L_03839E)
L_03839E:
  0190: af 00 2a 00 00 00 01 9f 01 00 00 02 fe 13 00 00 02 01 14 00 00 01 05 00 00 00 01 01 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setTaskField(l[0], l[3], 5, 1)
L_0383C8:
  01BA: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_0383D4:
  01C6: af 00 30 00 00 00 04 05 14 00 00 01 08 01 00 00 02 fe 13 00 00 01 00 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 08 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = DotProduct(l[0], 0, l[1], 0)
  01F6: 5b 00 2e 00 00 00 22 00 00 00 02 00 14 00 00 10 27 0f 00 00 00 02 05 14 00 00 01 28 23 00 00 19 1d 00
        ; IF_EXPR  ; if !(!(l[2]) && l[7] < 9000) goto L_038432 (else fallthrough; alternate target L_038426)
L_038426:
  0218: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_038432:
  0224: 5b 00 86 00 00 00 3a 00 00 00 02 03 14 00 00 01 c8 00 00 00 1a 27 22 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 61 00 00 00 0d 08 00 00 00 02 00 00 00 01 00 00 00 00 1b 1d 00
        ; IF_EXPR  ; if !(l[5] >= 200 && GetProperty(l[1], 97) > 0) goto L_0384B8 (else fallthrough; alternate target L_03846C)
L_03846C:
  025E: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0384AC (else fallthrough; alternate target L_038482)
L_038482:
  0274: af 00 2a 00 00 00 01 4e 01 00 00 01 85 00 00 00 01 00 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(133, 0, 1, 1)
L_0384AC:
  029E: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0384B8:
  02AA: af 00 26 00 00 00 04 06 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 36 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(l[1], 54)
  02D0: 5b 00 fc 01 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_0386DA (else fallthrough; alternate target L_0384EE)
L_0384EE:
  02E0: 5b 00 a0 01 00 00 24 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 7f 00 00 00 0d 09 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[1], 127)) goto L_03868E (else fallthrough; alternate target L_038512)
L_038512:
  0304: 5b 00 5c 00 00 00 24 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 4e 00 00 00 0d 09 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[1], 78)) goto L_03856E (else fallthrough; alternate target L_038536)
L_038536:
  0328: af 00 38 00 00 00 04 06 14 00 00 01 17 01 00 00 01 17 01 00 00 02 ff 13 00 00 01 4e 00 00 00 0d 09 00 00 00 02 00 00 00 01 36 00 00 00 0d 09 00 00 00 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(GetProperty(l[1], 78), 54)
L_03856E:
  0360: 5b 00 1a 01 00 00 2a 00 00 00 02 06 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 36 00 00 00 0d 09 00 00 00 02 00 00 00 17 00 00
        ; IF_EXPR  ; if !(l[8] == GetProperty(l[0], 54)) goto L_038688 (else fallthrough; alternate target L_038598)
L_038598:
  038A: 5b 00 80 00 00 00 1c 00 00 00 02 d6 03 00 00 27 0a 00 00 00 02 00 14 00 00 10 1d 00
        ; IF_EXPR  ; if !(g[982] && !(l[2])) goto L_038618 (else fallthrough; alternate target L_0385B4)
L_0385B4:
  03A6: 5b 00 36 00 00 00 2a 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 fe 13 00 00 0d 09 00 00 00 02 00 00 00 01 01 00 00 00 0f 17 00
        ; IF_EXPR  ; if !(ListElemPosition(g[1987], l[0]) == -1) goto L_0385EA (else fallthrough; alternate target L_0385DE)
L_0385DE:
  03D0: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0385EA:
  03DC: af 00 2e 00 00 00 01 21 02 00 00 02 fe 13 00 00 02 ff 13 00 00 02 04 14 00 00 01 0b 00 00 00 01 81 00 00 00 0d 09 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendHitched(l[0], l[1], l[6], 11, 129)
L_038618:
  040A: 5b 00 40 00 00 00 34 00 00 00 02 d6 03 00 00 27 22 00 00 00 02 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 09 00 00 00 02 00 00 00 17 1d 00
        ; IF_EXPR  ; if !(g[982] && l[6] == GetProperty(l[0], 77)) goto L_038658 (else fallthrough; alternate target L_03864C)
L_03864C:
  043E: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_038658:
  044A: af 00 24 00 00 00 01 af 08 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 0e 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2223(l[0], l[1], l[2])
  046E: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_038688:
  047A: 68 00 52 00 00 00                          JMP            ; goto L_0386DA
L_03868E:
  0480: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0386CE (else fallthrough; alternate target L_0386A4)
L_0386A4:
  0496: af 00 2a 00 00 00 01 4e 01 00 00 01 86 00 00 00 01 00 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(134, 0, 1, 1)
L_0386CE:
  04C0: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0386DA:
  04CC: 5b 00 46 00 00 00 3a 00 00 00 02 00 14 00 00 10 27 27 00 00 00 02 04 14 00 00 26 1c 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 76 00 00 00 0d 09 00 00 00 02 00 00 00 1e 1d 00
        ; IF_EXPR  ; if !(!(l[2]) && (l[6] || GetProperty(l[1], 118))) goto L_038720 (else fallthrough; alternate target L_038714)
L_038714:
  0506: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_038720:
  0512: 5b 00 18 01 00 00 1c 00 00 00 02 d6 03 00 00 27 0a 00 00 00 02 00 14 00 00 10 1d 00
        ; IF_EXPR  ; if !(g[982] && !(l[2])) goto L_038838 (else fallthrough; alternate target L_03873C)
L_03873C:
  052E: 5b 00 36 00 00 00 2a 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 fe 13 00 00 0d 09 00 00 00 02 00 00 00 01 01 00 00 00 0f 17 00
        ; IF_EXPR  ; if !(ListElemPosition(g[1987], l[0]) == -1) goto L_038772 (else fallthrough; alternate target L_038766)
L_038766:
  0558: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_038772:
  0564: 5b 00 9c 00 00 00 2a 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 ff 13 00 00 0d 09 00 00 00 02 00 00 00 01 01 00 00 00 0f 17 00
        ; IF_EXPR  ; if !(ListElemPosition(g[1987], l[1]) == -1) goto L_03880E (else fallthrough; alternate target L_03879C)
L_03879C:
  058E: af 00 2a 00 00 00 01 22 02 00 00 02 fe 13 00 00 02 ff 13 00 00 01 0b 00 00 00 01 81 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendSteal(l[0], l[1], 11, 129)
  05B8: 5b 00 36 00 00 00 12 00 00 00 02 c5 07 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[1989])) goto L_0387FC (else fallthrough; alternate target L_0387D8)
L_0387D8:
  05CA: af 00 12 00 00 00 04 c5 07 00 00 01 88 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1989] = 5000
  05DC: af 00 12 00 00 00 04 c6 07 00 00 02 ff 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1990] = l[1]
L_0387FC:
  05EE: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  05FA: 68 00 30 00 00 00                          JMP            ; goto L_038838
L_03880E:
  0600: af 00 2a 00 00 00 01 20 02 00 00 02 fe 13 00 00 02 ff 13 00 00 01 0b 00 00 00 01 81 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendStole(l[0], l[1], 11, 129)
L_038838:
  062A: 5b 00 38 00 00 00 22 00 00 00 02 11 07 00 00 27 0f 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(g[1809] && l[0] == g[973]) goto L_038870 (else fallthrough; alternate target L_03885A)
L_03885A:
  064C: af 00 16 00 00 00 01 a2 07 00 00 0e 09 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1954()
L_038870:
  0662: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_423(l[0], l[1])
  0682: af 00 20 00 00 00 01 63 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_355(l[0], l[1])
  06A2: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 77)
  06C8: af 00 24 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 4d 00 00 00 02 04 14 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 77, l[6])
  06EC: af 00 24 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 4e 00 00 00 02 fe 13 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 78, l[0])
  0710: af 00 2a 00 00 00 01 72 01 00 00 02 fe 13 00 00 01 00 00 00 00 01 e8 03 00 00 01 00 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(l[0], 0, 1000, 0)
  073A: af 00 20 00 00 00 01 58 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2136(l[0], 0)
  075A: af 00 20 00 00 00 01 58 08 00 00 02 ff 13 00 00 01 00 00 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2136(l[1], 0)
  077A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 46 00 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 70, 0)
  079E: af 00 20 00 00 00 01 55 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(l[0], 0)
  07BE: 5b 00 2c 00 00 00 16 00 00 00 02 fe 13 00 00 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1811]) goto L_0389F8 (else fallthrough; alternate target L_0389E2)
L_0389E2:
  07D4: af 00 16 00 00 00 01 d4 07 00 00 0e 09 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2004()
L_0389F8:
  07EA: af 00 2a 00 00 00 04 07 14 00 00 01 a9 01 00 00 02 fe 13 00 00 01 e0 07 00 00 02 ff 13 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = existsGoal(l[0], 2016, l[1])
  0814: 5b 00 38 00 00 00 18 00 00 00 02 07 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[9] > -1) goto L_038A5A (else fallthrough; alternate target L_038A3A)
L_038A3A:
  082C: af 00 20 00 00 00 01 a0 01 00 00 02 fe 13 00 00 02 07 14 00 00 0d 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: clearTask(l[0], l[9])
L_038A5A:
  084C: 5b 00 5c 01 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_038BB6 (else fallthrough; alternate target L_038A70)
L_038A70:
  0862: af 00 20 00 00 00 01 28 08 00 00 02 ff 13 00 00 01 01 00 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2088(l[1], 1)
  0882: 5b 00 30 00 00 00 16 00 00 00 02 03 14 00 00 01 d7 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 215) goto L_038AC0 (else fallthrough; alternate target L_038AA6)
L_038AA6:
  0898: af 00 1a 00 00 00 01 ef 06 00 00 02 ff 13 00 00 0e 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1775(l[1])
L_038AC0:
  08B2: 5b 00 f0 00 00 00 24 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 71 00 00 00 0d 0a 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[1], 113))) goto L_038BB0 (else fallthrough; alternate target L_038AE4)
L_038AE4:
  08D6: af 00 38 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 71 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 71 00 00 00 0d 0a 00 00 00 02 00 00 00 0d 0a 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 113, GetProperty(l[0], 113))
  090E: 5b 00 30 00 00 00 16 00 00 00 02 13 07 00 00 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(g[1811] == l[1]) goto L_038B4C (else fallthrough; alternate target L_038B32)
L_038B32:
  0924: af 00 1a 00 00 00 01 6e 03 00 00 02 cd 03 00 00 0e 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_878(g[973])
L_038B4C:
  093E: 5b 00 64 00 00 00 40 00 00 00 02 d6 03 00 00 27 2e 00 00 00 02 d6 03 00 00 27 23 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 ff 13 00 00 0d 0a 00 00 00 02 00 00 00 01 01 00 00 00 0f 1c 1d 1d 00
        ; IF_EXPR  ; if !(g[982] && (g[982] && ListElemPosition(g[1987], l[1]) != -1)) goto L_038BB0 (else fallthrough; alternate target L_038B8C)
L_038B8C:
  097E: af 00 24 00 00 00 01 10 02 00 00 02 ff 13 00 00 01 71 00 00 00 01 0b 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendIFF(l[1], 113, 11)
L_038BB0:
  09A2: 68 00 ca 01 00 00                          JMP            ; goto L_038D7A
L_038BB6:
  09A8: af 00 1a 00 00 00 01 a1 01 00 00 02 ff 13 00 00 0d 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: clearTaskList(l[1])
  09C2: 5b 00 aa 01 00 00 18 00 00 00 02 04 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[6] == -1) goto L_038D7A (else fallthrough; alternate target L_038BE8)
L_038BE8:
  09DA: af 00 38 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 71 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 71 00 00 00 0d 0a 00 00 00 02 00 00 00 0d 0a 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 113, GetProperty(l[0], 113))
  0A12: 5b 00 30 00 00 00 16 00 00 00 02 13 07 00 00 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(g[1811] == l[1]) goto L_038C50 (else fallthrough; alternate target L_038C36)
L_038C36:
  0A28: af 00 1a 00 00 00 01 6e 03 00 00 02 cd 03 00 00 0e 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_878(g[973])
L_038C50:
  0A42: 5b 00 64 00 00 00 40 00 00 00 02 d6 03 00 00 27 2e 00 00 00 02 d6 03 00 00 27 23 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 fe 13 00 00 0d 0a 00 00 00 02 00 00 00 01 01 00 00 00 0f 1c 1d 1d 00
        ; IF_EXPR  ; if !(g[982] && (g[982] && ListElemPosition(g[1987], l[0]) != -1)) goto L_038CB4 (else fallthrough; alternate target L_038C90)
L_038C90:
  0A82: af 00 24 00 00 00 01 10 02 00 00 02 fe 13 00 00 01 71 00 00 00 01 0b 00 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPSendIFF(l[0], 113, 11)
L_038CB4:
  0AA6: af 00 26 00 00 00 04 08 14 00 00 01 ac 01 00 00 02 ff 13 00 00 0d 0b 00 00 00 01 00 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[10] = getHighestPriority(l[1]) + 1
  0ACC: 5b 00 3a 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_038D14 (else fallthrough; alternate target L_038CEA)
L_038CEA:
  0ADC: af 00 24 00 00 00 01 2b 09 00 00 02 ff 13 00 00 02 08 14 00 00 01 88 13 00 00 0e 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2347(l[1], l[10], 5000)
  0B00: 68 00 48 00 00 00                          JMP            ; goto L_038D56
L_038D14:
  0B06: af 00 42 00 00 00 01 a5 01 00 00 02 ff 13 00 00 01 e8 07 00 00 02 08 14 00 00 01 00 00 00 00 01 ac 0d 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 0b 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: insertTask(l[1], 2024, l[10], 0, 3500, 0, 0, 0, 0)
L_038D56:
  0B48: af 00 24 00 00 00 01 74 01 00 00 02 ff 13 00 00 01 7c 00 00 00 01 00 00 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[1], 124, 0)
L_038D7A:
  0B6C: 5b 00 30 00 00 00 16 00 00 00 02 ff 13 00 00 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[1811]) goto L_038DAA (else fallthrough; alternate target L_038D90)
L_038D90:
  0B82: af 00 1a 00 00 00 01 6e 03 00 00 02 cd 03 00 00 0e 0b 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_878(g[973])
L_038DAA:
  0B9C: af 00 20 00 00 00 02 d8 03 00 00 02 ff 13 00 00 02 fe 13 00 00 0e 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[984], l[1], l[0])
  0BBC: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
