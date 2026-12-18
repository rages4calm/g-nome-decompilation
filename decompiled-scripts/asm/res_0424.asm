; G-NOME script resource #424 (script ordinal 133)
; script-image virtual address (relative): 0x00008292  size: 0x348 (840 bytes)
; file offset: 0x00021947   chunk: 0   fileIndex: 0
; instructions: 30  tables: 0  covered: 840/840

  0000: af 00 20 00 00 00 04 01 14 00 00 01 11 09 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_2321(l[0])
  0020: af 00 20 00 00 00 04 02 14 00 00 01 11 09 00 00 02 ff 13 00 00 0e 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = script_2321(l[1])
  0040: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 60)
  0066: 5b 00 4e 00 00 00 18 00 00 00 02 03 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[5] > -1) goto L_008346 (else fallthrough; alternate target L_008310)
L_008310:
  007E: af 00 30 00 00 00 04 04 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 03 14 00 00 01 08 00 00 00 0d 07 00 00 00 03 00 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[6] = getTaskField(l[0], l[5], 8) + 1
  00AE: 68 00 1a 00 00 00                          JMP            ; goto L_00835A
L_008346:
  00B4: af 00 14 00 00 00 04 04 14 00 00 01 02 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = -2
L_00835A:
  00C8: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 01 0c 09 00 00 02 01 14 00 00 02 02 14 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(2316, l[3], l[4])
  00F2: 5b 00 48 00 00 00 12 00 00 00 02 00 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[2])) goto L_0083CC (else fallthrough; alternate target L_008396)
L_008396:
  0104: af 00 12 00 00 00 04 00 14 00 00 01 32 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 50
  0116: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 34 00 00 00 01 32 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 52, 50)
L_0083CC:
  013A: 5b 00 36 01 00 00 24 00 00 00 01 22 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 08 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(script_2082(l[0], l[1])) goto L_008502 (else fallthrough; alternate target L_0083F0)
L_0083F0:
  015E: 5b 00 0c 01 00 00 3a 00 00 00 02 00 14 00 00 10 26 27 00 00 00 01 52 00 00 00 01 0c 09 00 00 02 01 14 00 00 02 02 14 00 00 0d 08 00 00 00 03 00 00 00 02 00 14 00 00 1a 1e 00
        ; IF_EXPR  ; if !(!(l[2]) || ARRAY_GET(2316, l[3], l[4]) >= l[2]) goto L_0084FC (else fallthrough; alternate target L_00842A)
L_00842A:
  0198: af 00 2a 00 00 00 04 06 14 00 00 01 a9 01 00 00 02 fe 13 00 00 01 e3 07 00 00 02 ff 13 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = existsGoal(l[0], 2019, l[1])
  01C2: 5b 00 60 00 00 00 18 00 00 00 02 06 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[8] > -1) goto L_0084B4 (else fallthrough; alternate target L_00846C)
L_00846C:
  01DA: 5b 00 1e 00 00 00 16 00 00 00 02 06 14 00 00 02 03 14 00 00 17 00
        ; IF_EXPR  ; if !(l[8] == l[5]) goto L_00848A (else fallthrough; alternate target L_008482)
L_008482:
  01F0: a2 00                                      RETURN         ; halt / return
  01F2: 68 00 2a 00 00 00                          JMP            ; goto L_0084AE
L_00848A:
  01F8: af 00 24 00 00 00 01 aa 01 00 00 02 fe 13 00 00 02 06 14 00 00 02 04 14 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: activateGoal(l[0], l[8], l[6])
L_0084AE:
  021C: 68 00 4e 00 00 00                          JMP            ; goto L_0084FC
L_0084B4:
  0222: af 00 48 00 00 00 04 04 14 00 00 01 a5 01 00 00 02 fe 13 00 00 01 e3 07 00 00 02 04 14 00 00 02 ff 13 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 03 14 00 00 0d 09 00 00 00 09 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = insertTask(l[0], 2019, l[6], l[1], 0, 0, 0, 0, l[5])
L_0084FC:
  026A: 68 00 de 00 00 00                          JMP            ; goto L_0085DA
L_008502:
  0270: af 00 2a 00 00 00 04 06 14 00 00 01 a9 01 00 00 02 fe 13 00 00 01 eb 07 00 00 02 ff 13 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = existsGoal(l[0], 2027, l[1])
  029A: 5b 00 60 00 00 00 18 00 00 00 02 06 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[8] > -1) goto L_00858C (else fallthrough; alternate target L_008544)
L_008544:
  02B2: 5b 00 1e 00 00 00 16 00 00 00 02 06 14 00 00 02 03 14 00 00 17 00
        ; IF_EXPR  ; if !(l[8] == l[5]) goto L_008562 (else fallthrough; alternate target L_00855A)
L_00855A:
  02C8: a2 00                                      RETURN         ; halt / return
  02CA: 68 00 2a 00 00 00                          JMP            ; goto L_008586
L_008562:
  02D0: af 00 24 00 00 00 01 aa 01 00 00 02 fe 13 00 00 02 06 14 00 00 02 04 14 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: activateGoal(l[0], l[8], l[6])
L_008586:
  02F4: 68 00 54 00 00 00                          JMP            ; goto L_0085DA
L_00858C:
  02FA: af 00 4e 00 00 00 04 04 14 00 00 01 a5 01 00 00 02 fe 13 00 00 01 eb 07 00 00 02 04 14 00 00 02 ff 13 00 00 02 4c 07 00 00 01 0a 00 00 00 12 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 03 14 00 00 0d 09 00 00 00 09 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = insertTask(l[0], 2027, l[6], l[1], g[1868] + 10, 0, 0, 0, l[5])
