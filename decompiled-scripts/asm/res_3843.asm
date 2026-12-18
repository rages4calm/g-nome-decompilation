; G-NOME script resource #3843 (script ordinal 1016)
; script-image virtual address (relative): 0x0005E374  size: 0x28E (654 bytes)
; file offset: 0x00077A29   chunk: 3   fileIndex: 0
; instructions: 22  tables: 0  covered: 654/654

  0000: 5b 00 20 00 00 00 1e 00 00 00 02 ff 13 00 00 10 26 0a 00 00 00 02 fe 13 00 00 10 1e 00 00
        ; IF_EXPR  ; if !(!(l[1]) || !(l[0])) goto L_05E394 (else fallthrough; alternate target L_05E392)
L_05E392:
  001E: a2 00                                      RETURN         ; halt / return
L_05E394:
  0020: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 0b 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 11)
  0046: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 0b 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[1], 11)
  006C: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[1], 0)
  0092: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  00A4: af 00 26 00 00 00 04 06 14 00 00 01 99 00 00 00 01 01 00 00 00 01 64 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = RANDOM_RANGE(1, 100)
  00CA: 5b 00 86 00 00 00 12 00 00 00 02 d6 03 00 00 10 00 00
        ; IF_EXPR  ; if !(!(g[982])) goto L_05E4C4 (else fallthrough; alternate target L_05E450)
L_05E450:
  00DC: af 00 2a 00 00 00 04 05 14 00 00 01 02 0f 00 00 02 fe 13 00 00 02 02 14 00 00 02 06 14 00 00 0e 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = script_3842(l[0], l[4], l[8])
  0106: af 00 24 00 00 00 01 0a 0f 00 00 02 01 14 00 00 04 03 14 00 00 04 04 14 00 00 0e 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3850(l[3], &l[5], &l[6])
  012A: af 00 20 00 00 00 01 09 0f 00 00 02 03 14 00 00 02 04 14 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3849(l[5], l[6])
  014A: 68 00 38 01 00 00                          JMP            ; goto L_05E5F6
L_05E4C4:
  0150: 5b 00 32 01 00 00 36 00 00 00 02 d6 03 00 00 27 23 00 00 00 01 2d 01 00 00 02 c3 07 00 00 02 fe 13 00 00 0d 09 00 00 00 02 00 00 00 01 01 00 00 00 0f 1c 1d 00 00
        ; IF_EXPR  ; if !(g[982] && ListElemPosition(g[1987], l[0]) != -1) goto L_05E5F6 (else fallthrough; alternate target L_05E4FA)
L_05E4FA:
  0186: 5b 00 d2 00 00 00 24 00 00 00 02 d6 03 00 00 27 12 00 00 00 01 08 02 00 00 0d 09 00 00 00 00 00 00 00 1d 00
        ; IF_EXPR  ; if !(g[982] && DPPlayerIsHost()) goto L_05E5CC (else fallthrough; alternate target L_05E51E)
L_05E51E:
  01AA: af 00 24 00 00 00 01 fd 0e 00 00 02 00 14 00 00 02 02 14 00 00 02 06 14 00 00 0e 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3837(l[2], l[4], l[8])
  01CE: af 00 24 00 00 00 01 0a 0f 00 00 02 01 14 00 00 04 03 14 00 00 04 04 14 00 00 0e 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3850(l[3], &l[5], &l[6])
  01F2: af 00 20 00 00 00 01 09 0f 00 00 02 03 14 00 00 02 04 14 00 00 0e 09 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3849(l[5], l[6])
  0212: af 00 16 00 00 00 01 ff 0e 00 00 0e 09 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3839()
  0228: af 00 2a 00 00 00 04 05 14 00 00 01 02 0f 00 00 02 fe 13 00 00 02 02 14 00 00 02 06 14 00 00 0e 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = script_3842(l[0], l[4], l[8])
  0252: 68 00 30 00 00 00                          JMP            ; goto L_05E5F6
L_05E5CC:
  0258: af 00 2a 00 00 00 01 fb 0e 00 00 02 fe 13 00 00 02 ff 13 00 00 02 06 14 00 00 02 02 14 00 00 0e 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_3835(l[0], l[1], l[8], l[4])
L_05E5F6:
  0282: a1 00 0c 00 00 00 02 05 14 00 00 00        RETURN_EXPR    ; return expr: l[7]
