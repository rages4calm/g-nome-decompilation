; G-NOME script resource #2330 (script ordinal 791)
; script-image virtual address (relative): 0x00040E08  size: 0x288 (648 bytes)
; file offset: 0x0005A4BD   chunk: 2   fileIndex: 0
; instructions: 21  tables: 0  covered: 648/648

  0000: 5b 00 2c 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 02 00 00 00 02 00 00 00 01 01 00 00 00 0f 1b 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 77) > -1) goto L_040E34 (else fallthrough; alternate target L_040E32)
L_040E32:
  002A: a2 00                                      RETURN         ; halt / return
L_040E34:
  002C: af 00 26 00 00 00 04 00 14 00 00 01 ac 01 00 00 02 fe 13 00 00 0d 03 00 00 00 01 00 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = getHighestPriority(l[0]) + 1
  0052: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0064: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0076: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0088: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  009A: 5b 00 ee 01 00 00 20 00 00 00 01 19 09 00 00 02 fe 13 00 00 0e 07 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(script_2329(l[0]))) goto L_041090 (else fallthrough; alternate target L_040EC2)
L_040EC2:
  00BA: 5b 00 ce 01 00 00 20 00 00 00 01 18 09 00 00 02 fe 13 00 00 0e 07 00 00 00 01 00 00 00 10 00 00
        ; IF_EXPR  ; if !(!(script_2328(l[0]))) goto L_041090 (else fallthrough; alternate target L_040EE2)
L_040EE2:
  00DA: af 00 26 00 00 00 04 02 14 00 00 01 1b 09 00 00 02 ff 13 00 00 01 04 00 00 00 0e 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = script_2331(l[1], 4)
  0100: 5b 00 36 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_040F3E (else fallthrough; alternate target L_040F18)
L_040F18:
  0110: af 00 26 00 00 00 04 04 14 00 00 01 3d 01 00 00 02 fe 13 00 00 02 02 14 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = ObjectDistance(l[0], l[4])
L_040F3E:
  0136: 5b 00 52 01 00 00 34 00 00 00 02 02 14 00 00 27 22 00 00 00 01 3d 01 00 00 02 fe 13 00 00 02 02 14 00 00 0d 07 00 00 00 02 00 00 00 01 70 17 00 00 19 1d 00
        ; IF_EXPR  ; if !(l[4] && ObjectDistance(l[0], l[4]) < 6000) goto L_041090 (else fallthrough; alternate target L_040F72)
L_040F72:
  016A: 5b 00 1e 01 00 00 2a 00 00 00 01 17 09 00 00 02 02 14 00 00 02 fe 13 00 00 0e 07 00 00 00 02 00 00 00 01 02 00 00 00 19 00 00
        ; IF_EXPR  ; if !(script_2327(l[4], l[0]) < 2) goto L_041090 (else fallthrough; alternate target L_040F9C)
L_040F9C:
  0194: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 60)
  01BA: af 00 2a 00 00 00 04 01 14 00 00 01 a9 01 00 00 02 fe 13 00 00 01 e3 07 00 00 02 02 14 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = existsGoal(l[0], 2019, l[4])
  01E4: 5b 00 42 00 00 00 18 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[3] > -1) goto L_04102E (else fallthrough; alternate target L_041004)
L_041004:
  01FC: af 00 24 00 00 00 01 aa 01 00 00 02 fe 13 00 00 02 01 14 00 00 02 00 14 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: activateGoal(l[0], l[3], l[2])
  0220: 68 00 48 00 00 00                          JMP            ; goto L_041070
L_04102E:
  0226: af 00 42 00 00 00 01 a5 01 00 00 02 fe 13 00 00 01 e3 07 00 00 02 00 14 00 00 02 02 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 03 14 00 00 0d 07 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: insertTask(l[0], 2019, l[2], l[4], 0, 0, 0, 0, l[5])
L_041070:
  0268: af 00 20 00 00 00 01 15 09 00 00 02 fe 13 00 00 02 02 14 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2325(l[0], l[4])
