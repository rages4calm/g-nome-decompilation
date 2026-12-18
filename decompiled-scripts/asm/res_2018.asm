; G-NOME script resource #2018 (script ordinal 513)
; script-image virtual address (relative): 0x000276F4  size: 0x2B2 (690 bytes)
; file offset: 0x00040DA9   chunk: 1   fileIndex: 0
; instructions: 19  tables: 0  covered: 690/690

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 60)
  0026: af 00 2a 00 00 00 04 00 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = getTaskField(l[0], l[1], 3)
  0050: af 00 2a 00 00 00 04 01 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 05 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = getTaskField(l[0], l[1], 5)
  007A: 5b 00 66 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 c8 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 200) goto L_0277D4 (else fallthrough; alternate target L_027798)
L_027798:
  00A4: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  00C4: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  00DE: a2 00                                      RETURN         ; halt / return
L_0277D4:
  00E0: 5b 00 98 01 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_02796C (else fallthrough; alternate target L_0277E4)
L_0277E4:
  00F0: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 2c 01 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 300)
  0114: af 00 3c 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 34 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 06 00 00 00 0d 04 00 00 00 03 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 52, getTaskField(l[0], l[1], 6))
  0150: af 00 2e 00 00 00 01 d6 07 00 00 02 fe 13 00 00 02 00 14 00 00 01 01 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 04 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2006(l[0], l[2], 1, 1, 0)
  017E: 5b 00 c2 00 00 00 4e 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 6c 00 00 00 0d 04 00 00 00 02 00 00 00 01 04 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 04 00 00 00 0d 04 00 00 00 03 00 00 00 14 01 03 00 00 00 15 1b 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 108) > 4 * getTaskField(l[0], l[1], 4) / 3) goto L_027934 (else fallthrough; alternate target L_0278C0)
L_0278C0:
  01CC: af 00 32 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 23 00 00 00 0d 04 00 00 00 02 00 00 00 0e 04 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], GetProperty(l[0], 35))
  01FE: af 00 3c 00 00 00 01 d8 07 00 00 02 fe 13 00 00 02 00 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 04 00 00 00 0d 04 00 00 00 03 00 00 00 0e 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2008(l[0], l[2], getTaskField(l[0], l[1], 4))
  023A: 68 00 38 00 00 00                          JMP            ; goto L_027966
L_027934:
  0240: af 00 32 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 17 01 00 00 02 00 14 00 00 01 22 00 00 00 0d 04 00 00 00 02 00 00 00 0e 04 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], GetProperty(l[2], 34))
L_027966:
  0272: 68 00 40 00 00 00                          JMP            ; goto L_0279A6
L_02796C:
  0278: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  0298: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
