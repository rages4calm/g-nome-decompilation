; G-NOME script resource #403 (script ordinal 113)
; script-image virtual address (relative): 0x00005D94  size: 0xADA (2778 bytes)
; file offset: 0x0001F449   chunk: 0   fileIndex: 0
; instructions: 87  tables: 1  covered: 2778/2778
; embedded 0xdc table: 12 x 12 bytes at 0x00006742..0x000067D2 (owner L_0061B8)

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 35 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 53)
  0026: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0038: 5b 00 26 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 08 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[0], 77))) goto L_005DF2 (else fallthrough; alternate target L_005DF0)
L_005DF0:
  005C: a2 00                                      RETURN         ; halt / return
L_005DF2:
  005E: 5b 00 38 00 00 00 36 00 00 00 02 ff 13 00 00 10 26 22 00 00 00 01 2e 01 00 00 02 ff 13 00 00 01 0e 00 00 00 0d 08 00 00 00 02 00 00 00 01 00 00 00 00 18 1e 00 00
        ; IF_EXPR  ; if !(!(l[1]) || ListGetElem(l[1], 14) <= 0) goto L_005E2A (else fallthrough; alternate target L_005E28)
L_005E28:
  0094: a2 00                                      RETURN         ; halt / return
L_005E2A:
  0096: af 00 26 00 00 00 04 05 14 00 00 01 2e 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = ListGetElem(l[1], 0)
  00BC: 5b 00 38 00 00 00 12 00 00 00 02 05 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[7])) goto L_005E88 (else fallthrough; alternate target L_005E62)
L_005E62:
  00CE: af 00 24 00 00 00 01 31 01 00 00 02 ff 13 00 00 01 0b 00 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[1], 11, 1)
  00F2: a2 00                                      RETURN         ; halt / return
L_005E88:
  00F4: af 00 26 00 00 00 04 02 14 00 00 01 2e 01 00 00 02 ff 13 00 00 01 02 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ListGetElem(l[1], 2)
  011A: af 00 26 00 00 00 04 04 14 00 00 01 2e 01 00 00 02 ff 13 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = ListGetElem(l[1], 1)
  0140: 5b 00 f8 00 00 00 18 00 00 00 02 04 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[6] == -1) goto L_005FCC (else fallthrough; alternate target L_005EEC)
L_005EEC:
  0158: 5b 00 ce 00 00 00 5e 00 00 00 01 21 08 00 00 02 fe 13 00 00 01 36 00 00 00 0e 08 00 00 00 02 00 00 00 01 21 08 00 00 02 05 14 00 00 01 36 00 00 00 0e 08 00 00 00 02 00 00 00 1c 27 0f 00 00 00 02 02 14 00 00 01 06 00 00 00 1c 1d 27 0f 00 00 00 02 02 14 00 00 01 0c 00 00 00 1c 1d 00
        ; IF_EXPR  ; if !(script_2081(l[0], 54) != script_2081(l[7], 54) && l[4] != 6 && l[4] != 12) goto L_005FBA (else fallthrough; alternate target L_005F4A)
L_005F4A:
  01B6: af 00 24 00 00 00 01 31 01 00 00 02 ff 13 00 00 01 0b 00 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[1], 11, 1)
  01DA: 5b 00 44 00 00 00 16 00 00 00 02 04 14 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == g[973]) goto L_005FB2 (else fallthrough; alternate target L_005F84)
L_005F84:
  01F0: af 00 2e 00 00 00 01 89 01 00 00 01 2e 01 00 00 02 ff 13 00 00 01 03 00 00 00 0d 08 00 00 00 02 00 00 00 0e 08 00 00 00 01 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_393(ListGetElem(l[1], 3))
L_005FB2:
  021E: a2 00                                      RETURN         ; halt / return
  0220: 68 00 18 00 00 00                          JMP            ; goto L_005FCC
L_005FBA:
  0226: af 00 12 00 00 00 04 04 14 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = l[0]
L_005FCC:
  0238: 5b 00 3c 00 00 00 16 00 00 00 02 04 14 00 00 02 05 14 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == l[7]) goto L_006008 (else fallthrough; alternate target L_005FE2)
L_005FE2:
  024E: af 00 24 00 00 00 01 31 01 00 00 02 ff 13 00 00 01 0b 00 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[1], 11, 1)
  0272: a2 00                                      RETURN         ; halt / return
L_006008:
  0274: 5b 00 80 00 00 00 16 00 00 00 02 04 14 00 00 02 fe 13 00 00 1c 00
        ; IF_EXPR  ; if !(l[6] != l[0]) goto L_006088 (else fallthrough; alternate target L_00601E)
L_00601E:
  028A: af 00 24 00 00 00 01 31 01 00 00 02 ff 13 00 00 01 0b 00 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[1], 11, 1)
  02AE: 5b 00 44 00 00 00 16 00 00 00 02 04 14 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == g[973]) goto L_006086 (else fallthrough; alternate target L_006058)
L_006058:
  02C4: af 00 2e 00 00 00 01 8b 01 00 00 01 2e 01 00 00 02 ff 13 00 00 01 03 00 00 00 0d 08 00 00 00 02 00 00 00 0e 08 00 00 00 01 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_395(ListGetElem(l[1], 3))
L_006086:
  02F2: a2 00                                      RETURN         ; halt / return
L_006088:
  02F4: 5b 00 26 00 00 00 24 00 00 00 01 2e 01 00 00 02 ff 13 00 00 01 0b 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(ListGetElem(l[1], 11)) goto L_0060AE (else fallthrough; alternate target L_0060AC)
L_0060AC:
  0318: a2 00                                      RETURN         ; halt / return
L_0060AE:
  031A: af 00 26 00 00 00 04 06 14 00 00 01 2e 01 00 00 02 ff 13 00 00 01 03 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = ListGetElem(l[1], 3)
  0340: af 00 26 00 00 00 04 07 14 00 00 01 2e 01 00 00 02 ff 13 00 00 01 04 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = ListGetElem(l[1], 4)
  0366: af 00 26 00 00 00 04 08 14 00 00 01 2e 01 00 00 02 ff 13 00 00 01 05 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = ListGetElem(l[1], 5)
  038C: af 00 26 00 00 00 04 09 14 00 00 01 2e 01 00 00 02 ff 13 00 00 01 06 00 00 00 0d 0c 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[11] = ListGetElem(l[1], 6)
  03B2: af 00 26 00 00 00 04 0a 14 00 00 01 2e 01 00 00 02 ff 13 00 00 01 07 00 00 00 0d 0d 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[12] = ListGetElem(l[1], 7)
  03D8: af 00 26 00 00 00 04 0b 14 00 00 01 2e 01 00 00 02 ff 13 00 00 01 08 00 00 00 0d 0e 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[13] = ListGetElem(l[1], 8)
  03FE: af 00 26 00 00 00 04 0c 14 00 00 01 2e 01 00 00 02 ff 13 00 00 01 09 00 00 00 0d 0f 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[14] = ListGetElem(l[1], 9)
  0424: da 00 02 14 00 00 8a 05 00 00 1a 06 00 00 0c 01
        ; SWITCH_VAR  ; switch, 12 cases; table @0x6742; default -> L_0067D2
L_0061C8:
  0434: 5b 00 6e 00 00 00 3c 00 00 00 01 21 08 00 00 02 fe 13 00 00 01 36 00 00 00 0e 0f 00 00 00 02 00 00 00 01 21 08 00 00 02 05 14 00 00 01 36 00 00 00 0e 0f 00 00 00 02 00 00 00 17 00
        ; IF_EXPR  ; if !(script_2081(l[0], 54) == script_2081(l[7], 54)) goto L_006236 (else fallthrough; alternate target L_006204)
L_006204:
  0470: af 00 32 00 00 00 01 99 01 00 00 02 fe 13 00 00 01 17 01 00 00 02 05 14 00 00 01 71 00 00 00 0d 0f 00 00 00 02 00 00 00 0e 0f 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_409(l[0], GetProperty(l[7], 113))
L_006236:
  04A2: 68 00 9c 05 00 00                          JMP            ; goto L_0067D2
L_00623C:
  04A8: af 00 20 00 00 00 04 03 14 00 00 01 ac 01 00 00 02 fe 13 00 00 0d 0f 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = getHighestPriority(l[0])
  04C8: af 00 42 00 00 00 01 a4 01 00 00 02 fe 13 00 00 02 06 14 00 00 02 03 14 00 00 02 07 14 00 00 02 08 14 00 00 02 09 14 00 00 02 0a 14 00 00 02 0b 14 00 00 02 0c 14 00 00 0d 0f 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setNextTask(l[0], l[8], l[5], l[9], l[10], l[11], l[12], l[13], l[14])
  050A: 68 00 34 05 00 00                          JMP            ; goto L_0067D2
L_0062A4:
  0510: af 00 26 00 00 00 04 03 14 00 00 01 ac 01 00 00 02 fe 13 00 00 0d 0f 00 00 00 01 00 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[5] = getHighestPriority(l[0]) + 1
  0536: af 00 42 00 00 00 01 a3 01 00 00 02 fe 13 00 00 02 06 14 00 00 02 03 14 00 00 02 07 14 00 00 02 08 14 00 00 02 09 14 00 00 02 0a 14 00 00 02 0b 14 00 00 02 0c 14 00 00 0d 0f 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(l[0], l[8], l[5], l[9], l[10], l[11], l[12], l[13], l[14])
  0578: 68 00 c6 04 00 00                          JMP            ; goto L_0067D2
L_006312:
  057E: af 00 26 00 00 00 04 fe 13 00 00 01 49 08 00 00 02 fe 13 00 00 02 07 14 00 00 0e 0f 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = script_2121(l[0], l[9])
  05A4: 68 00 9a 04 00 00                          JMP            ; goto L_0067D2
L_00633E:
  05AA: 5b 00 74 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 0f 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 77)) goto L_0063B2 (else fallthrough; alternate target L_006362)
L_006362:
  05CE: 5b 00 50 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0f 00 00 00 02 00 00 00 01 64 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 100) goto L_0063B2 (else fallthrough; alternate target L_00638C)
L_00638C:
  05F8: af 00 26 00 00 00 04 fe 13 00 00 01 c1 08 00 00 02 fe 13 00 00 02 d6 03 00 00 0e 0f 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = script_2241(l[0], g[982])
L_0063B2:
  061E: 68 00 20 04 00 00                          JMP            ; goto L_0067D2
L_0063B8:
  0624: 5b 00 b0 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0f 00 00 00 02 00 00 00 01 64 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 100) goto L_006468 (else fallthrough; alternate target L_0063E2)
L_0063E2:
  064E: 5b 00 86 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 0f 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 77)) goto L_006468 (else fallthrough; alternate target L_006406)
L_006406:
  0672: 5b 00 62 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0f 00 00 00 02 00 00 00 01 64 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 100) goto L_006468 (else fallthrough; alternate target L_006430)
L_006430:
  069C: af 00 12 00 00 00 04 08 14 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = l[0]
  06AE: af 00 26 00 00 00 04 fe 13 00 00 01 c1 08 00 00 02 fe 13 00 00 02 d6 03 00 00 0e 0f 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = script_2241(l[0], g[982])
L_006468:
  06D4: 5b 00 78 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0064E0 (else fallthrough; alternate target L_006478)
L_006478:
  06E4: af 00 26 00 00 00 04 03 14 00 00 01 ac 01 00 00 02 fe 13 00 00 0d 0f 00 00 00 01 00 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[5] = getHighestPriority(l[0]) + 1
  070A: af 00 42 00 00 00 01 a3 01 00 00 02 fe 13 00 00 01 e1 07 00 00 02 03 14 00 00 02 07 14 00 00 02 08 14 00 00 02 09 14 00 00 02 0a 14 00 00 02 0b 14 00 00 02 0c 14 00 00 0d 0f 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(l[0], 2017, l[5], l[9], l[10], l[11], l[12], l[13], l[14])
L_0064E0:
  074C: 68 00 f2 02 00 00                          JMP            ; goto L_0067D2
L_0064E6:
  0752: af 00 26 00 00 00 04 0d 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 10 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[15] = GetProperty(l[0], 60)
  0778: 5b 00 38 00 00 00 18 00 00 00 02 0d 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[15] > -1) goto L_006544 (else fallthrough; alternate target L_006524)
L_006524:
  0790: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 0d 14 00 00 0d 10 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[15])
L_006544:
  07B0: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 10 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 0)
  07D0: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 10 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  07EA: 68 00 54 02 00 00                          JMP            ; goto L_0067D2
L_006584:
  07F0: 5b 00 30 00 00 00 10 00 00 00 02 c5 04 00 00 00
        ; IF_EXPR  ; if !(g[1221]) goto L_0065B4 (else fallthrough; alternate target L_006594)
L_006594:
  0800: af 00 20 00 00 00 02 c5 04 00 00 02 fe 13 00 00 02 05 14 00 00 0e 10 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[1221], l[0], l[7])
L_0065B4:
  0820: 68 00 1e 02 00 00                          JMP            ; goto L_0067D2
L_0065BA:
  0826: af 00 38 00 00 00 01 8d 01 00 00 02 fe 13 00 00 02 05 14 00 00 01 2e 01 00 00 02 ff 13 00 00 01 03 00 00 00 0d 10 00 00 00 02 00 00 00 0e 10 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_397(l[0], l[7], ListGetElem(l[1], 3))
  085E: 68 00 e0 01 00 00                          JMP            ; goto L_0067D2
L_0065F8:
  0864: af 00 26 00 00 00 04 0e 14 00 00 01 2e 01 00 00 02 ff 13 00 00 01 03 00 00 00 0d 11 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[16] = ListGetElem(l[1], 3)
  088A: af 00 26 00 00 00 04 0f 14 00 00 01 2e 01 00 00 02 ff 13 00 00 01 04 00 00 00 0d 12 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[17] = ListGetElem(l[1], 4)
  08B0: af 00 24 00 00 00 01 31 01 00 00 02 ff 13 00 00 01 0f 00 00 00 02 05 14 00 00 0d 12 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[1], 15, l[7])
  08D4: af 00 24 00 00 00 01 31 01 00 00 02 ff 13 00 00 01 10 00 00 00 02 0e 14 00 00 0d 12 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[1], 16, l[16])
  08F8: af 00 24 00 00 00 01 31 01 00 00 02 ff 13 00 00 01 11 00 00 00 02 0f 14 00 00 0d 12 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[1], 17, l[17])
  091C: 68 00 22 01 00 00                          JMP            ; goto L_0067D2
L_0066B6:
  0922: 5b 00 36 00 00 00 16 00 00 00 02 fe 13 00 00 02 05 14 00 00 1c 00
        ; IF_EXPR  ; if !(l[0] != l[7]) goto L_0066EC (else fallthrough; alternate target L_0066CC)
L_0066CC:
  0938: af 00 20 00 00 00 01 1a 09 00 00 02 fe 13 00 00 02 05 14 00 00 0e 12 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2330(l[0], l[7])
L_0066EC:
  0958: 68 00 e6 00 00 00                          JMP            ; goto L_0067D2
L_0066F2:
  095E: af 00 4a 00 00 00 01 8a 01 00 00 02 05 14 00 00 01 2e 01 00 00 02 ff 13 00 00 01 03 00 00 00 0d 12 00 00 00 02 00 00 00 01 2e 01 00 00 02 ff 13 00 00 01 04 00 00 00 0d 12 00 00 00 02 00 00 00 0e 12 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_394(l[7], ListGetElem(l[1], 3), ListGetElem(l[1], 4))
  09A8: 68 00 96 00 00 00                          JMP            ; goto L_0067D2
; --- embedded switch table: 12 records x 12 bytes ---
  09AE: dc 00 0c 00 00 00 10 00 00 00 00 00  .dc_table value=12 (12), target=L_006752, flag=0, pad=0
  09BA: dc 00 01 00 00 00 84 00 00 00 00 00  .dc_table value=1 (1), target=L_0067D2, flag=0, pad=0
  09C6: dc 00 02 00 00 00 ec 00 00 00 00 00  .dc_table value=2 (2), target=L_006846, flag=0, pad=0
  09D2: dc 00 09 00 00 00 5a 01 00 00 00 00  .dc_table value=9 (9), target=L_0068C0, flag=0, pad=0
  09DE: dc 00 08 00 00 00 86 01 00 00 00 00  .dc_table value=8 (8), target=L_0068F8, flag=0, pad=0
  09EA: dc 00 0a 00 00 00 00 02 00 00 00 00  .dc_table value=10 (10), target=L_00697E, flag=0, pad=0
  09F6: dc 00 07 00 00 00 2e 03 00 00 00 00  .dc_table value=7 (7), target=L_006AB8, flag=0, pad=0
  0A02: dc 00 06 00 00 00 cc 03 00 00 00 00  .dc_table value=6 (6), target=L_006B62, flag=0, pad=0
  0A0E: dc 00 03 00 00 00 02 04 00 00 00 00  .dc_table value=3 (3), target=L_006BA4, flag=0, pad=0
  0A1A: dc 00 04 00 00 00 40 04 00 00 00 00  .dc_table value=4 (4), target=L_006BEE, flag=0, pad=0
  0A26: dc 00 0b 00 00 00 fe 04 00 00 00 00  .dc_table value=11 (11), target=L_006CB8, flag=0, pad=0
  0A32: dc 00 05 00 00 00 3a 05 00 00 00 00  .dc_table value=5 (5), target=L_006D00, flag=0, pad=0
L_0067D2:
  0A3E: af 00 24 00 00 00 01 31 01 00 00 02 ff 13 00 00 01 0b 00 00 00 01 01 00 00 00 0d 12 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[1], 11, 1)
  0A62: 5b 00 78 00 00 00 24 00 00 00 01 2e 01 00 00 02 ff 13 00 00 01 0c 00 00 00 0d 12 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(ListGetElem(l[1], 12)) goto L_00686E (else fallthrough; alternate target L_00681A)
L_00681A:
  0A86: af 00 54 00 00 00 01 8c 01 00 00 01 00 00 00 00 02 fe 13 00 00 01 2e 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 12 00 00 00 02 00 00 00 01 2e 01 00 00 02 ff 13 00 00 01 02 00 00 00 0d 12 00 00 00 02 00 00 00 02 06 14 00 00 0e 12 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_396(0, l[0], ListGetElem(l[1], 0), ListGetElem(l[1], 2), l[8])
