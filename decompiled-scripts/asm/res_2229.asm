; G-NOME script resource #2229 (script ordinal 704)
; script-image virtual address (relative): 0x00036802  size: 0x4DA (1242 bytes)
; file offset: 0x0004FEB7   chunk: 2   fileIndex: 0
; instructions: 40  tables: 0  covered: 1242/1242

  0000: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 0)
  0026: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[1], 0)
  004C: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 30 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 48)
  0072: 5b 00 40 00 00 00 34 00 00 00 02 04 14 00 00 27 21 00 00 00 02 04 14 00 00 02 fe 13 00 00 02 ff 13 00 00 02 03 14 00 00 0e 0a 00 00 00 03 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[6] && CALL_SCRIPT_INDIRECT(l[6], l[0], l[1], l[5])) goto L_0368B4 (else fallthrough; alternate target L_0368A8)
L_0368A8:
  00A6: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_0368B4:
  00B2: 5b 00 56 00 00 00 4a 00 00 00 02 03 14 00 00 01 f0 00 00 00 19 27 0f 00 00 00 02 03 14 00 00 01 ed 00 00 00 1c 1d 27 21 00 00 00 01 c0 08 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0e 0a 00 00 00 03 00 00 00 1d 00
        ; IF_EXPR  ; if !(l[5] < 240 && l[5] != 237 && script_2240(l[0], l[1], 0)) goto L_03690A (else fallthrough; alternate target L_0368FE)
L_0368FE:
  00FC: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_03690A:
  0108: 5b 00 52 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_03695C (else fallthrough; alternate target L_03691A)
L_03691A:
  0118: a1 00 42 00 00 00 01 b7 08 00 00 02 fe 13 00 00 02 ff 13 00 00 01 bb 01 00 00 02 00 14 00 00 01 02 00 00 00 0d 0a 00 00 00 02 00 00 00 02 00 14 00 00 02 01 14 00 00 0e 0a 00 00 00 05 00 00 00 00 00
        ; RETURN_EXPR  ; return expr: script_2231(l[0], l[1], GetCallbackParm(l[2], 2), l[2], l[3])
L_03695C:
  015A: 5b 00 2e 00 00 00 16 00 00 00 02 03 14 00 00 01 64 00 00 00 19 00
        ; IF_EXPR  ; if !(l[5] < 100) goto L_03698A (else fallthrough; alternate target L_036972)
L_036972:
  0170: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0182: 68 00 80 00 00 00                          JMP            ; goto L_036A04
L_03698A:
  0188: af 00 2a 00 00 00 04 05 14 00 00 01 03 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 32 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ClumpToClump(l[0], l[1], 50)
  01B2: 5b 00 50 00 00 00 3c 00 00 00 01 f2 08 00 00 02 ff 13 00 00 01 17 01 00 00 02 ff 13 00 00 01 5c 00 00 00 0d 0a 00 00 00 02 00 00 00 02 05 14 00 00 0e 0a 00 00 00 03 00 00 00 00 00
        ; IF_EXPR  ; if !(script_2290(l[1], GetProperty(l[1], 92), l[7])) goto L_036A04 (else fallthrough; alternate target L_0369F0)
L_0369F0:
  01EE: af 00 14 00 00 00 04 05 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = -1
L_036A04:
  0202: 5b 00 cc 02 00 00 18 00 00 00 02 05 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[7] > -1) goto L_036CD0 (else fallthrough; alternate target L_036A1C)
L_036A1C:
  021A: af 00 20 00 00 00 04 08 14 00 00 01 0c 08 00 00 02 fe 13 00 00 0e 0b 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = script_2060(l[0])
  023A: 5b 00 40 00 00 00 28 00 00 00 02 03 14 00 00 01 a0 00 00 00 1a 27 0f 00 00 00 02 03 14 00 00 01 b6 00 00 00 18 1d 00 00
        ; IF_EXPR  ; if !(l[5] >= 160 && l[5] <= 182) goto L_036A7C (else fallthrough; alternate target L_036A64)
L_036A64:
  0262: af 00 12 00 00 00 04 07 14 00 00 01 9e 1b 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 7070
  0274: 68 00 18 00 00 00                          JMP            ; goto L_036A8E
L_036A7C:
  027A: af 00 12 00 00 00 04 07 14 00 00 01 16 24 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 9238
L_036A8E:
  028C: af 00 30 00 00 00 04 06 14 00 00 01 09 01 00 00 02 fe 13 00 00 01 00 00 00 00 02 ff 13 00 00 02 05 14 00 00 0d 0c 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = DotProduct2D(l[0], 0, l[1], l[7])
  02BC: 5b 00 0c 01 00 00 28 00 00 00 02 08 14 00 00 01 00 00 00 00 1a 27 0f 00 00 00 02 06 14 00 00 02 07 14 00 00 1b 1d 00 00
        ; IF_EXPR  ; if !(l[10] >= 0 && l[8] > l[9]) goto L_036BCA (else fallthrough; alternate target L_036AE6)
L_036AE6:
  02E4: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_036B26 (else fallthrough; alternate target L_036AFC)
L_036AFC:
  02FA: af 00 2a 00 00 00 01 46 01 00 00 02 cd 03 00 00 01 0a 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 0c 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_326(g[973], 10, 0, 0)
L_036B26:
  0324: af 00 1a 00 00 00 01 53 01 00 00 02 fe 13 00 00 0d 0c 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: RevertPosition(l[0])
  033E: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 0)
  035E: af 00 20 00 00 00 01 0e 08 00 00 02 fe 13 00 00 01 0a 00 00 00 0f 0e 0c 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], -10)
  037E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 46 00 00 00 02 ff 13 00 00 0d 0c 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 70, l[1])
  03A2: af 00 20 00 00 00 02 da 03 00 00 02 ff 13 00 00 02 fe 13 00 00 0e 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[986], l[1], l[0])
  03C2: 68 00 0c 01 00 00                          JMP            ; goto L_036CD0
L_036BCA:
  03C8: 5b 00 06 01 00 00 28 00 00 00 02 08 14 00 00 01 00 00 00 00 19 27 10 00 00 00 02 06 14 00 00 02 07 14 00 00 0f 19 1d 00
        ; IF_EXPR  ; if !(l[10] < 0 && l[8] < -(l[9])) goto L_036CD0 (else fallthrough; alternate target L_036BF2)
L_036BF2:
  03F0: 5b 00 40 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_036C32 (else fallthrough; alternate target L_036C08)
L_036C08:
  0406: af 00 2a 00 00 00 01 46 01 00 00 02 cd 03 00 00 01 0a 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 0c 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_326(g[973], 10, 0, 0)
L_036C32:
  0430: af 00 1a 00 00 00 01 53 01 00 00 02 fe 13 00 00 0d 0c 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: RevertPosition(l[0])
  044A: af 00 20 00 00 00 01 10 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(l[0], 0)
  046A: af 00 20 00 00 00 01 0e 08 00 00 02 fe 13 00 00 01 0a 00 00 00 0e 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], 10)
  048A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 46 00 00 00 02 ff 13 00 00 0d 0c 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 70, l[1])
  04AE: af 00 20 00 00 00 02 da 03 00 00 02 ff 13 00 00 02 fe 13 00 00 0e 0c 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[986], l[1], l[0])
L_036CD0:
  04CE: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
