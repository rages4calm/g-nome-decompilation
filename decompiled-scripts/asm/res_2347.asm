; G-NOME script resource #2347 (script ordinal 808)
; script-image virtual address (relative): 0x0004287A  size: 0xEC (236 bytes)
; file offset: 0x0005BF2F   chunk: 2   fileIndex: 0
; instructions: 8  tables: 0  covered: 236/236

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_04288E (else fallthrough; alternate target L_04288C)
L_04288C:
  0012: a2 00                                      RETURN         ; halt / return
L_04288E:
  0014: af 00 2a 00 00 00 04 01 14 00 00 01 a9 01 00 00 02 fe 13 00 00 01 e8 07 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = existsGoal(l[0], 2024, 0)
  003E: 5b 00 6c 00 00 00 18 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[3] > -1) goto L_042924 (else fallthrough; alternate target L_0428D0)
L_0428D0:
  0056: af 00 2a 00 00 00 01 9f 01 00 00 02 fe 13 00 00 02 01 14 00 00 01 04 00 00 00 02 00 14 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setTaskField(l[0], l[3], 4, l[2])
  0080: af 00 24 00 00 00 01 aa 01 00 00 02 fe 13 00 00 02 01 14 00 00 02 ff 13 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: activateGoal(l[0], l[3], l[1])
  00A4: 68 00 48 00 00 00                          JMP            ; goto L_042966
L_042924:
  00AA: af 00 42 00 00 00 01 a5 01 00 00 02 fe 13 00 00 01 e8 07 00 00 02 ff 13 00 00 01 00 00 00 00 02 00 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 04 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: insertTask(l[0], 2024, l[1], 0, l[2], 0, 0, 0, 0)
