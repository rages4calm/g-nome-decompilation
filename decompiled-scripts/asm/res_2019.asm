; G-NOME script resource #2019 (script ordinal 514)
; script-image virtual address (relative): 0x000279A6  size: 0x4C8 (1224 bytes)
; file offset: 0x0004105B   chunk: 1   fileIndex: 0
; instructions: 36  tables: 0  covered: 1224/1224

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 60)
  0026: af 00 2a 00 00 00 04 00 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = getTaskField(l[0], l[1], 3)
  0050: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 0)
  0076: 5b 00 32 00 00 00 16 00 00 00 02 01 14 00 00 01 c8 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[3] >= 200) goto L_027A4E (else fallthrough; alternate target L_027A32)
L_027A32:
  008C: af 00 1a 00 00 00 01 e6 07 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2022(l[0])
  00A6: a2 00                                      RETURN         ; halt / return
L_027A4E:
  00A8: 5b 00 e4 00 00 00 36 00 00 00 02 00 14 00 00 10 26 22 00 00 00 01 17 01 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 01 0e 01 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(!(l[2]) || GetProperty(l[2], 0) == 270) goto L_027B32 (else fallthrough; alternate target L_027A84)
L_027A84:
  00DE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 3e 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 62, 0)
  0102: af 00 1a 00 00 00 01 d7 07 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2007(l[0])
  011C: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  013C: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  0156: 5b 00 30 00 00 00 16 00 00 00 02 01 14 00 00 01 64 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 100) goto L_027B2C (else fallthrough; alternate target L_027B12)
L_027B12:
  016C: af 00 1a 00 00 00 01 d3 06 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1747(l[0])
L_027B2C:
  0186: 68 00 42 03 00 00                          JMP            ; goto L_027E6E
L_027B32:
  018C: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 2c 01 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 300)
  01B0: af 00 3c 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 34 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 06 00 00 00 0d 04 00 00 00 03 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 52, getTaskField(l[0], l[1], 6))
  01EC: af 00 2e 00 00 00 01 d6 07 00 00 02 fe 13 00 00 02 00 14 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 04 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2006(l[0], l[2], 1, 1, 1)
  021A: 5b 00 3c 00 00 00 16 00 00 00 02 01 14 00 00 01 64 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 100) goto L_027BFC (else fallthrough; alternate target L_027BD6)
L_027BD6:
  0230: af 00 20 00 00 00 01 e5 07 00 00 02 fe 13 00 00 02 00 14 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2021(l[0], l[2])
  0250: 68 00 26 00 00 00                          JMP            ; goto L_027C1C
L_027BFC:
  0256: af 00 20 00 00 00 01 e4 07 00 00 02 fe 13 00 00 02 00 14 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2020(l[0], l[2])
L_027C1C:
  0276: 5b 00 e4 00 00 00 4c 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 04 00 00 00 0d 04 00 00 00 03 00 00 00 27 21 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 05 00 00 00 0d 04 00 00 00 03 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(getTaskField(l[0], l[1], 4) && getTaskField(l[0], l[1], 5)) goto L_027D00 (else fallthrough; alternate target L_027C68)
L_027C68:
  02C2: 5b 00 98 00 00 00 5a 00 00 00 01 3d 01 00 00 02 00 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 04 00 00 00 0d 04 00 00 00 03 00 00 00 0d 04 00 00 00 02 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 05 00 00 00 0d 04 00 00 00 03 00 00 00 1b 00 00
        ; IF_EXPR  ; if !(ObjectDistance(l[2], getTaskField(l[0], l[1], 4)) > getTaskField(l[0], l[1], 5)) goto L_027D00 (else fallthrough; alternate target L_027CC2)
L_027CC2:
  031C: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 3e 00 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 62, 0)
  0340: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 04 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
L_027D00:
  035A: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3e 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 62)
  0380: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0392: 5b 00 18 01 00 00 28 00 00 00 02 02 14 00 00 01 00 00 00 00 1b 27 0f 00 00 00 02 02 14 00 00 02 00 14 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[4] > 0 && l[4] != l[2]) goto L_027E50 (else fallthrough; alternate target L_027D60)
L_027D60:
  03BA: af 00 26 00 00 00 04 03 14 00 00 01 3d 01 00 00 02 fe 13 00 00 02 02 14 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = ObjectDistance(l[0], l[4])
  03E0: 5b 00 a6 00 00 00 2a 00 00 00 02 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 6c 00 00 00 0d 06 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR  ; if !(l[5] < GetProperty(l[0], 108)) goto L_027E2C (else fallthrough; alternate target L_027DB0)
L_027DB0:
  040A: af 00 38 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 23 00 00 00 0d 06 00 00 00 02 00 00 00 01 02 00 00 00 15 0e 06 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], GetProperty(l[0], 35) / 2)
  0442: af 00 3e 00 00 00 01 f0 07 00 00 02 fe 13 00 00 02 02 14 00 00 01 18 01 00 00 02 02 14 00 00 0d 06 00 00 00 01 00 00 00 01 64 00 00 00 12 01 02 00 00 00 0e 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2032(l[0], l[4], GetRadius(l[4]) + 100, 2)
  0480: 68 00 2a 00 00 00                          JMP            ; goto L_027E50
L_027E2C:
  0486: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 3e 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 62, 0)
L_027E50:
  04AA: 5b 00 1e 00 00 00 1c 00 00 00 02 4c 07 00 00 01 0a 00 00 00 16 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1868] % 10 == 0) goto L_027E6E (else fallthrough; alternate target L_027E6C)
L_027E6C:
  04C6: 02 00                                      NOP            ; nop();
