; G-NOME script resource #9374 (script ordinal 2282)
; script-image virtual address (relative): 0x000F2564  size: 0x1E2 (482 bytes)
; file offset: 0x0010BC19   chunk: 9   fileIndex: 0
; instructions: 24  tables: 0  covered: 482/482

  0000: af 00 26 00 00 00 04 01 14 00 00 01 99 00 00 00 01 01 00 00 00 01 64 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = RANDOM_RANGE(1, 100)
  0026: 5b 00 40 00 00 00 16 00 00 00 02 01 14 00 00 01 0a 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 10) goto L_0F25CA (else fallthrough; alternate target L_0F25A0)
L_0F25A0:
  003C: af 00 12 00 00 00 04 ff 13 00 00 01 16 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 22
  004E: af 00 12 00 00 00 04 00 14 00 00 01 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 3
  0060: 68 00 ea 00 00 00                          JMP            ; goto L_0F26AE
L_0F25CA:
  0066: 5b 00 40 00 00 00 16 00 00 00 02 01 14 00 00 01 19 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 25) goto L_0F260A (else fallthrough; alternate target L_0F25E0)
L_0F25E0:
  007C: af 00 12 00 00 00 04 ff 13 00 00 01 17 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 23
  008E: af 00 12 00 00 00 04 00 14 00 00 01 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 5
  00A0: 68 00 aa 00 00 00                          JMP            ; goto L_0F26AE
L_0F260A:
  00A6: 5b 00 40 00 00 00 16 00 00 00 02 01 14 00 00 01 37 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 55) goto L_0F264A (else fallthrough; alternate target L_0F2620)
L_0F2620:
  00BC: af 00 12 00 00 00 04 ff 13 00 00 01 14 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 20
  00CE: af 00 12 00 00 00 04 00 14 00 00 01 32 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 50
  00E0: 68 00 6a 00 00 00                          JMP            ; goto L_0F26AE
L_0F264A:
  00E6: 5b 00 40 00 00 00 16 00 00 00 02 01 14 00 00 01 4b 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 75) goto L_0F268A (else fallthrough; alternate target L_0F2660)
L_0F2660:
  00FC: af 00 12 00 00 00 04 ff 13 00 00 01 08 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 8
  010E: af 00 12 00 00 00 04 00 14 00 00 01 0a 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 10
  0120: 68 00 2a 00 00 00                          JMP            ; goto L_0F26AE
L_0F268A:
  0126: af 00 12 00 00 00 04 ff 13 00 00 01 19 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 25
  0138: af 00 12 00 00 00 04 00 14 00 00 01 02 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 2
L_0F26AE:
  014A: af 00 14 00 00 00 04 02 14 00 00 01 01 00 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = -1
  015E: 5b 00 5a 00 00 00 2a 00 00 00 01 81 06 00 00 02 fe 13 00 00 01 02 00 00 00 0e 05 00 00 00 02 00 00 00 01 01 00 00 00 0f 1b 00
        ; IF_EXPR  ; if !(script_1665(l[0], 2) > -1) goto L_0F271C (else fallthrough; alternate target L_0F26EC)
L_0F26EC:
  0188: af 00 2a 00 00 00 01 7a 06 00 00 02 fe 13 00 00 01 02 00 00 00 02 ff 13 00 00 02 00 14 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1658(l[0], 2, l[1], l[2])
  01B2: 68 00 30 00 00 00                          JMP            ; goto L_0F2746
L_0F271C:
  01B8: af 00 2a 00 00 00 01 78 06 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 01 02 00 00 00 0e 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1656(l[0], l[1], l[2], 2)
