; G-NOME script resource #2233 (script ordinal 708)
; script-image virtual address (relative): 0x0003720C  size: 0x256 (598 bytes)
; file offset: 0x000508C1   chunk: 2   fileIndex: 0
; instructions: 22  tables: 0  covered: 598/598

  0000: af 00 20 00 00 00 04 03 14 00 00 01 0c 08 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = script_2060(l[0])
  0020: af 00 12 00 00 00 04 04 14 00 00 01 ac 26 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 9900
  0032: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0044: af 00 26 00 00 00 04 06 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(l[0], 0)
  006A: 5b 00 e0 01 00 00 16 00 00 00 02 02 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[4] > 0) goto L_037456 (else fallthrough; alternate target L_03728C)
L_03728C:
  0080: af 00 34 00 00 00 04 07 14 00 00 01 c2 01 00 00 02 fe 13 00 00 02 01 14 00 00 02 ff 13 00 00 02 04 14 00 00 01 01 00 00 00 0d 0a 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = DeflectHotspot(l[0], l[3], l[1], l[6], 1)
  00B4: 5b 00 4a 01 00 00 12 00 00 00 02 07 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[9])) goto L_03740A (else fallthrough; alternate target L_0372D2)
L_0372D2:
  00C6: 5b 00 48 00 00 00 28 00 00 00 02 00 14 00 00 01 02 00 00 00 1c 27 0f 00 00 00 02 00 14 00 00 01 0b 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[2] != 2 && l[2] != 11) goto L_03731A (else fallthrough; alternate target L_0372FA)
L_0372FA:
  00EE: af 00 20 00 00 00 01 b8 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2232(l[0], l[1])
L_03731A:
  010E: af 00 1a 00 00 00 01 53 01 00 00 02 fe 13 00 00 0d 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: RevertPosition(l[0])
  0128: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 0)
  0148: 5b 00 72 00 00 00 16 00 00 00 02 00 14 00 00 01 02 00 00 00 1c 00
        ; IF_EXPR  ; if !(l[2] != 2) goto L_0373C6 (else fallthrough; alternate target L_03736A)
L_03736A:
  015E: 5b 00 3c 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[5] >= 0) goto L_0373A6 (else fallthrough; alternate target L_037380)
L_037380:
  0174: af 00 20 00 00 00 01 0e 08 00 00 02 fe 13 00 00 01 14 00 00 00 0f 0e 0a 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], -20)
  0194: 68 00 26 00 00 00                          JMP            ; goto L_0373C6
L_0373A6:
  019A: af 00 20 00 00 00 01 0e 08 00 00 02 fe 13 00 00 01 14 00 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], 20)
L_0373C6:
  01BA: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 46 00 00 00 02 ff 13 00 00 0d 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 70, l[1])
  01DE: af 00 20 00 00 00 02 da 03 00 00 02 ff 13 00 00 02 fe 13 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[986], l[1], l[0])
L_03740A:
  01FE: 5b 00 3a 00 00 00 16 00 00 00 02 00 14 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 2) goto L_037444 (else fallthrough; alternate target L_037420)
L_037420:
  0214: af 00 24 00 00 00 01 b6 08 00 00 02 fe 13 00 00 01 07 00 00 00 01 08 00 00 00 0e 0a 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2230(l[0], 7, 8)
L_037444:
  0238: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
L_037456:
  024A: a1 00 0c 00 00 00 02 05 14 00 00 00        RETURN_EXPR    ; return expr: l[7]
