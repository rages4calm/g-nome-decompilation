; G-NOME script resource #1656 (script ordinal 271)
; script-image virtual address (relative): 0x00017156  size: 0x584 (1412 bytes)
; file offset: 0x0003080B   chunk: 0   fileIndex: 0
; instructions: 48  tables: 0  covered: 1412/1412

  0000: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 43 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 67)
  0026: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 66)
  004C: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  005E: af 00 14 00 00 00 04 08 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = -1
  0072: af 00 14 00 00 00 04 0b 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[13] = -1
  0086: 5b 00 36 00 00 00 28 00 00 00 02 03 14 00 00 10 26 15 00 00 00 02 02 14 00 00 01 08 00 00 00 01 01 00 00 00 13 17 1e 00
        ; IF_EXPR  ; if !(!(l[5]) || l[4] == 8 - 1) goto L_017212 (else fallthrough; alternate target L_017204)
L_017204:
  00AE: 02 00                                      NOP            ; nop();
  00B0: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_017212:
  00BC: 5b 00 38 00 00 00 2a 00 00 00 02 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 66 00 00 00 0d 0e 00 00 00 02 00 00 00 1b 00 00
        ; IF_EXPR  ; if !(l[3] > GetProperty(l[0], 102)) goto L_01724A (else fallthrough; alternate target L_01723C)
L_01723C:
  00E6: 02 00                                      NOP            ; nop();
  00E8: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_01724A:
  00F4: af 00 24 00 00 00 01 0f 01 00 00 04 05 14 00 00 04 06 14 00 00 04 07 14 00 00 0d 0e 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: GetCameraPos(&l[7], &l[8], &l[9])
  0118: af 00 20 00 00 00 04 08 14 00 00 01 7c 06 00 00 02 ff 13 00 00 0e 0e 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = script_1660(l[1])
  0138: 5b 00 24 00 00 00 18 00 00 00 02 08 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[10] == -1) goto L_0172B2 (else fallthrough; alternate target L_0172A6)
L_0172A6:
  0150: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0172B2:
  015C: 5b 00 6c 00 00 00 56 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 0a 00 00 00 02 22 07 00 00 10 1d 27 12 00 00 00 01 89 08 00 00 0e 0e 00 00 00 00 00 00 00 1d 27 1d 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 7e 00 00 00 0d 0e 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126))) goto L_01731E (else fallthrough; alternate target L_017308)
L_017308:
  01B2: af 00 16 00 00 00 01 6d 06 00 00 0e 0e 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1645()
L_01731E:
  01C8: af 00 2a 00 00 00 04 09 14 00 00 01 52 00 00 00 01 01 05 00 00 02 08 14 00 00 01 0b 00 00 00 0d 0e 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[11] = ARRAY_GET(1281, l[10], 11)
  01F2: 5b 00 2a 00 00 00 10 00 00 00 02 09 14 00 00 00
        ; IF_EXPR  ; if !(l[11]) goto L_017372 (else fallthrough; alternate target L_017358)
L_017358:
  0202: af 00 1a 00 00 00 01 da 01 00 00 02 09 14 00 00 0d 0e 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DSLoadWave(l[11])
L_017372:
  021C: af 00 2a 00 00 00 04 0a 14 00 00 01 52 00 00 00 01 01 05 00 00 02 08 14 00 00 01 14 00 00 00 0d 0e 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = ARRAY_GET(1281, l[10], 20)
  0246: 5b 00 2a 00 00 00 10 00 00 00 02 0a 14 00 00 00
        ; IF_EXPR  ; if !(l[12]) goto L_0173C6 (else fallthrough; alternate target L_0173AC)
L_0173AC:
  0256: af 00 1a 00 00 00 01 77 06 00 00 02 0a 14 00 00 0e 0e 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1655(l[12])
L_0173C6:
  0270: af 00 2a 00 00 00 04 0a 14 00 00 01 52 00 00 00 01 01 05 00 00 02 08 14 00 00 01 16 00 00 00 0d 0e 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = ARRAY_GET(1281, l[10], 22)
  029A: 5b 00 2a 00 00 00 10 00 00 00 02 0a 14 00 00 00
        ; IF_EXPR  ; if !(l[12]) goto L_01741A (else fallthrough; alternate target L_017400)
L_017400:
  02AA: af 00 1a 00 00 00 01 77 06 00 00 02 0a 14 00 00 0e 0e 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1655(l[12])
L_01741A:
  02C4: af 00 2a 00 00 00 04 0a 14 00 00 01 52 00 00 00 01 01 05 00 00 02 08 14 00 00 01 15 00 00 00 0d 0e 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = ARRAY_GET(1281, l[10], 21)
  02EE: 5b 00 2a 00 00 00 10 00 00 00 02 0a 14 00 00 00
        ; IF_EXPR  ; if !(l[12]) goto L_01746E (else fallthrough; alternate target L_017454)
L_017454:
  02FE: af 00 1a 00 00 00 01 77 06 00 00 02 0a 14 00 00 0e 0e 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1655(l[12])
L_01746E:
  0318: af 00 2a 00 00 00 04 0a 14 00 00 01 52 00 00 00 01 01 05 00 00 02 08 14 00 00 01 09 00 00 00 0d 0e 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = ARRAY_GET(1281, l[10], 9)
  0342: 5b 00 42 00 00 00 10 00 00 00 02 0a 14 00 00 00
        ; IF_EXPR  ; if !(l[12]) goto L_0174DA (else fallthrough; alternate target L_0174A8)
L_0174A8:
  0352: af 00 32 00 00 00 01 24 08 00 00 02 0a 14 00 00 02 05 14 00 00 02 06 14 00 00 02 07 14 00 00 0e 0e 00 00 00 03 00 00 00 0e 0e 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2084(CALL_SCRIPT_INDIRECT(l[12], l[7], l[8], l[9]))
L_0174DA:
  0384: af 00 2a 00 00 00 04 0b 14 00 00 01 80 06 00 00 02 fe 13 00 00 02 ff 13 00 00 02 01 14 00 00 0e 0e 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[13] = script_1664(l[0], l[1], l[3])
  03AE: 5b 00 30 00 00 00 18 00 00 00 02 0b 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[13] > -1) goto L_017534 (else fallthrough; alternate target L_01751C)
L_01751C:
  03C6: af 00 12 00 00 00 04 02 14 00 00 02 0b 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = l[13]
  03D8: 68 00 32 00 00 00                          JMP            ; goto L_017560
L_017534:
  03DE: af 00 2c 00 00 00 04 02 14 00 00 01 01 08 00 00 02 fe 13 00 00 01 43 00 00 00 0e 0e 00 00 00 02 00 00 00 01 01 00 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = script_2049(l[0], 67) - 1
L_017560:
  040A: af 00 2a 00 00 00 01 c1 00 00 00 02 03 14 00 00 02 ff 13 00 00 02 02 14 00 00 01 00 00 00 00 0d 0e 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], l[1], l[4], 0)
  0434: af 00 2a 00 00 00 01 c1 00 00 00 02 03 14 00 00 02 08 14 00 00 02 02 14 00 00 01 01 00 00 00 0d 0e 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], l[10], l[4], 1)
  045E: af 00 2a 00 00 00 01 c1 00 00 00 02 03 14 00 00 02 00 14 00 00 02 02 14 00 00 01 03 00 00 00 0d 0e 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], l[2], l[4], 3)
  0488: af 00 2a 00 00 00 01 c1 00 00 00 02 03 14 00 00 02 01 14 00 00 02 02 14 00 00 01 04 00 00 00 0d 0e 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], l[3], l[4], 4)
  04B2: af 00 2a 00 00 00 01 c1 00 00 00 02 03 14 00 00 01 01 00 00 00 02 02 14 00 00 01 02 00 00 00 0d 0e 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], 1, l[4], 2)
  04DC: 5b 00 6c 00 00 00 56 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 0a 00 00 00 02 22 07 00 00 10 1d 27 12 00 00 00 01 89 08 00 00 0e 0e 00 00 00 00 00 00 00 1d 27 1d 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 7e 00 00 00 0d 0e 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126))) goto L_01769E (else fallthrough; alternate target L_017688)
L_017688:
  0532: af 00 16 00 00 00 01 6c 06 00 00 0e 0e 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1644()
L_01769E:
  0548: 5b 00 2a 00 00 00 18 00 00 00 02 0b 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[13] > -1) goto L_0176C8 (else fallthrough; alternate target L_0176B6)
L_0176B6:
  0560: a1 00 0c 00 00 00 02 0b 14 00 00 00        RETURN_EXPR    ; return expr: l[13]
  056C: 68 00 18 00 00 00                          JMP            ; goto L_0176DA
L_0176C8:
  0572: a1 00 12 00 00 00 02 02 14 00 00 01 01 00 00 00 13 00
        ; RETURN_EXPR  ; return expr: l[4] - 1
