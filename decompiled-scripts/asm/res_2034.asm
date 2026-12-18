; G-NOME script resource #2034 (script ordinal 529)
; script-image virtual address (relative): 0x0002A740  size: 0x144 (324 bytes)
; file offset: 0x00043DF5   chunk: 1   fileIndex: 0
; instructions: 11  tables: 0  covered: 324/324

  0000: af 00 26 00 00 00 04 05 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 46 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetProperty(l[0], 70)
  0026: 5b 00 5e 00 00 00 10 00 00 00 02 05 14 00 00 00
        ; IF_EXPR  ; if !(l[7]) goto L_02A7C4 (else fallthrough; alternate target L_02A776)
L_02A776:
  0036: af 00 48 00 00 00 04 06 14 00 00 01 34 01 00 00 02 fe 13 00 00 02 05 14 00 00 01 18 01 00 00 02 05 14 00 00 0d 09 00 00 00 01 00 00 00 01 64 00 00 00 12 02 04 14 00 00 02 14 07 00 00 0d 09 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = MoveInCircle(l[0], l[7], GetRadius(l[7]) + 100, l[6], g[1812])
  007E: 68 00 5a 00 00 00                          JMP            ; goto L_02A818
L_02A7C4:
  0084: 5b 00 54 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_02A818 (else fallthrough; alternate target L_02A7D4)
L_02A7D4:
  0094: af 00 44 00 00 00 04 06 14 00 00 01 37 01 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 02 02 14 00 00 02 03 14 00 00 02 04 14 00 00 02 14 07 00 00 0d 09 00 00 00 08 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = MoveToFlock(l[0], l[1], l[2], l[3], l[4], l[5], l[6], g[1812])
L_02A818:
  00D8: 5b 00 1e 00 00 00 16 00 00 00 02 04 14 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 2) goto L_02A836 (else fallthrough; alternate target L_02A82E)
L_02A82E:
  00EE: 02 00                                      NOP            ; nop();
  00F0: 68 00 54 00 00 00                          JMP            ; goto L_02A884
L_02A836:
  00F6: 5b 00 4e 00 00 00 16 00 00 00 02 04 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 1) goto L_02A884 (else fallthrough; alternate target L_02A84C)
L_02A84C:
  010C: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 1b 00 00 00 01 0b 08 00 00 02 fe 13 00 00 0e 09 00 00 00 01 00 00 00 02 06 14 00 00 12 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 27, script_2059(l[0]) + l[8])
