; G-NOME script resource #2015 (script ordinal 510)
; script-image virtual address (relative): 0x00026D36  size: 0x252 (594 bytes)
; file offset: 0x000403EB   chunk: 1   fileIndex: 0
; instructions: 21  tables: 0  covered: 594/594

  0000: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0012: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0024: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0036: af 00 12 00 00 00 04 06 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 1
  0048: af 00 26 00 00 00 04 07 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 34 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = GetProperty(l[0], 52)
  006E: af 00 2a 00 00 00 04 04 14 00 00 01 21 09 00 00 02 fe 13 00 00 02 00 14 00 00 04 05 14 00 00 0e 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = script_2337(l[0], l[2], &l[7])
  0098: 5b 00 ae 01 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_026F7C (else fallthrough; alternate target L_026DDE)
L_026DDE:
  00A8: af 00 26 00 00 00 04 05 14 00 00 01 3d 01 00 00 02 04 14 00 00 02 00 14 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = ObjectDistance(l[6], l[2])
  00CE: 5b 00 78 01 00 00 3a 00 00 00 02 05 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 28 00 00 00 0d 0a 00 00 00 02 00 00 00 19 27 0f 00 00 00 02 05 14 00 00 02 ff 13 00 00 19 1d 00
        ; IF_EXPR  ; if !(l[7] < GetProperty(l[0], 40) && l[7] < l[1]) goto L_026F7C (else fallthrough; alternate target L_026E3E)
L_026E3E:
  0108: af 00 2a 00 00 00 04 06 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 01 14 00 00 01 08 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = getTaskField(l[0], l[3], 8)
  0132: 5b 00 24 00 00 00 12 00 00 00 02 06 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[8])) goto L_026E8C (else fallthrough; alternate target L_026E7A)
L_026E7A:
  0144: af 00 12 00 00 00 02 06 14 00 00 01 01 00 00 00 17 00
        ; EVAL_EXPR  ; eval: l[8] == 1
L_026E8C:
  0156: 5b 00 58 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_026EE4 (else fallthrough; alternate target L_026E9C)
L_026E9C:
  0166: af 00 42 00 00 00 01 a4 01 00 00 02 fe 13 00 00 01 e3 07 00 00 02 06 14 00 00 02 04 14 00 00 02 00 14 00 00 02 ff 13 00 00 02 07 14 00 00 01 00 00 00 00 02 01 14 00 00 0d 0a 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setNextTask(l[0], 2019, l[8], l[6], l[2], l[1], l[9], 0, l[3])
  01A8: 68 00 48 00 00 00                          JMP            ; goto L_026F26
L_026EE4:
  01AE: af 00 42 00 00 00 01 a4 01 00 00 02 fe 13 00 00 01 e3 07 00 00 02 06 14 00 00 02 04 14 00 00 01 00 00 00 00 01 00 00 00 00 02 07 14 00 00 01 00 00 00 00 02 01 14 00 00 0d 0a 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setNextTask(l[0], 2019, l[8], l[6], 0, 0, l[9], 0, l[3])
L_026F26:
  01F0: af 00 1a 00 00 00 01 a5 01 00 00 02 fe 13 00 00 0e 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_421(l[0])
  020A: 5b 00 30 00 00 00 10 00 00 00 02 dc 03 00 00 00
        ; IF_EXPR  ; if !(g[988]) goto L_026F70 (else fallthrough; alternate target L_026F50)
L_026F50:
  021A: af 00 20 00 00 00 02 dc 03 00 00 02 04 14 00 00 02 fe 13 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: CALL_SCRIPT_INDIRECT(g[988], l[6], l[0])
L_026F70:
  023A: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
L_026F7C:
  0246: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
