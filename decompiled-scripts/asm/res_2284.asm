; G-NOME script resource #2284 (script ordinal 748)
; script-image virtual address (relative): 0x0003C56A  size: 0x130 (304 bytes)
; file offset: 0x00055C1F   chunk: 2   fileIndex: 0
; instructions: 12  tables: 0  covered: 304/304

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 55 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 85)
  0026: 5b 00 b4 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_03C644 (else fallthrough; alternate target L_03C5A0)
L_03C5A0:
  0036: af 00 2c 00 00 00 04 02 14 00 00 01 44 00 00 00 02 01 14 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 01 01 00 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_HEADER_FIELD(l[3], 0) - 1
  0062: 5b 00 70 00 00 00 16 00 00 00 02 ff 13 00 00 02 02 14 00 00 18 00
        ; IF_EXPR  ; if !(l[1] <= l[4]) goto L_03C63C (else fallthrough; alternate target L_03C5E2)
L_03C5E2:
  0078: af 00 2a 00 00 00 01 c1 00 00 00 02 01 14 00 00 02 00 14 00 00 02 ff 13 00 00 01 02 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[3], l[2], l[1], 2)
  00A2: af 00 2a 00 00 00 01 c1 00 00 00 02 01 14 00 00 02 00 14 00 00 02 ff 13 00 00 01 03 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[3], l[2], l[1], 3)
  00CC: 68 00 08 00 00 00                          JMP            ; goto L_03C63E
L_03C63C:
  00D2: 02 00                                      NOP            ; nop();
L_03C63E:
  00D4: 68 00 08 00 00 00                          JMP            ; goto L_03C646
L_03C644:
  00DA: 02 00                                      NOP            ; nop();
L_03C646:
  00DC: af 00 2a 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 33 00 00 00 02 02 14 00 00 02 00 14 00 00 14 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 51, l[4] * l[2])
  0106: af 00 2a 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 60 00 00 00 02 02 14 00 00 02 00 14 00 00 14 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 96, l[4] * l[2])
