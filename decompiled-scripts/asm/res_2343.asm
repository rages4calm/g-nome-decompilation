; G-NOME script resource #2343 (script ordinal 804)
; script-image virtual address (relative): 0x00042468  size: 0xDE (222 bytes)
; file offset: 0x0005BB1D   chunk: 2   fileIndex: 0
; instructions: 7  tables: 0  covered: 222/222

  0000: 5b 00 30 00 00 00 2e 00 00 00 02 fe 13 00 00 10 26 0a 00 00 00 02 ff 13 00 00 10 1e 26 0f 00 00 00 02 fe 13 00 00 02 ff 13 00 00 17 1e 00
        ; IF_EXPR  ; if !(!(l[0]) || !(l[1]) || l[0] == l[1]) goto L_042498 (else fallthrough; alternate target L_042496)
L_042496:
  002E: a2 00                                      RETURN         ; halt / return
L_042498:
  0030: af 00 2a 00 00 00 04 01 14 00 00 01 a9 01 00 00 02 fe 13 00 00 01 e3 07 00 00 02 ff 13 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = existsGoal(l[0], 2019, l[1])
  005A: 5b 00 42 00 00 00 18 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[3] > -1) goto L_042504 (else fallthrough; alternate target L_0424DA)
L_0424DA:
  0072: af 00 24 00 00 00 01 aa 01 00 00 02 fe 13 00 00 02 01 14 00 00 02 00 14 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: activateGoal(l[0], l[3], l[2])
  0096: 68 00 48 00 00 00                          JMP            ; goto L_042546
L_042504:
  009C: af 00 42 00 00 00 01 a3 01 00 00 02 fe 13 00 00 01 e3 07 00 00 02 00 14 00 00 02 ff 13 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 04 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(l[0], 2019, l[2], l[1], 0, 0, 0, 0, 0)
