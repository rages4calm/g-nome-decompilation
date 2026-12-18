; G-NOME script resource #2349 (script ordinal 810)
; script-image virtual address (relative): 0x00042A98  size: 0x132 (306 bytes)
; file offset: 0x0005C14D   chunk: 2   fileIndex: 0
; instructions: 9  tables: 0  covered: 306/306

  0000: 5b 00 30 00 00 00 2e 00 00 00 02 fe 13 00 00 10 26 0a 00 00 00 02 ff 13 00 00 10 1e 26 0f 00 00 00 02 fe 13 00 00 02 ff 13 00 00 17 1e 00
        ; IF_EXPR  ; if !(!(l[0]) || !(l[1]) || l[0] == l[1]) goto L_042AC8 (else fallthrough; alternate target L_042AC6)
L_042AC6:
  002E: a2 00                                      RETURN         ; halt / return
L_042AC8:
  0030: af 00 2a 00 00 00 04 03 14 00 00 01 a9 01 00 00 02 fe 13 00 00 01 ed 07 00 00 02 ff 13 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = existsGoal(l[0], 2029, l[1])
  005A: 5b 00 96 00 00 00 18 00 00 00 02 03 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[5] > -1) goto L_042B88 (else fallthrough; alternate target L_042B0A)
L_042B0A:
  0072: af 00 2a 00 00 00 01 9f 01 00 00 02 fe 13 00 00 02 03 14 00 00 01 04 00 00 00 02 01 14 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setTaskField(l[0], l[5], 4, l[3])
  009C: af 00 2a 00 00 00 01 9f 01 00 00 02 fe 13 00 00 02 03 14 00 00 01 05 00 00 00 02 02 14 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setTaskField(l[0], l[5], 5, l[4])
  00C6: af 00 24 00 00 00 01 aa 01 00 00 02 fe 13 00 00 02 03 14 00 00 02 00 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: activateGoal(l[0], l[5], l[2])
  00EA: 68 00 48 00 00 00                          JMP            ; goto L_042BCA
L_042B88:
  00F0: af 00 42 00 00 00 01 a5 01 00 00 02 fe 13 00 00 01 ed 07 00 00 02 00 14 00 00 02 ff 13 00 00 02 01 14 00 00 02 02 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 06 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: insertTask(l[0], 2029, l[2], l[1], l[3], l[4], 0, 0, 0)
