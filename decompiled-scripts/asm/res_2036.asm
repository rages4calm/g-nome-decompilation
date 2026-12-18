; G-NOME script resource #2036 (script ordinal 531)
; script-image virtual address (relative): 0x0002A9B8  size: 0x130 (304 bytes)
; file offset: 0x0004406D   chunk: 1   fileIndex: 0
; instructions: 11  tables: 0  covered: 304/304

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 46 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 70)
  0026: 5b 00 5e 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_02AA3C (else fallthrough; alternate target L_02A9EE)
L_02A9EE:
  0036: af 00 48 00 00 00 04 02 14 00 00 01 34 01 00 00 02 fe 13 00 00 02 01 14 00 00 01 18 01 00 00 02 01 14 00 00 0d 05 00 00 00 01 00 00 00 01 64 00 00 00 12 02 00 14 00 00 02 14 07 00 00 0d 05 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = MoveInCircle(l[0], l[3], GetRadius(l[3]) + 100, l[2], g[1812])
  007E: 68 00 46 00 00 00                          JMP            ; goto L_02AA7C
L_02AA3C:
  0084: 5b 00 40 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_02AA7C (else fallthrough; alternate target L_02AA4C)
L_02AA4C:
  0094: af 00 30 00 00 00 04 02 14 00 00 01 39 01 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 02 14 07 00 00 0d 05 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = MoveToParallel(l[0], l[1], l[2], g[1812])
L_02AA7C:
  00C4: 5b 00 1e 00 00 00 16 00 00 00 02 00 14 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 2) goto L_02AA9A (else fallthrough; alternate target L_02AA92)
L_02AA92:
  00DA: 02 00                                      NOP            ; nop();
  00DC: 68 00 54 00 00 00                          JMP            ; goto L_02AAE8
L_02AA9A:
  00E2: 5b 00 4e 00 00 00 16 00 00 00 02 00 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 1) goto L_02AAE8 (else fallthrough; alternate target L_02AAB0)
L_02AAB0:
  00F8: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 1b 00 00 00 01 0b 08 00 00 02 fe 13 00 00 0e 05 00 00 00 01 00 00 00 02 02 14 00 00 12 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 27, script_2059(l[0]) + l[4])
