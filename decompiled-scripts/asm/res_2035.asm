; G-NOME script resource #2035 (script ordinal 530)
; script-image virtual address (relative): 0x0002A884  size: 0x134 (308 bytes)
; file offset: 0x00043F39   chunk: 1   fileIndex: 0
; instructions: 11  tables: 0  covered: 308/308

  0000: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 46 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 70)
  0026: 5b 00 5e 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_02A908 (else fallthrough; alternate target L_02A8BA)
L_02A8BA:
  0036: af 00 48 00 00 00 04 03 14 00 00 01 34 01 00 00 02 fe 13 00 00 02 02 14 00 00 01 18 01 00 00 02 02 14 00 00 0d 06 00 00 00 01 00 00 00 01 64 00 00 00 12 02 01 14 00 00 02 14 07 00 00 0d 06 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = MoveInCircle(l[0], l[4], GetRadius(l[4]) + 100, l[3], g[1812])
  007E: 68 00 4a 00 00 00                          JMP            ; goto L_02A94C
L_02A908:
  0084: 5b 00 44 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_02A94C (else fallthrough; alternate target L_02A918)
L_02A918:
  0094: af 00 34 00 00 00 04 03 14 00 00 01 38 01 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 02 14 07 00 00 0d 06 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = MoveToFollow(l[0], l[1], l[2], l[3], g[1812])
L_02A94C:
  00C8: 5b 00 1e 00 00 00 16 00 00 00 02 01 14 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 2) goto L_02A96A (else fallthrough; alternate target L_02A962)
L_02A962:
  00DE: 02 00                                      NOP            ; nop();
  00E0: 68 00 54 00 00 00                          JMP            ; goto L_02A9B8
L_02A96A:
  00E6: 5b 00 4e 00 00 00 16 00 00 00 02 01 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[3] == 1) goto L_02A9B8 (else fallthrough; alternate target L_02A980)
L_02A980:
  00FC: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 1b 00 00 00 01 0b 08 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 02 03 14 00 00 12 0d 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 27, script_2059(l[0]) + l[5])
