; G-NOME script resource #1639 (script ordinal 254)
; script-image virtual address (relative): 0x00015346  size: 0x1AE (430 bytes)
; file offset: 0x0002E9FB   chunk: 0   fileIndex: 0
; instructions: 14  tables: 0  covered: 430/430

  0000: af 00 26 00 00 00 04 00 14 00 00 01 6a 03 00 00 02 fe 13 00 00 01 19 00 00 00 0e 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = script_874(l[0], 25)
  0026: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5d 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 93)
  004C: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 66)
  0072: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0084: 5b 00 2a 01 00 00 18 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[2] > -1) goto L_0154F4 (else fallthrough; alternate target L_0153E2)
L_0153E2:
  009C: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 01 14 00 00 02 00 14 00 00 01 03 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[3], l[2], 3)
  00C6: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_01541E:
  00D8: e3 00 d6 00 00 00 2a 00 00 00 02 00 14 00 00 01 44 00 00 00 02 02 14 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[2] < ARRAY_HEADER_FIELD(l[4], 0)) goto L_0154F4 (else fallthrough; alternate target L_015448)
L_015448:
  0102: 5b 00 98 00 00 00 2e 00 00 00 01 52 00 00 00 02 02 14 00 00 02 00 14 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 02 ff 13 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[4], l[2], 0) == l[1]) goto L_0154E0 (else fallthrough; alternate target L_015476)
L_015476:
  0130: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 02 14 00 00 02 00 14 00 00 01 04 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[4], l[2], 4)
  015A: 5b 00 40 00 00 00 16 00 00 00 02 03 14 00 00 01 04 00 00 00 19 00
        ; IF_EXPR  ; if !(l[5] < 4) goto L_0154E0 (else fallthrough; alternate target L_0154B6)
L_0154B6:
  0170: af 00 2a 00 00 00 01 c1 00 00 00 02 01 14 00 00 01 01 00 00 00 02 03 14 00 00 01 03 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[3], 1, l[5], 3)
L_0154E0:
  019A: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  01A8: 68 00 30 ff ff ff                          JMP            ; goto L_01541E
