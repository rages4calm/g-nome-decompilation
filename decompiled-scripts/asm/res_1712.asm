; G-NOME script resource #1712 (script ordinal 327)
; script-image virtual address (relative): 0x0001CC32  size: 0x336 (822 bytes)
; file offset: 0x000362E7   chunk: 1   fileIndex: 0
; instructions: 29  tables: 0  covered: 822/822

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 0)
  0026: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 77)
  004C: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 4d 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[1], 77)
  0072: 5b 00 30 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8c 00 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 140)) goto L_01CCD4 (else fallthrough; alternate target L_01CCC8)
L_01CCC8:
  0096: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_01CCD4:
  00A2: 5b 00 34 00 00 00 28 00 00 00 02 00 14 00 00 01 e7 00 00 00 1a 26 0f 00 00 00 02 fe 13 00 00 02 ff 13 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[2] >= 231 || l[0] == l[1]) goto L_01CD08 (else fallthrough; alternate target L_01CCFC)
L_01CCFC:
  00CA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_01CD08:
  00D6: 5b 00 4e 00 00 00 16 00 00 00 02 00 14 00 00 01 64 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 100) goto L_01CD56 (else fallthrough; alternate target L_01CD1E)
L_01CD1E:
  00EC: af 00 24 00 00 00 01 1e 08 00 00 02 fe 13 00 00 02 02 14 00 00 01 00 00 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2078(l[0], l[4], 0)
  0110: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
  011E: 68 00 0c 02 00 00                          JMP            ; goto L_01CF5C
L_01CD56:
  0124: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 78)
  014A: 5b 00 36 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_01CDB2 (else fallthrough; alternate target L_01CD92)
L_01CD92:
  0160: af 00 20 00 00 00 01 28 08 00 00 02 03 14 00 00 01 00 00 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2088(l[5], 0)
L_01CDB2:
  0180: 5b 00 34 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_01CDE6 (else fallthrough; alternate target L_01CDC2)
L_01CDC2:
  0190: af 00 24 00 00 00 01 1e 08 00 00 02 03 14 00 00 02 02 14 00 00 01 00 00 00 00 0e 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2078(l[5], l[4], 0)
L_01CDE6:
  01B4: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 4d 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 77, 0)
  01D8: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 4e 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 78, 0)
  01FC: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 0)
  021C: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 25 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 37, 0)
  0240: af 00 24 00 00 00 01 78 01 00 00 02 fe 13 00 00 01 00 00 00 00 01 02 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetTargetAxisAngle(l[0], 0, 2)
  0264: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 17 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 23, 0)
  0288: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 6f 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 111, 0)
  02AC: af 00 1a 00 00 00 01 82 01 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_386(l[0])
  02C6: af 00 1a 00 00 00 01 a1 01 00 00 02 fe 13 00 00 0d 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: clearTaskList(l[0])
  02E0: af 00 1a 00 00 00 01 a6 01 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_422(l[0])
  02FA: 5b 00 30 00 00 00 16 00 00 00 02 fe 13 00 00 02 13 07 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1811]) goto L_01CF5C (else fallthrough; alternate target L_01CF42)
L_01CF42:
  0310: af 00 1a 00 00 00 01 6e 03 00 00 02 cd 03 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_878(g[973])
L_01CF5C:
  032A: a1 00 0c 00 00 00 02 fe 13 00 00 00        RETURN_EXPR    ; return expr: l[0]
