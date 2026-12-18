; G-NOME script resource #2008 (script ordinal 503)
; script-image virtual address (relative): 0x0002644A  size: 0x2BC (700 bytes)
; file offset: 0x0003FAFF   chunk: 1   fileIndex: 0
; instructions: 24  tables: 0  covered: 700/700

  0000: af 00 20 00 00 00 04 01 14 00 00 01 0c 08 00 00 02 ff 13 00 00 0e 04 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = script_2060(l[1])
  0020: af 00 20 00 00 00 04 02 14 00 00 01 0c 08 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = script_2060(l[0])
  0040: af 00 20 00 00 00 04 03 14 00 00 01 0f 08 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = script_2063(l[0])
  0060: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 6c 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 108)
  0086: 5b 00 18 00 00 00 16 00 00 00 02 04 14 00 00 01 e8 03 00 00 19 00
        ; IF_EXPR  ; if !(l[6] < 1000) goto L_0264E8 (else fallthrough; alternate target L_0264E6)
L_0264E6:
  009C: 02 00                                      NOP            ; nop();
L_0264E8:
  009E: 5b 00 b6 01 00 00 16 00 00 00 02 04 14 00 00 02 00 14 00 00 1b 00
        ; IF_EXPR  ; if !(l[6] > l[2]) goto L_02669E (else fallthrough; alternate target L_0264FE)
L_0264FE:
  00B4: 5b 00 50 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 6b 00 00 00 0d 07 00 00 00 02 00 00 00 01 00 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 107) < 0) goto L_02654E (else fallthrough; alternate target L_026528)
L_026528:
  00DE: af 00 20 00 00 00 01 0d 08 00 00 02 fe 13 00 00 01 06 00 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2061(l[0], 6)
  00FE: 68 00 50 01 00 00                          JMP            ; goto L_026698
L_02654E:
  0104: 5b 00 3c 00 00 00 16 00 00 00 02 03 14 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(l[5] <= 0) goto L_02658A (else fallthrough; alternate target L_026564)
L_026564:
  011A: af 00 20 00 00 00 01 0d 08 00 00 02 fe 13 00 00 01 06 00 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2061(l[0], 6)
  013A: 68 00 14 01 00 00                          JMP            ; goto L_026698
L_02658A:
  0140: 5b 00 0e 01 00 00 22 00 00 00 02 03 14 00 00 10 26 0f 00 00 00 02 02 14 00 00 02 03 14 00 00 1c 1e 00
        ; IF_EXPR  ; if !(!(l[5]) || l[4] != l[5]) goto L_026698 (else fallthrough; alternate target L_0265AC)
L_0265AC:
  0162: 5b 00 9c 00 00 00 16 00 00 00 02 04 14 00 00 02 00 14 00 00 19 00
        ; IF_EXPR  ; if !(l[6] < l[2]) goto L_026648 (else fallthrough; alternate target L_0265C2)
L_0265C2:
  0178: 5b 00 80 00 00 00 60 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 07 00 00 00 02 00 00 00 01 64 00 00 00 19 26 34 00 00 00 02 03 14 00 00 01 06 00 00 00 12 01 17 01 00 00 02 fe 13 00 00 01 23 00 00 00 0d 07 00 00 00 02 00 00 00 01 07 00 00 00 14 01 0a 00 00 00 15 18 1e 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 100 || l[5] + 6 <= GetProperty(l[0], 35) * 7 / 10) goto L_026642 (else fallthrough; alternate target L_026622)
L_026622:
  01D8: af 00 20 00 00 00 01 0d 08 00 00 02 fe 13 00 00 01 06 00 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2061(l[0], 6)
L_026642:
  01F8: 68 00 56 00 00 00                          JMP            ; goto L_026698
L_026648:
  01FE: 5b 00 50 00 00 00 30 00 00 00 02 03 14 00 00 01 06 00 00 00 12 01 17 01 00 00 02 fe 13 00 00 01 23 00 00 00 0d 07 00 00 00 02 00 00 00 18 00 00
        ; IF_EXPR  ; if !(l[5] + 6 <= GetProperty(l[0], 35)) goto L_026698 (else fallthrough; alternate target L_026678)
L_026678:
  022E: af 00 20 00 00 00 01 0d 08 00 00 02 fe 13 00 00 01 06 00 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2061(l[0], 6)
L_026698:
  024E: 68 00 4a 00 00 00                          JMP            ; goto L_0266E2
L_02669E:
  0254: 5b 00 44 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 6b 00 00 00 0d 07 00 00 00 02 00 00 00 01 e4 25 00 00 1b 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 107) > 9700) goto L_0266E2 (else fallthrough; alternate target L_0266C8)
L_0266C8:
  027E: af 00 1a 00 00 00 01 d7 07 00 00 02 fe 13 00 00 0e 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2007(l[0])
L_0266E2:
  0298: af 00 24 00 00 00 01 f5 07 00 00 02 fe 13 00 00 02 ff 13 00 00 01 02 00 00 00 0e 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2037(l[0], l[1], 2)
