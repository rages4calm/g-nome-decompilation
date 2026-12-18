; G-NOME script resource #439 (script ordinal 147)
; script-image virtual address (relative): 0x00009A7A  size: 0x2A8 (680 bytes)
; file offset: 0x0002312F   chunk: 0   fileIndex: 0
; instructions: 21  tables: 0  covered: 680/680

  0000: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 05 14 00 00 04 06 14 00 00 04 07 14 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[7], &l[8], &l[9])
  002A: af 00 18 00 00 00 04 08 14 00 00 01 01 00 00 00 01 02 00 00 00 20 08 00
        ; EVAL_EXPR  ; eval: l[10] = 1 | 2
  0042: af 00 26 00 00 00 04 09 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 0c 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[11] = GetProperty(l[0], 0)
  0068: af 00 46 00 00 00 01 69 01 00 00 01 17 01 00 00 02 fe 13 00 00 01 4f 00 00 00 0d 0c 00 00 00 02 00 00 00 01 00 00 00 00 02 fe 13 00 00 01 37 00 00 00 01 38 00 00 00 01 39 00 00 00 0d 0c 00 00 00 06 00 00 00 00
        ; EVAL_EXPR  ; eval: SetModelDimensions(GetProperty(l[0], 79), 0, l[0], 55, 56, 57)
  00AE: af 00 2c 00 00 00 04 0a 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 38 00 00 00 0d 0d 00 00 00 02 00 00 00 01 0a 00 00 00 15 08 00 00
        ; EVAL_EXPR  ; eval: l[12] = GetProperty(l[0], 56) / 10
  00DA: 5b 00 2e 00 00 00 16 00 00 00 02 09 14 00 00 01 ed 00 00 00 17 00
        ; IF_EXPR  ; if !(l[11] == 237) goto L_009B82 (else fallthrough; alternate target L_009B6A)
L_009B6A:
  00F0: af 00 12 00 00 00 04 0a 14 00 00 01 20 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = 32
  0102: 68 00 40 00 00 00                          JMP            ; goto L_009BBC
L_009B82:
  0108: 5b 00 3a 00 00 00 28 00 00 00 02 02 14 00 00 01 03 00 00 00 17 26 0f 00 00 00 02 02 14 00 00 01 02 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[4] == 3 || l[4] == 2) goto L_009BBC (else fallthrough; alternate target L_009BAA)
L_009BAA:
  0130: af 00 12 00 00 00 04 0a 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[12] = 1
L_009BBC:
  0142: af 00 66 00 00 00 04 0b 14 00 00 01 b1 01 00 00 02 01 14 00 00 02 05 14 00 00 02 06 14 00 00 02 07 14 00 00 02 0a 14 00 00 02 08 14 00 00 01 02 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 fe 13 00 00 02 02 14 00 00 01 00 00 00 00 02 fe 13 00 00 0d 0e 00 00 00 0f 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[13] = AddHotSpot(l[3], l[7], l[8], l[9], l[12], l[10], 2, 0, 0, 0, 0, l[0], l[4], 0, l[0])
  01A8: 5b 00 2a 00 00 00 16 00 00 00 02 0b 14 00 00 01 00 00 00 00 18 00
        ; IF_EXPR  ; if !(l[13] <= 0) goto L_009C4C (else fallthrough; alternate target L_009C38)
L_009C38:
  01BE: 02 00                                      NOP            ; nop();
  01C0: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  01CC: 68 00 d0 00 00 00                          JMP            ; goto L_009D16
L_009C4C:
  01D2: af 00 24 00 00 00 01 31 01 00 00 02 ff 13 00 00 02 00 14 00 00 02 0b 14 00 00 0d 0e 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(l[1], l[2], l[13])
  01F6: 5b 00 a6 00 00 00 10 00 00 00 01 00 00 00 00 00
        ; IF_EXPR  ; if !(0) goto L_009D16 (else fallthrough; alternate target L_009C80)
L_009C80:
  0206: af 00 3e 00 00 00 04 04 14 00 00 01 f7 07 00 00 01 01 00 00 00 02 03 14 00 00 02 05 14 00 00 02 07 14 00 00 01 00 00 00 00 01 00 00 00 00 01 12 02 00 00 0e 0e 00 00 00 07 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = script_2039(1, l[5], l[7], l[9], 0, 0, 530)
  0244: af 00 20 00 00 00 01 65 01 00 00 02 04 14 00 00 01 01 00 00 00 0f 0d 0e 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: SetLevel(l[6], -1)
  0264: af 00 38 00 00 00 01 48 01 00 00 02 fe 13 00 00 02 04 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 01 00 00 00 0d 0e 00 00 00 07 00 00 00 00
        ; EVAL_EXPR  ; eval: OrientModels(l[0], l[6], 0, 0, 0, 0, 1)
L_009D16:
  029C: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
