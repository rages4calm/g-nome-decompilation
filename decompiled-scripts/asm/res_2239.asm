; G-NOME script resource #2239 (script ordinal 714)
; script-image virtual address (relative): 0x00037BB8  size: 0x656 (1622 bytes)
; file offset: 0x0005126D   chunk: 2   fileIndex: 0
; instructions: 48  tables: 0  covered: 1622/1622

  0000: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 0)
  0026: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[1], 0)
  004C: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 30 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 48)
  0072: af 00 20 00 00 00 04 05 14 00 00 01 0c 08 00 00 02 fe 13 00 00 0e 08 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = script_2060(l[0])
  0092: 5b 00 40 00 00 00 34 00 00 00 02 04 14 00 00 27 21 00 00 00 02 04 14 00 00 02 fe 13 00 00 02 ff 13 00 00 02 03 14 00 00 0e 0b 00 00 00 03 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[6] && CALL_SCRIPT_INDIRECT(l[6], l[0], l[1], l[5])) goto L_037C8A (else fallthrough; alternate target L_037C7E)
L_037C7E:
  00C6: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_037C8A:
  00D2: 5b 00 52 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_037CDC (else fallthrough; alternate target L_037C9A)
L_037C9A:
  00E2: a1 00 42 00 00 00 01 b7 08 00 00 02 fe 13 00 00 02 ff 13 00 00 01 bb 01 00 00 02 00 14 00 00 01 02 00 00 00 0d 0b 00 00 00 02 00 00 00 02 00 14 00 00 02 01 14 00 00 0e 0b 00 00 00 05 00 00 00 00 00
        ; RETURN_EXPR  ; return expr: script_2231(l[0], l[1], GetCallbackParm(l[2], 2), l[2], l[3])
L_037CDC:
  0124: 5b 00 f0 02 00 00 16 00 00 00 02 03 14 00 00 01 64 00 00 00 19 00
        ; IF_EXPR  ; if !(l[5] < 100) goto L_037FCC (else fallthrough; alternate target L_037CF2)
L_037CF2:
  013A: 5b 00 78 00 00 00 6c 00 00 00 02 05 14 00 00 01 00 00 00 00 17 26 1d 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 0b 00 00 00 02 00 00 00 10 1e 26 35 00 00 00 01 21 08 00 00 02 fe 13 00 00 01 36 00 00 00 0e 0b 00 00 00 02 00 00 00 01 21 08 00 00 02 ff 13 00 00 01 36 00 00 00 0e 0b 00 00 00 02 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[7] == 0 || !(GetProperty(l[0], 77)) || script_2081(l[0], 54) == script_2081(l[1], 54)) goto L_037D6A (else fallthrough; alternate target L_037D5E)
L_037D5E:
  01A6: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_037D6A:
  01B2: af 00 30 00 00 00 04 07 14 00 00 01 09 01 00 00 02 fe 13 00 00 01 00 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0b 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = DotProduct2D(l[0], 0, l[1], 0)
  01E2: 5b 00 56 00 00 00 4a 00 00 00 02 05 14 00 00 01 00 00 00 00 1b 27 0f 00 00 00 02 07 14 00 00 01 9e 1b 00 00 1b 1d 26 21 00 00 00 02 05 14 00 00 01 00 00 00 00 19 27 10 00 00 00 02 07 14 00 00 01 9e 1b 00 00 0f 19 1d 1e 00
        ; IF_EXPR  ; if !(l[7] > 0 && l[9] > 7070 || l[7] < 0 && l[9] < -7070) goto L_037DF0 (else fallthrough; alternate target L_037DE4)
L_037DE4:
  022C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_037DF0:
  0238: af 00 2a 00 00 00 04 06 14 00 00 01 03 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 64 00 00 00 0d 0b 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ClumpToClump(l[0], l[1], 100)
  0262: 5b 00 78 00 00 00 66 00 00 00 02 06 14 00 00 01 00 00 00 00 18 26 34 00 00 00 01 f2 08 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 5c 00 00 00 0d 0b 00 00 00 02 00 00 00 02 06 14 00 00 0e 0b 00 00 00 03 00 00 00 1e 26 17 00 00 00 01 96 08 00 00 02 ff 13 00 00 0e 0b 00 00 00 01 00 00 00 1e 00 00
        ; IF_EXPR  ; if !(l[8] <= 0 || script_2290(l[0], GetProperty(l[0], 92), l[8]) || script_2198(l[1])) goto L_037E92 (else fallthrough; alternate target L_037E80)
L_037E80:
  02C8: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  02D4: 68 00 40 01 00 00                          JMP            ; goto L_037FCC
L_037E92:
  02DA: 5b 00 2e 01 00 00 60 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 8c 00 00 00 0d 0b 00 00 00 02 00 00 00 10 27 3a 00 00 00 02 d6 03 00 00 10 26 2e 00 00 00 02 d6 03 00 00 27 23 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 ff 13 00 00 0d 0b 00 00 00 02 00 00 00 01 01 00 00 00 0f 1c 1d 1e 1d 00
        ; IF_EXPR  ; if !(!(GetProperty(l[1], 140)) && (!(g[982]) || g[982] && ListElemPosition(g[1987], l[1]) != -1)) goto L_037FC0 (else fallthrough; alternate target L_037EF2)
L_037EF2:
  033A: af 00 34 00 00 00 01 42 01 00 00 02 ff 13 00 00 01 40 00 00 00 01 00 00 00 00 01 00 00 00 00 01 14 00 00 00 01 00 00 00 00 0d 0b 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectPlayWave(l[1], 64, 0, 0, 20, 0)
  036E: 5b 00 50 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_037F76 (else fallthrough; alternate target L_037F36)
L_037F36:
  037E: af 00 20 00 00 00 01 11 1f 00 00 02 fe 13 00 00 01 32 00 00 00 0e 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7953(l[0], 50)
  039E: af 00 20 00 00 00 01 dc 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2268(l[0], l[1])
L_037F76:
  03BE: af 00 38 00 00 00 01 1e 08 00 00 02 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 0b 00 00 00 02 00 00 00 01 00 00 00 00 0e 0b 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2078(l[1], GetProperty(l[0], 77), 0)
  03F6: a1 00 0c 00 00 00 01 02 00 00 00 00        RETURN_EXPR    ; return expr: 2
  0402: 68 00 12 00 00 00                          JMP            ; goto L_037FCC
L_037FC0:
  0408: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_037FCC:
  0414: 5b 00 4c 00 00 00 16 00 00 00 02 03 14 00 00 01 e9 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 233) goto L_038018 (else fallthrough; alternate target L_037FE2)
L_037FE2:
  042A: 5b 00 36 00 00 00 2a 00 00 00 02 fe 13 00 00 01 17 01 00 00 02 ff 13 00 00 01 2c 00 00 00 0d 0b 00 00 00 02 00 00 00 17 00 00
        ; IF_EXPR  ; if !(l[0] == GetProperty(l[1], 44)) goto L_038018 (else fallthrough; alternate target L_03800C)
L_03800C:
  0454: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_038018:
  0460: af 00 20 00 00 00 04 05 14 00 00 01 0c 08 00 00 02 fe 13 00 00 0e 0b 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = script_2060(l[0])
  0480: af 00 12 00 00 00 04 08 14 00 00 01 16 24 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 9238
  0492: 5b 00 40 00 00 00 2e 00 00 00 01 c3 01 00 00 02 fe 13 00 00 02 ff 13 00 00 02 08 14 00 00 01 01 00 00 00 0d 0b 00 00 00 04 00 00 00 00 00
        ; IF_EXPR  ; if !(DeflectObject(l[0], l[1], l[10], 1)) goto L_03808A (else fallthrough; alternate target L_038078)
L_038078:
  04C0: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  04CC: 68 00 bc 00 00 00                          JMP            ; goto L_038140
L_03808A:
  04D2: af 00 20 00 00 00 01 b8 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2232(l[0], l[1])
  04F2: af 00 1a 00 00 00 01 53 01 00 00 02 fe 13 00 00 0d 0b 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: RevertPosition(l[0])
  050C: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 0)
  052C: 5b 00 3c 00 00 00 16 00 00 00 02 05 14 00 00 01 00 00 00 00 1a 00
        ; IF_EXPR  ; if !(l[7] >= 0) goto L_038120 (else fallthrough; alternate target L_0380FA)
L_0380FA:
  0542: af 00 20 00 00 00 01 0e 08 00 00 02 fe 13 00 00 01 14 00 00 00 0f 0e 0b 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], -20)
  0562: 68 00 26 00 00 00                          JMP            ; goto L_038140
L_038120:
  0568: af 00 20 00 00 00 01 0e 08 00 00 02 fe 13 00 00 01 14 00 00 00 0e 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], 20)
L_038140:
  0588: af 00 30 00 00 00 04 07 14 00 00 01 08 01 00 00 02 fe 13 00 00 01 00 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0b 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = DotProduct(l[0], 0, l[1], 0)
  05B8: 5b 00 72 00 00 00 24 00 00 00 01 03 00 00 00 02 07 14 00 00 0d 0b 00 00 00 01 00 00 00 01 4c 1d 00 00 1b 00
        ; IF_EXPR  ; if !(ABS(l[9]) > 7500) goto L_0381E2 (else fallthrough; alternate target L_038194)
L_038194:
  05DC: 5b 00 4e 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0b 00 00 00 02 00 00 00 01 c8 00 00 00 1b 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) > 200) goto L_0381E2 (else fallthrough; alternate target L_0381BE)
L_0381BE:
  0606: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 46 00 00 00 02 ff 13 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 70, l[1])
L_0381E2:
  062A: af 00 20 00 00 00 02 da 03 00 00 02 ff 13 00 00 02 fe 13 00 00 0e 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[986], l[1], l[0])
  064A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
