; G-NOME script resource #2345 (script ordinal 806)
; script-image virtual address (relative): 0x00042668  size: 0x150 (336 bytes)
; file offset: 0x0005BD1D   chunk: 2   fileIndex: 0
; instructions: 10  tables: 0  covered: 336/336

  0000: 5b 00 3c 00 00 00 2e 00 00 00 02 fe 13 00 00 10 26 0a 00 00 00 02 ff 13 00 00 10 1e 26 0f 00 00 00 02 fe 13 00 00 02 ff 13 00 00 17 1e 00
        ; IF_EXPR  ; if !(!(l[0]) || !(l[1]) || l[0] == l[1]) goto L_0426A4 (else fallthrough; alternate target L_042696)
L_042696:
  002E: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
L_0426A4:
  003C: af 00 2a 00 00 00 04 03 14 00 00 01 a9 01 00 00 02 fe 13 00 00 01 e0 07 00 00 02 ff 13 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = existsGoal(l[0], 2016, l[1])
  0066: 5b 00 96 00 00 00 18 00 00 00 02 03 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[5] > -1) goto L_042764 (else fallthrough; alternate target L_0426E6)
L_0426E6:
  007E: af 00 2a 00 00 00 01 9f 01 00 00 02 fe 13 00 00 02 03 14 00 00 01 04 00 00 00 02 01 14 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setTaskField(l[0], l[5], 4, l[3])
  00A8: af 00 2a 00 00 00 01 9f 01 00 00 02 fe 13 00 00 02 03 14 00 00 01 05 00 00 00 02 02 14 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setTaskField(l[0], l[5], 5, l[4])
  00D2: af 00 24 00 00 00 01 aa 01 00 00 02 fe 13 00 00 02 03 14 00 00 02 00 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: activateGoal(l[0], l[5], l[2])
  00F6: 68 00 4e 00 00 00                          JMP            ; goto L_0427AC
L_042764:
  00FC: af 00 48 00 00 00 04 03 14 00 00 01 a3 01 00 00 02 fe 13 00 00 01 e0 07 00 00 02 00 14 00 00 02 ff 13 00 00 02 01 14 00 00 02 02 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 06 00 00 00 09 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = setCurrentTask(l[0], 2016, l[2], l[1], l[3], l[4], 0, 0, 0)
L_0427AC:
  0144: a1 00 0c 00 00 00 02 03 14 00 00 00        RETURN_EXPR    ; return expr: l[5]
