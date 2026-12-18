; G-NOME script resource #2021 (script ordinal 516)
; script-image virtual address (relative): 0x000282A0  size: 0x554 (1364 bytes)
; file offset: 0x00041955   chunk: 1   fileIndex: 0
; instructions: 45  tables: 0  covered: 1364/1364

  0000: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[1], 0)
  0026: af 00 20 00 00 00 04 04 14 00 00 01 99 01 00 00 02 fe 13 00 00 0d 07 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = getCurrentAnimationType(l[0])
  0046: af 00 26 00 00 00 04 05 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetProperty(l[0], 60)
  006C: 5b 00 6a 00 00 00 24 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 76 00 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[1], 118)) goto L_028376 (else fallthrough; alternate target L_028330)
L_028330:
  0090: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 05 14 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[7])
  00B0: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 7c 00 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 124, 0)
  00D4: a2 00                                      RETURN         ; halt / return
L_028376:
  00D6: 5b 00 ce 00 00 00 24 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 4d 00 00 00 0d 08 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(l[1], 77))) goto L_028444 (else fallthrough; alternate target L_02839A)
L_02839A:
  00FA: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 05 14 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[7])
  011A: af 00 6e 00 00 00 01 a4 01 00 00 02 fe 13 00 00 01 e0 07 00 00 01 9e 01 00 00 02 fe 13 00 00 02 05 14 00 00 01 08 00 00 00 0d 08 00 00 00 03 00 00 00 02 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 23 00 00 00 0d 08 00 00 00 02 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 08 00 00 00 09 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setNextTask(l[0], 2016, getTaskField(l[0], l[7], 8), l[1], GetProperty(l[0], 35), 0, 0, 0, 0)
  0188: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  01A2: a2 00                                      RETURN         ; halt / return
L_028444:
  01A4: af 00 2a 00 00 00 01 8d 06 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 01 01 00 00 00 0e 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1677(l[0], l[1], 0, 1)
  01CE: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 6c 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 108)
  01F4: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 6d 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 109)
  021A: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 6b 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 107)
  0240: 5b 00 5a 00 00 00 28 00 00 00 02 04 14 00 00 01 05 00 00 00 17 26 0f 00 00 00 02 04 14 00 00 01 07 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[6] == 5 || l[6] == 7) goto L_02853A (else fallthrough; alternate target L_028508)
L_028508:
  0268: 5b 00 32 00 00 00 16 00 00 00 02 01 14 00 00 01 28 23 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 9000) goto L_02853A (else fallthrough; alternate target L_02851E)
L_02851E:
  027E: af 00 1a 00 00 00 01 d3 06 00 00 02 fe 13 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1747(l[0])
  0298: a2 00                                      RETURN         ; halt / return
L_02853A:
  029A: af 00 26 00 00 00 04 06 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 2a 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(l[0], 42)
  02C0: 5b 00 c8 01 00 00 16 00 00 00 02 01 14 00 00 01 e4 25 00 00 1b 00
        ; IF_EXPR  ; if !(l[3] > 9700) goto L_028728 (else fallthrough; alternate target L_028576)
L_028576:
  02D6: 5b 00 6e 01 00 00 16 00 00 00 02 03 14 00 00 01 90 01 00 00 19 00
        ; IF_EXPR  ; if !(l[5] < 400) goto L_0286E4 (else fallthrough; alternate target L_02858C)
L_02858C:
  02EC: 5b 00 7c 00 00 00 38 00 00 00 02 03 14 00 00 01 fa 00 00 00 19 27 0f 00 00 00 02 06 14 00 00 01 00 00 00 00 18 1d 27 0f 00 00 00 02 04 14 00 00 01 07 00 00 00 1c 1d 00
        ; IF_EXPR  ; if !(l[5] < 250 && l[8] <= 0 && l[6] != 7) goto L_028608 (else fallthrough; alternate target L_0285C4)
L_0285C4:
  0324: af 00 1a 00 00 00 01 d7 06 00 00 02 fe 13 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1751(l[0])
  033E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2a 00 00 00 01 64 00 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 42, 100)
  0362: 68 00 dc 00 00 00                          JMP            ; goto L_0286DE
L_028608:
  0368: 5b 00 7c 00 00 00 38 00 00 00 02 03 14 00 00 01 40 01 00 00 19 27 0f 00 00 00 02 06 14 00 00 01 00 00 00 00 18 1d 27 0f 00 00 00 02 04 14 00 00 01 05 00 00 00 1c 1d 00
        ; IF_EXPR  ; if !(l[5] < 320 && l[8] <= 0 && l[6] != 5) goto L_028684 (else fallthrough; alternate target L_028640)
L_028640:
  03A0: af 00 1a 00 00 00 01 d5 06 00 00 02 fe 13 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1749(l[0])
  03BA: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2a 00 00 00 01 90 01 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 42, 400)
  03DE: 68 00 60 00 00 00                          JMP            ; goto L_0286DE
L_028684:
  03E4: 5b 00 5a 00 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(l[8] <= 0) goto L_0286DE (else fallthrough; alternate target L_02869A)
L_02869A:
  03FA: af 00 1a 00 00 00 01 d3 06 00 00 02 fe 13 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1747(l[0])
  0414: af 00 2a 00 00 00 01 da 07 00 00 02 fe 13 00 00 02 ff 13 00 00 02 03 14 00 00 01 90 01 00 00 0e 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2010(l[0], l[1], l[5], 400)
L_0286DE:
  043E: 68 00 44 00 00 00                          JMP            ; goto L_028722
L_0286E4:
  0444: af 00 1a 00 00 00 01 d3 06 00 00 02 fe 13 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1747(l[0])
  045E: af 00 24 00 00 00 01 d8 07 00 00 02 fe 13 00 00 02 ff 13 00 00 01 90 01 00 00 0e 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2008(l[0], l[1], 400)
L_028722:
  0482: 68 00 b2 00 00 00                          JMP            ; goto L_0287D4
L_028728:
  0488: 5b 00 42 00 00 00 28 00 00 00 02 04 14 00 00 01 05 00 00 00 17 26 0f 00 00 00 02 04 14 00 00 01 07 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[6] == 5 || l[6] == 7) goto L_02876A (else fallthrough; alternate target L_028750)
L_028750:
  04B0: af 00 1a 00 00 00 01 d3 06 00 00 02 fe 13 00 00 0e 09 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1747(l[0])
L_02876A:
  04CA: 5b 00 46 00 00 00 16 00 00 00 02 03 14 00 00 01 90 01 00 00 19 00
        ; IF_EXPR  ; if !(l[5] < 400) goto L_0287B0 (else fallthrough; alternate target L_028780)
L_028780:
  04E0: af 00 2a 00 00 00 01 da 07 00 00 02 fe 13 00 00 02 ff 13 00 00 02 03 14 00 00 01 90 01 00 00 0e 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2010(l[0], l[1], l[5], 400)
  050A: 68 00 2a 00 00 00                          JMP            ; goto L_0287D4
L_0287B0:
  0510: af 00 24 00 00 00 01 d8 07 00 00 02 fe 13 00 00 02 ff 13 00 00 01 90 01 00 00 0e 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2008(l[0], l[1], 400)
L_0287D4:
  0534: af 00 20 00 00 00 01 02 08 00 00 02 fe 13 00 00 01 2a 00 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2050(l[0], 42)
