; G-NOME script resource #1681 (script ordinal 296)
; script-image virtual address (relative): 0x00019974  size: 0x606 (1542 bytes)
; file offset: 0x00033029   chunk: 1   fileIndex: 0
; instructions: 49  tables: 0  covered: 1542/1542

  0000: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 66)
  0026: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 02 14 00 00 02 ff 13 00 00 01 05 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[4], l[1], 5)
  0050: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0062: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0074: 5b 00 22 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 0) goto L_019A0A (else fallthrough; alternate target L_0199FE)
L_0199FE:
  008A: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_019A0A:
  0096: 5b 00 72 00 00 00 4e 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 08 00 00 00 02 00 00 00 01 64 00 00 00 19 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8a 00 00 00 0d 08 00 00 00 02 00 00 00 02 4c 07 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 100 && GetProperty(l[0], 138) < g[1868]) goto L_019A7C (else fallthrough; alternate target L_019A58)
L_019A58:
  00E4: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 65 00 00 00 01 01 00 00 00 0d 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 101, 1)
L_019A7C:
  0108: af 00 2a 00 00 00 04 05 14 00 00 01 52 00 00 00 02 02 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ARRAY_GET(l[4], l[1], 0)
  0132: 5b 00 36 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_019ADC (else fallthrough; alternate target L_019ABC)
L_019ABC:
  0148: af 00 20 00 00 00 01 67 06 00 00 02 fe 13 00 00 02 05 14 00 00 0e 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1639(l[0], l[7])
L_019ADC:
  0168: af 00 2a 00 00 00 04 06 14 00 00 01 52 00 00 00 02 02 14 00 00 02 ff 13 00 00 01 01 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = ARRAY_GET(l[4], l[1], 1)
  0192: af 00 2a 00 00 00 04 07 14 00 00 01 52 00 00 00 01 01 05 00 00 02 06 14 00 00 01 08 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = ARRAY_GET(1281, l[8], 8)
  01BC: 5b 00 40 00 00 00 16 00 00 00 02 07 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[9] == 0) goto L_019B70 (else fallthrough; alternate target L_019B46)
L_019B46:
  01D2: af 00 12 00 00 00 04 01 14 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[2]
  01E4: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  01F6: 68 00 78 00 00 00                          JMP            ; goto L_019BE2
L_019B70:
  01FC: af 00 1a 00 00 00 04 01 14 00 00 28 02 07 14 00 00 01 05 00 00 00 14 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = &l[3] - l[9] * 5
  0216: af 00 1e 00 00 00 04 01 14 00 00 02 01 14 00 00 02 00 14 00 00 14 01 2c 01 00 00 15 08 00
        ; EVAL_EXPR  ; eval: l[3] = l[3] * l[2] / 300
  0234: 5b 00 28 00 00 00 16 00 00 00 02 01 14 00 00 01 05 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 5) goto L_019BD0 (else fallthrough; alternate target L_019BBE)
L_019BBE:
  024A: af 00 12 00 00 00 04 01 14 00 00 01 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 5
L_019BD0:
  025C: af 00 12 00 00 00 04 04 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 1
L_019BE2:
  026E: af 00 18 00 00 00 04 03 14 00 00 02 03 14 00 00 02 01 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[5] = l[5] - l[3]
  0286: af 00 12 00 00 00 04 08 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 0
  0298: 5b 00 76 00 00 00 2e 00 00 00 01 52 00 00 00 01 01 05 00 00 02 06 14 00 00 01 01 00 00 00 0d 0b 00 00 00 03 00 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(1281, l[8], 1) == 1) goto L_019C82 (else fallthrough; alternate target L_019C3A)
L_019C3A:
  02C6: af 00 12 00 00 00 04 08 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = 1
  02D8: 5b 00 36 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_019C82 (else fallthrough; alternate target L_019C62)
L_019C62:
  02EE: af 00 20 00 00 00 01 67 06 00 00 02 fe 13 00 00 02 05 14 00 00 0e 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1639(l[0], l[7])
L_019C82:
  030E: 5b 00 c2 02 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(l[5] <= 0) goto L_019F44 (else fallthrough; alternate target L_019C98)
L_019C98:
  0324: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0336: 5b 00 4e 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0b 00 00 00 02 00 00 00 01 64 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 100) goto L_019CF8 (else fallthrough; alternate target L_019CD4)
L_019CD4:
  0360: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 65 00 00 00 01 05 00 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 101, 5)
L_019CF8:
  0384: 5b 00 96 01 00 00 34 00 00 00 02 05 14 00 00 01 20 00 00 00 17 27 1c 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8d 00 00 00 0d 0b 00 00 00 02 00 00 00 1d 00
        ; IF_EXPR  ; if !(l[7] == 32 && GetProperty(l[0], 141)) goto L_019E8E (else fallthrough; alternate target L_019D2C)
L_019D2C:
  03B8: af 00 32 00 00 00 01 71 06 00 00 01 17 01 00 00 02 fe 13 00 00 01 8d 00 00 00 0d 0b 00 00 00 02 00 00 00 02 fe 13 00 00 0e 0b 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1649(GetProperty(l[0], 141), l[0])
  03EA: 5b 00 30 01 00 00 2e 00 00 00 01 52 00 00 00 02 02 14 00 00 02 ff 13 00 00 01 03 00 00 00 0d 0b 00 00 00 03 00 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[4], l[1], 3) <= 0) goto L_019E8E (else fallthrough; alternate target L_019D8C)
L_019D8C:
  0418: 5b 00 6c 00 00 00 56 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 0a 00 00 00 02 22 07 00 00 10 1d 27 12 00 00 00 01 89 08 00 00 0e 0b 00 00 00 00 00 00 00 1d 27 1d 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 7e 00 00 00 0d 0b 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126))) goto L_019DF8 (else fallthrough; alternate target L_019DE2)
L_019DE2:
  046E: af 00 16 00 00 00 01 6d 06 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1645()
L_019DF8:
  0484: af 00 2a 00 00 00 01 c1 00 00 00 02 02 14 00 00 01 00 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[4], 0, l[1], 0)
  04AE: 5b 00 6c 00 00 00 56 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 0a 00 00 00 02 22 07 00 00 10 1d 27 12 00 00 00 01 89 08 00 00 0e 0b 00 00 00 00 00 00 00 1d 27 1d 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 7e 00 00 00 0d 0b 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[0] == g[973] && !(g[1826]) && script_2185() && !(GetProperty(l[0], 126))) goto L_019E8E (else fallthrough; alternate target L_019E78)
L_019E78:
  0504: af 00 16 00 00 00 01 6c 06 00 00 0e 0b 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1644()
L_019E8E:
  051A: 5b 00 b6 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_019F44 (else fallthrough; alternate target L_019EA4)
L_019EA4:
  0530: af 00 20 00 00 00 01 67 06 00 00 02 fe 13 00 00 02 05 14 00 00 0e 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1639(l[0], l[7])
  0550: 5b 00 80 00 00 00 10 00 00 00 02 08 14 00 00 00
        ; IF_EXPR  ; if !(l[10]) goto L_019F44 (else fallthrough; alternate target L_019ED4)
L_019ED4:
  0560: 5b 00 46 00 00 00 16 00 00 00 02 05 14 00 00 01 20 00 00 00 17 00
        ; IF_EXPR  ; if !(l[7] == 32) goto L_019F1A (else fallthrough; alternate target L_019EEA)
L_019EEA:
  0576: af 00 2a 00 00 00 01 4e 01 00 00 01 32 09 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(2354, 1, 1, 1)
  05A0: 68 00 30 00 00 00                          JMP            ; goto L_019F44
L_019F1A:
  05A6: af 00 2a 00 00 00 01 4e 01 00 00 01 6f 00 00 00 01 01 00 00 00 01 01 00 00 00 01 00 00 00 00 0e 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_334(111, 1, 1, 0)
L_019F44:
  05D0: af 00 2a 00 00 00 01 c1 00 00 00 02 02 14 00 00 02 03 14 00 00 02 ff 13 00 00 01 05 00 00 00 0d 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[4], l[5], l[1], 5)
  05FA: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
