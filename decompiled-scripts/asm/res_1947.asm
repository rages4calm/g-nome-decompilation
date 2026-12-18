; G-NOME script resource #1947 (script ordinal 444)
; script-image virtual address (relative): 0x00022528  size: 0x320 (800 bytes)
; file offset: 0x0003BBDD   chunk: 1   fileIndex: 0
; instructions: 27  tables: 0  covered: 800/800

  0000: 5b 00 20 03 00 00 10 00 00 00 02 cd 03 00 00 00
        ; IF_EXPR  ; if !(g[973]) goto L_022848 (else fallthrough; alternate target L_022538)
L_022538:
  0010: 5b 00 2c 00 00 00 2a 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 00 00 00 00 0d 00 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 0) < 100) goto L_022564 (else fallthrough; alternate target L_022562)
L_022562:
  003A: a2 00                                      RETURN         ; halt / return
L_022564:
  003C: af 00 26 00 00 00 04 fe 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 45 00 00 00 0d 01 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = GetProperty(g[973], 69)
  0062: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0074: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 12 00 00 00 01 88 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 18, 5000)
  0098: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 13 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 19, 0)
  00BC: af 00 24 00 00 00 01 7a 01 00 00 02 cd 03 00 00 01 00 00 00 00 01 18 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetTargetTwistAngle(g[973], 0, 24)
  00E0: 5b 00 ec 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0226F4 (else fallthrough; alternate target L_022618)
L_022618:
  00F0: af 00 2a 00 00 00 01 4e 01 00 00 01 79 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(121, 1, 1, 1)
  011A: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 cd 03 00 00 01 45 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(g[973], 69)
  0140: af 00 2a 00 00 00 04 ff 13 00 00 01 a9 01 00 00 02 cd 03 00 00 01 e0 07 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = existsGoal(g[973], 2016, l[1])
  016A: 5b 00 38 00 00 00 18 00 00 00 02 ff 13 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[1] > -1) goto L_0226CA (else fallthrough; alternate target L_0226AA)
L_0226AA:
  0182: af 00 20 00 00 00 01 a7 01 00 00 02 cd 03 00 00 02 ff 13 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(g[973], l[1])
L_0226CA:
  01A2: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 45 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 69, 0)
  01C6: 68 00 5a 01 00 00                          JMP            ; goto L_022848
L_0226F4:
  01CC: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 45 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 69, 0)
  01F0: af 00 18 00 00 00 04 ff 13 00 00 04 d1 04 00 00 02 d6 04 00 00 03 08 00
        ; EVAL_EXPR  ; eval: l[1] = *(uint32_t*)(&g[1233] + (g[1238])*4)
  0208: 5b 00 24 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_022754 (else fallthrough; alternate target L_022742)
L_022742:
  021A: af 00 12 00 00 00 04 ff 13 00 00 02 13 07 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = g[1811]
L_022754:
  022C: 5b 00 f4 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_022848 (else fallthrough; alternate target L_022764)
L_022764:
  023C: af 00 26 00 00 00 04 00 14 00 00 01 ac 01 00 00 02 cd 03 00 00 0d 03 00 00 00 01 00 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = getHighestPriority(g[973]) + 1
  0262: af 00 34 00 00 00 04 01 14 00 00 01 29 09 00 00 02 cd 03 00 00 02 ff 13 00 00 02 00 14 00 00 01 64 00 00 00 01 64 00 00 00 0e 04 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_2345(g[973], l[1], l[2], 100, 100)
  0296: 5b 00 8a 00 00 00 18 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[3] > -1) goto L_022848 (else fallthrough; alternate target L_0227D6)
L_0227D6:
  02AE: af 00 2a 00 00 00 01 4e 01 00 00 01 78 00 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(120, 1, 1, 1)
  02D8: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 45 00 00 00 02 ff 13 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 69, l[1])
  02FC: af 00 24 00 00 00 01 74 01 00 00 02 cd 03 00 00 01 13 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[973], 19, 0)
