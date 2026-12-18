; G-NOME script resource #2022 (script ordinal 517)
; script-image virtual address (relative): 0x000287F4  size: 0x2AE (686 bytes)
; file offset: 0x00041EA9   chunk: 1   fileIndex: 0
; instructions: 18  tables: 0  covered: 686/686

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 60)
  0026: af 00 2a 00 00 00 04 00 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = getTaskField(l[0], l[1], 3)
  0050: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0062: 5b 00 90 00 00 00 54 00 00 00 02 00 14 00 00 10 26 22 00 00 00 01 17 01 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 0e 01 00 00 17 1e 26 1d 00 00 00 01 17 01 00 00 02 00 14 00 00 01 4d 00 00 00 0d 04 00 00 00 02 00 00 00 10 1e 00
        ; IF_EXPR  ; if !(!(l[2]) || GetProperty(l[2], 0) == 270 || !(GetProperty(l[2], 77))) goto L_0288E6 (else fallthrough; alternate target L_0288AA)
L_0288AA:
  00B6: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  00D6: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  00F0: a2 00                                      RETURN         ; halt / return
L_0288E6:
  00F2: 5b 00 26 00 00 00 24 00 00 00 01 17 01 00 00 02 00 14 00 00 01 76 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[2], 118)) goto L_02890C (else fallthrough; alternate target L_02890A)
L_02890A:
  0116: a2 00                                      RETURN         ; halt / return
L_02890C:
  0118: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 64 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 100)
  013C: af 00 3c 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 34 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 06 00 00 00 0d 04 00 00 00 03 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 52, getTaskField(l[0], l[1], 6))
  0178: af 00 2e 00 00 00 01 d6 07 00 00 02 fe 13 00 00 02 00 14 00 00 01 01 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 04 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2006(l[0], l[2], 1, 1, 0)
  01A6: af 00 2a 00 00 00 01 8d 06 00 00 02 fe 13 00 00 02 00 14 00 00 01 00 00 00 00 01 01 00 00 00 0e 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1677(l[0], l[2], 0, 1)
  01D0: 5b 00 1e 00 00 00 1c 00 00 00 02 4c 07 00 00 01 0a 00 00 00 16 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1868] % 10 == 0) goto L_0289E2 (else fallthrough; alternate target L_0289E0)
L_0289E0:
  01EC: 02 00                                      NOP            ; nop();
L_0289E2:
  01EE: 5b 00 c0 00 00 00 4c 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 04 00 00 00 0d 04 00 00 00 03 00 00 00 27 21 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 05 00 00 00 0d 04 00 00 00 03 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(getTaskField(l[0], l[1], 4) && getTaskField(l[0], l[1], 5)) goto L_028AA2 (else fallthrough; alternate target L_028A2E)
L_028A2E:
  023A: 5b 00 74 00 00 00 5a 00 00 00 01 3d 01 00 00 02 00 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 04 00 00 00 0d 04 00 00 00 03 00 00 00 0d 04 00 00 00 02 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 05 00 00 00 0d 04 00 00 00 03 00 00 00 1b 00 00
        ; IF_EXPR  ; if !(ObjectDistance(l[2], getTaskField(l[0], l[1], 4)) > getTaskField(l[0], l[1], 5)) goto L_028AA2 (else fallthrough; alternate target L_028A88)
L_028A88:
  0294: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
