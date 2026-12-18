; G-NOME script resource #2077 (script ordinal 572)
; script-image virtual address (relative): 0x0002CD24  size: 0x308 (776 bytes)
; file offset: 0x000463D9   chunk: 1   fileIndex: 0
; instructions: 25  tables: 0  covered: 776/776

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 0a 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 10)
  0026: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 16 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 22)
  004C: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 1f 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 31)
  0072: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 1d 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 29)
  0098: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 18 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 24)
  00BE: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 1b 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 27)
  00E4: 5b 00 1c 01 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_02CF24 (else fallthrough; alternate target L_02CE18)
L_02CE18:
  00F4: 5b 00 5c 00 00 00 28 00 00 00 02 00 14 00 00 02 01 14 00 00 17 26 0f 00 00 00 02 00 14 00 00 02 02 14 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[2] == l[3] || l[2] == l[4]) goto L_02CE74 (else fallthrough; alternate target L_02CE40)
L_02CE40:
  011C: af 00 2e 00 00 00 01 54 01 00 00 02 fe 13 00 00 02 00 14 00 00 01 00 00 00 00 02 04 14 00 00 02 03 14 00 00 0d 07 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: RotateSubClump(l[0], l[2], 0, l[6], l[5])
  014A: 68 00 b0 00 00 00                          JMP            ; goto L_02CF1E
L_02CE74:
  0150: af 00 2e 00 00 00 01 54 01 00 00 02 fe 13 00 00 02 00 14 00 00 01 00 00 00 00 01 00 00 00 00 02 03 14 00 00 0d 07 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: RotateSubClump(l[0], l[2], 0, 0, l[5])
  017E: 5b 00 3e 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_02CEE0 (else fallthrough; alternate target L_02CEB2)
L_02CEB2:
  018E: af 00 2e 00 00 00 01 54 01 00 00 02 fe 13 00 00 02 01 14 00 00 01 00 00 00 00 02 04 14 00 00 01 00 00 00 00 0d 07 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: RotateSubClump(l[0], l[3], 0, l[6], 0)
L_02CEE0:
  01BC: 5b 00 3e 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_02CF1E (else fallthrough; alternate target L_02CEF0)
L_02CEF0:
  01CC: af 00 2e 00 00 00 01 54 01 00 00 02 fe 13 00 00 02 02 14 00 00 01 00 00 00 00 02 04 14 00 00 01 00 00 00 00 0d 07 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: RotateSubClump(l[0], l[4], 0, l[6], 0)
L_02CF1E:
  01FA: 68 00 82 00 00 00                          JMP            ; goto L_02CFA0
L_02CF24:
  0200: 5b 00 3e 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_02CF62 (else fallthrough; alternate target L_02CF34)
L_02CF34:
  0210: af 00 2e 00 00 00 01 54 01 00 00 02 fe 13 00 00 02 01 14 00 00 01 00 00 00 00 02 04 14 00 00 01 00 00 00 00 0d 07 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: RotateSubClump(l[0], l[3], 0, l[6], 0)
L_02CF62:
  023E: 5b 00 3e 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_02CFA0 (else fallthrough; alternate target L_02CF72)
L_02CF72:
  024E: af 00 2e 00 00 00 01 54 01 00 00 02 fe 13 00 00 02 02 14 00 00 01 00 00 00 00 02 04 14 00 00 01 00 00 00 00 0d 07 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: RotateSubClump(l[0], l[4], 0, l[6], 0)
L_02CFA0:
  027C: 5b 00 8c 00 00 00 2a 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 12 00 00 00 01 89 08 00 00 0e 07 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(l[0] == g[973] && script_2185()) goto L_02D02C (else fallthrough; alternate target L_02CFCA)
L_02CFCA:
  02A6: 5b 00 48 00 00 00 28 00 00 00 02 ff 13 00 00 02 01 14 00 00 1c 27 0f 00 00 00 02 ff 13 00 00 02 02 14 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[1] != l[3] && l[1] != l[4]) goto L_02D012 (else fallthrough; alternate target L_02CFF2)
L_02CFF2:
  02CE: af 00 1a 00 00 00 01 5e 01 00 00 02 04 14 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraPitch(l[6])
  02E8: 68 00 20 00 00 00                          JMP            ; goto L_02D02C
L_02D012:
  02EE: af 00 1a 00 00 00 01 5e 01 00 00 01 00 00 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: SetCameraPitch(0)
