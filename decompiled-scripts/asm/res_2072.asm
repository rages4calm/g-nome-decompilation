; G-NOME script resource #2072 (script ordinal 567)
; script-image virtual address (relative): 0x0002C720  size: 0x1FA (506 bytes)
; file offset: 0x00045DD5   chunk: 1   fileIndex: 0
; instructions: 23  tables: 0  covered: 506/506

  0000: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 18 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 24)
  0026: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 16 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 22)
  004C: 5b 00 a2 01 00 00 1c 00 00 00 02 03 14 00 00 27 09 00 00 00 02 ff 13 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[5] && l[1]) goto L_02C90E (else fallthrough; alternate target L_02C788)
L_02C788:
  0068: af 00 18 00 00 00 04 00 14 00 00 02 02 14 00 00 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[4] + l[1]
  0080: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 14 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 20)
  00A6: 5b 00 12 01 00 00 24 00 00 00 01 03 00 00 00 02 00 14 00 00 0d 06 00 00 00 01 00 00 00 02 01 14 00 00 1b 00
        ; IF_EXPR  ; if !(ABS(l[2]) > l[3]) goto L_02C8D8 (else fallthrough; alternate target L_02C7EA)
L_02C7EA:
  00CA: 5b 00 88 00 00 00 16 00 00 00 02 01 14 00 00 01 50 46 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 18000) goto L_02C872 (else fallthrough; alternate target L_02C800)
L_02C800:
  00E0: 5b 00 44 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 0) goto L_02C844 (else fallthrough; alternate target L_02C816)
L_02C816:
  00F6: af 00 14 00 00 00 04 00 14 00 00 28 01 50 46 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] + 18000
  010A: af 00 14 00 00 00 04 00 14 00 00 28 01 50 46 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] + 18000
  011E: 68 00 2e 00 00 00                          JMP            ; goto L_02C86C
L_02C844:
  0124: af 00 14 00 00 00 04 00 14 00 00 28 01 50 46 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] - 18000
  0138: af 00 14 00 00 00 04 00 14 00 00 28 01 50 46 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] - 18000
L_02C86C:
  014C: 68 00 6c 00 00 00                          JMP            ; goto L_02C8D8
L_02C872:
  0152: 5b 00 30 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 0) goto L_02C8A2 (else fallthrough; alternate target L_02C888)
L_02C888:
  0168: af 00 14 00 00 00 04 00 14 00 00 02 01 14 00 00 0f 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = -(l[3])
  017C: 68 00 18 00 00 00                          JMP            ; goto L_02C8B4
L_02C8A2:
  0182: af 00 12 00 00 00 04 00 14 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[3]
L_02C8B4:
  0194: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 17 00 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 23, 0)
L_02C8D8:
  01B8: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 18 00 00 00 02 00 14 00 00 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 24, l[2])
  01DC: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
  01E8: 68 00 12 00 00 00                          JMP            ; goto L_02C91A
L_02C90E:
  01EE: a1 00 0c 00 00 00 02 02 14 00 00 00        RETURN_EXPR    ; return expr: l[4]
