; G-NOME script resource #2037 (script ordinal 532)
; script-image virtual address (relative): 0x0002AAE8  size: 0x21E (542 bytes)
; file offset: 0x0004419D   chunk: 1   fileIndex: 0
; instructions: 18  tables: 0  covered: 542/542

  0000: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 46 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 70)
  0026: 5b 00 5e 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_02AB6C (else fallthrough; alternate target L_02AB1E)
L_02AB1E:
  0036: af 00 48 00 00 00 04 02 14 00 00 01 34 01 00 00 02 fe 13 00 00 02 01 14 00 00 01 18 01 00 00 02 01 14 00 00 0d 05 00 00 00 01 00 00 00 01 64 00 00 00 12 02 00 14 00 00 02 14 07 00 00 0d 05 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = MoveInCircle(l[0], l[3], GetRadius(l[3]) + 100, l[2], g[1812])
  007E: 68 00 4a 00 00 00                          JMP            ; goto L_02ABB0
L_02AB6C:
  0084: 5b 00 44 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_02ABB0 (else fallthrough; alternate target L_02AB7C)
L_02AB7C:
  0094: af 00 34 00 00 00 04 02 14 00 00 01 3a 01 00 00 02 fe 13 00 00 02 ff 13 00 00 02 00 14 00 00 01 38 00 00 00 02 14 07 00 00 0d 05 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = MoveToPursue(l[0], l[1], l[2], 56, g[1812])
L_02ABB0:
  00C8: 5b 00 08 01 00 00 16 00 00 00 02 00 14 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 2) goto L_02ACB8 (else fallthrough; alternate target L_02ABC6)
L_02ABC6:
  00DE: 5b 00 ec 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_02ACB2 (else fallthrough; alternate target L_02ABD6)
L_02ABD6:
  00EE: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 21 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 33)
  0114: af 00 20 00 00 00 04 04 14 00 00 01 0c 08 00 00 02 fe 13 00 00 0e 07 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = script_2060(l[0])
  0134: 5b 00 4e 00 00 00 28 00 00 00 02 04 14 00 00 01 00 00 00 00 1a 27 0f 00 00 00 02 04 14 00 00 02 03 14 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[6] >= 0 && l[6] < l[5]) goto L_02AC6A (else fallthrough; alternate target L_02AC44)
L_02AC44:
  015C: af 00 20 00 00 00 01 0e 08 00 00 02 fe 13 00 00 02 03 14 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], l[5])
  017C: 68 00 4e 00 00 00                          JMP            ; goto L_02ACB2
L_02AC6A:
  0182: 5b 00 48 00 00 00 28 00 00 00 02 04 14 00 00 02 03 14 00 00 0f 1b 27 0f 00 00 00 02 04 14 00 00 01 00 00 00 00 19 1d 00
        ; IF_EXPR  ; if !(l[6] > -(l[5]) && l[6] < 0) goto L_02ACB2 (else fallthrough; alternate target L_02AC92)
L_02AC92:
  01AA: af 00 20 00 00 00 01 0e 08 00 00 02 fe 13 00 00 02 03 14 00 00 0f 0e 07 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2062(l[0], -(l[5]))
L_02ACB2:
  01CA: 68 00 54 00 00 00                          JMP            ; goto L_02AD06
L_02ACB8:
  01D0: 5b 00 4e 00 00 00 16 00 00 00 02 00 14 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 1) goto L_02AD06 (else fallthrough; alternate target L_02ACCE)
L_02ACCE:
  01E6: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 1b 00 00 00 01 0b 08 00 00 02 fe 13 00 00 0e 07 00 00 00 01 00 00 00 02 02 14 00 00 12 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 27, script_2059(l[0]) + l[4])
