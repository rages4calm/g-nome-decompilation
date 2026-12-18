; G-NOME script resource #1690 (script ordinal 305)
; script-image virtual address (relative): 0x0001B4B2  size: 0x296 (662 bytes)
; file offset: 0x00034B67   chunk: 1   fileIndex: 0
; instructions: 25  tables: 0  covered: 662/662

  0000: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0012: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
  0024: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0036: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0048: af 00 26 00 00 00 04 06 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 2a 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = GetProperty(l[0], 42)
  006E: 5b 00 22 00 00 00 10 00 00 00 02 d6 03 00 00 00
        ; IF_EXPR  ; if !(g[982]) goto L_01B542 (else fallthrough; alternate target L_01B530)
L_01B530:
  007E: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_01B542:
  0090: 5b 00 36 00 00 00 10 00 00 00 02 06 14 00 00 00
        ; IF_EXPR  ; if !(l[8]) goto L_01B578 (else fallthrough; alternate target L_01B552)
L_01B552:
  00A0: af 00 26 00 00 00 04 07 14 00 00 01 17 01 00 00 02 06 14 00 00 01 4d 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = GetProperty(l[8], 77)
L_01B578:
  00C6: e3 00 d0 01 00 00 16 00 00 00 02 02 14 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[4] < 150) goto L_01B748 (else fallthrough; alternate target L_01B58E)
L_01B58E:
  00DC: af 00 26 00 00 00 04 03 14 00 00 01 2e 01 00 00 02 18 07 00 00 02 02 14 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = ListGetElem(g[1816], l[4])
  0102: 5b 00 80 01 00 00 22 00 00 00 02 03 14 00 00 27 0f 00 00 00 02 03 14 00 00 02 06 14 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(l[5] && l[5] != l[8]) goto L_01B734 (else fallthrough; alternate target L_01B5D6)
L_01B5D6:
  0124: af 00 26 00 00 00 04 04 14 00 00 01 3d 01 00 00 02 fe 13 00 00 02 03 14 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = ObjectDistance(l[0], l[5])
  014A: 5b 00 38 01 00 00 3a 00 00 00 01 17 01 00 00 02 03 14 00 00 01 00 00 00 00 0d 0a 00 00 00 02 00 00 00 01 64 00 00 00 19 27 0f 00 00 00 02 04 14 00 00 02 01 14 00 00 19 1d 00
        ; IF_EXPR  ; if !(GetProperty(l[5], 0) < 100 && l[6] < l[3]) goto L_01B734 (else fallthrough; alternate target L_01B636)
L_01B636:
  0184: 5b 00 fe 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_01B734 (else fallthrough; alternate target L_01B646)
L_01B646:
  0194: 5b 00 36 00 00 00 16 00 00 00 02 07 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[9] > 0) goto L_01B67C (else fallthrough; alternate target L_01B65C)
L_01B65C:
  01AA: af 00 20 00 00 00 01 11 1f 00 00 02 07 14 00 00 02 ff 13 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7953(l[9], l[1])
L_01B67C:
  01CA: af 00 26 00 00 00 04 05 14 00 00 01 17 01 00 00 02 03 14 00 00 01 4d 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetProperty(l[5], 77)
  01F0: 5b 00 36 00 00 00 16 00 00 00 02 05 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[7] > 0) goto L_01B6D8 (else fallthrough; alternate target L_01B6B8)
L_01B6B8:
  0206: af 00 20 00 00 00 01 12 1f 00 00 02 05 14 00 00 02 ff 13 00 00 0e 0a 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7954(l[7], l[1])
L_01B6D8:
  0226: 5b 00 28 00 00 00 16 00 00 00 02 05 14 00 00 02 07 14 00 00 17 00
        ; IF_EXPR  ; if !(l[7] == l[9]) goto L_01B700 (else fallthrough; alternate target L_01B6EE)
L_01B6EE:
  023C: af 00 12 00 00 00 04 07 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 0
L_01B700:
  024E: af 00 34 00 00 00 04 08 14 00 00 01 fc 08 00 00 02 03 14 00 00 02 ff 13 00 00 02 ff 13 00 00 01 00 00 00 00 02 07 14 00 00 0e 0b 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[10] = script_2300(l[5], l[1], l[1], 0, l[9])
L_01B734:
  0282: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  0290: 68 00 36 fe ff ff                          JMP            ; goto L_01B578
