; G-NOME script resource #2010 (script ordinal 505)
; script-image virtual address (relative): 0x000267E4  size: 0x182 (386 bytes)
; file offset: 0x0003FE99   chunk: 1   fileIndex: 0
; instructions: 13  tables: 0  covered: 386/386

  0000: af 00 20 00 00 00 04 02 14 00 00 01 0c 08 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = script_2060(l[0])
  0020: af 00 20 00 00 00 04 03 14 00 00 01 0c 08 00 00 02 ff 13 00 00 0e 06 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = script_2060(l[1])
  0040: 5b 00 c8 00 00 00 34 00 00 00 02 02 14 00 00 02 03 14 00 00 12 01 a0 00 00 00 1b 27 15 00 00 00 02 00 14 00 00 02 01 14 00 00 01 02 00 00 00 14 19 1d 00 00
        ; IF_EXPR  ; if !(l[4] + l[5] > 160 && l[2] < l[3] * 2) goto L_0268EC (else fallthrough; alternate target L_026858)
L_026858:
  0074: 5b 00 44 00 00 00 24 00 00 00 01 0f 08 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 01 14 00 00 00 19 00
        ; IF_EXPR  ; if !(script_2063(l[0]) < 20) goto L_02689C (else fallthrough; alternate target L_02687C)
L_02687C:
  0098: af 00 20 00 00 00 01 0d 08 00 00 02 fe 13 00 00 01 06 00 00 00 0e 06 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2061(l[0], 6)
L_02689C:
  00B8: af 00 2a 00 00 00 01 f0 07 00 00 02 fe 13 00 00 02 ff 13 00 00 02 01 14 00 00 01 02 00 00 00 0e 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2032(l[0], l[1], l[3], 2)
  00E2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 13 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 19, 0)
  0106: a2 00                                      RETURN         ; halt / return
L_0268EC:
  0108: 5b 00 3c 00 00 00 16 00 00 00 02 00 14 00 00 02 01 14 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < l[3]) goto L_026928 (else fallthrough; alternate target L_026902)
L_026902:
  011E: af 00 20 00 00 00 01 0d 08 00 00 02 fe 13 00 00 01 06 00 00 00 0f 0e 06 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2061(l[0], -6)
  013E: 68 00 20 00 00 00                          JMP            ; goto L_026942
L_026928:
  0144: af 00 1a 00 00 00 01 d7 07 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2007(l[0])
L_026942:
  015E: af 00 24 00 00 00 01 f5 07 00 00 02 fe 13 00 00 02 ff 13 00 00 01 02 00 00 00 0e 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2037(l[0], l[1], 2)
