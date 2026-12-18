; G-NOME script resource #2016 (script ordinal 511)
; script-image virtual address (relative): 0x00026F88  size: 0x2B4 (692 bytes)
; file offset: 0x0004063D   chunk: 1   fileIndex: 0
; instructions: 19  tables: 0  covered: 692/692

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 60)
  0026: af 00 2a 00 00 00 04 00 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = getTaskField(l[0], l[1], 3)
  0050: 5b 00 66 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 01 c8 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 200) goto L_02703E (else fallthrough; alternate target L_027002)
L_027002:
  007A: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  009A: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  00B4: a2 00                                      RETURN         ; halt / return
L_02703E:
  00B6: 5b 00 3e 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_02707C (else fallthrough; alternate target L_02704E)
L_02704E:
  00C6: af 00 2e 00 00 00 01 d6 07 00 00 02 fe 13 00 00 02 00 14 00 00 01 01 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 03 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2006(l[0], l[2], 1, 0, 0)
L_02707C:
  00F4: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 5e 01 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 350)
  0118: af 00 3c 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 34 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 06 00 00 00 0d 03 00 00 00 03 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 52, getTaskField(l[0], l[1], 6))
  0154: 5b 00 a8 00 00 00 4e 00 00 00 02 00 14 00 00 10 26 3a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 6c 00 00 00 0d 03 00 00 00 02 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 04 00 00 00 0d 03 00 00 00 03 00 00 00 19 1e 00 00
        ; IF_EXPR  ; if !(!(l[2]) || GetProperty(l[0], 108) < getTaskField(l[0], l[1], 4)) goto L_027184 (else fallthrough; alternate target L_02712A)
L_02712A:
  01A2: af 00 1a 00 00 00 01 d7 07 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2007(l[0])
  01BC: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  01DC: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  01F6: 68 00 be 00 00 00                          JMP            ; goto L_02723C
L_027184:
  01FC: 5b 00 44 00 00 00 24 00 00 00 01 0c 08 00 00 02 fe 13 00 00 0e 03 00 00 00 01 00 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(script_2060(l[0]) == 0) goto L_0271C8 (else fallthrough; alternate target L_0271A8)
L_0271A8:
  0220: af 00 20 00 00 00 01 0d 08 00 00 02 fe 13 00 00 01 06 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2061(l[0], 6)
L_0271C8:
  0240: af 00 38 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 05 00 00 00 0d 03 00 00 00 03 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], getTaskField(l[0], l[1], 5))
  0278: af 00 3c 00 00 00 01 d8 07 00 00 02 fe 13 00 00 02 00 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 04 00 00 00 0d 03 00 00 00 03 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2008(l[0], l[2], getTaskField(l[0], l[1], 4))
