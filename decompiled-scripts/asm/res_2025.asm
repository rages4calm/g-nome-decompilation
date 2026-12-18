; G-NOME script resource #2025 (script ordinal 520)
; script-image virtual address (relative): 0x00028E70  size: 0x452 (1106 bytes)
; file offset: 0x00042525   chunk: 1   fileIndex: 0
; instructions: 36  tables: 0  covered: 1106/1106

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 60)
  0026: 5b 00 4e 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_028EE4 (else fallthrough; alternate target L_028EA8)
L_028EA8:
  0038: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  0058: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  0072: a2 00                                      RETURN         ; halt / return
L_028EE4:
  0074: 5b 00 66 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 01 c8 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 200) goto L_028F4A (else fallthrough; alternate target L_028F0E)
L_028F0E:
  009E: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 05 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  00BE: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  00D8: a2 00                                      RETURN         ; halt / return
L_028F4A:
  00DA: af 00 2a 00 00 00 04 03 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 03 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = getTaskField(l[0], l[1], 3)
  0104: 5b 00 72 00 00 00 36 00 00 00 02 03 14 00 00 10 26 22 00 00 00 01 17 01 00 00 02 03 14 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 01 0e 01 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(!(l[5]) || GetProperty(l[5], 0) == 270) goto L_028FE6 (else fallthrough; alternate target L_028FAA)
L_028FAA:
  013A: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  015A: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  0174: a2 00                                      RETURN         ; halt / return
L_028FE6:
  0176: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 12 00 00 00 01 2c 01 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 18, 300)
  019A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 34 00 00 00 01 c8 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 52, 200)
  01BE: af 00 2e 00 00 00 01 d6 07 00 00 02 fe 13 00 00 02 03 14 00 00 01 01 00 00 00 01 01 00 00 00 01 01 00 00 00 0e 06 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2006(l[0], l[5], 1, 1, 1)
  01EC: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 6b 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 107)
  0212: 5b 00 30 01 00 00 24 00 00 00 01 20 08 00 00 02 03 14 00 00 02 fe 13 00 00 0e 07 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_2080(l[5], l[0]))) goto L_0291B2 (else fallthrough; alternate target L_0290A6)
L_0290A6:
  0236: af 00 26 00 00 00 04 05 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 6d 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetProperty(l[0], 109)
  025C: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 03 14 00 00 01 3b 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[5], 59)
  0282: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3b 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 59)
  02A8: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 01 0d 09 00 00 02 01 14 00 00 02 00 14 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(2317, l[3], l[2])
  02D2: 5b 00 6a 00 00 00 2e 00 00 00 02 05 14 00 00 01 58 1b 00 00 19 26 15 00 00 00 02 4c 07 00 00 02 02 14 00 00 13 01 06 00 00 00 1b 1e 00 00
        ; IF_EXPR  ; if !(l[7] < 7000 || g[1868] - l[4] > 6) goto L_0291AC (else fallthrough; alternate target L_029170)
L_029170:
  0300: af 00 20 00 00 00 01 a7 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: completeTask(l[0], l[1])
  0320: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 08 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  033A: a2 00                                      RETURN         ; halt / return
L_0291AC:
  033C: 68 00 46 00 00 00                          JMP            ; goto L_0291F2
L_0291B2:
  0342: 5b 00 40 00 00 00 16 00 00 00 02 04 14 00 00 01 de 26 00 00 1b 00
        ; IF_EXPR  ; if !(l[6] > 9950) goto L_0291F2 (else fallthrough; alternate target L_0291C8)
L_0291C8:
  0358: af 00 2a 00 00 00 01 8d 06 00 00 02 fe 13 00 00 02 03 14 00 00 01 00 00 00 00 01 01 00 00 00 0e 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1677(l[0], l[5], 0, 1)
L_0291F2:
  0382: 5b 00 86 00 00 00 3c 00 00 00 02 04 14 00 00 01 28 23 00 00 0f 19 26 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 6c 00 00 00 0d 08 00 00 00 02 00 00 00 01 e8 03 00 00 1b 1e 00 00
        ; IF_EXPR  ; if !(l[6] < -9000 || GetProperty(l[0], 108) > 1000) goto L_029278 (else fallthrough; alternate target L_02922E)
L_02922E:
  03BE: af 00 20 00 00 00 01 0d 08 00 00 02 fe 13 00 00 01 06 00 00 00 0e 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2061(l[0], 6)
  03DE: af 00 24 00 00 00 01 f1 07 00 00 02 fe 13 00 00 02 03 14 00 00 01 02 00 00 00 0e 08 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2033(l[0], l[5], 2)
  0402: 68 00 50 00 00 00                          JMP            ; goto L_0292C2
L_029278:
  0408: af 00 20 00 00 00 01 0d 08 00 00 02 fe 13 00 00 01 06 00 00 00 0e 08 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2061(l[0], 6)
  0428: af 00 2a 00 00 00 01 f0 07 00 00 02 fe 13 00 00 02 03 14 00 00 01 e8 03 00 00 01 02 00 00 00 0e 08 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2032(l[0], l[5], 1000, 2)
