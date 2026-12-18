; G-NOME script resource #2174 (script ordinal 666)
; script-image virtual address (relative): 0x00033A6E  size: 0x2CA (714 bytes)
; file offset: 0x0004D123   chunk: 2   fileIndex: 0
; instructions: 23  tables: 0  covered: 714/714

  0000: 5b 00 3c 00 00 00 3a 00 00 00 02 cc 03 00 00 01 04 00 00 00 1c 26 22 00 00 00 01 17 01 00 00 02 1c 07 00 00 01 2d 00 00 00 0d 0b 00 00 00 02 00 00 00 02 fe 13 00 00 1c 1e 00
        ; IF_EXPR  ; if !(g[972] != 4 || GetProperty(g[1820], 45) != l[0]) goto L_033AAA (else fallthrough; alternate target L_033AA8)
L_033AA8:
  003A: a2 00                                      RETURN         ; halt / return
L_033AAA:
  003C: 5b 00 46 00 00 00 24 00 00 00 01 17 01 00 00 02 1c 07 00 00 01 2e 00 00 00 0d 0b 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(GetProperty(g[1820], 46))) goto L_033AF0 (else fallthrough; alternate target L_033ACE)
L_033ACE:
  0060: af 00 20 00 00 00 01 8c 01 00 00 02 1c 07 00 00 02 ff 13 00 00 0d 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(g[1820], l[1])
  0080: a2 00                                      RETURN         ; halt / return
L_033AF0:
  0082: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 1c 07 00 00 01 2a 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(g[1820], 42)
  00A8: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 1c 07 00 00 01 2b 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(g[1820], 43)
  00CE: af 00 26 00 00 00 04 05 14 00 00 01 17 01 00 00 02 1c 07 00 00 01 2c 00 00 00 0d 0b 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = GetProperty(g[1820], 44)
  00F4: af 00 30 00 00 00 04 06 14 00 00 01 7f 01 00 00 02 05 14 00 00 02 03 14 00 00 02 04 14 00 00 01 00 00 00 00 0d 0b 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = SphericalToRectangular(l[7], l[5], l[6], 0)
  0124: af 00 30 00 00 00 04 07 14 00 00 01 7f 01 00 00 02 05 14 00 00 02 03 14 00 00 02 04 14 00 00 01 01 00 00 00 0d 0b 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[9] = SphericalToRectangular(l[7], l[5], l[6], 1)
  0154: af 00 30 00 00 00 04 08 14 00 00 01 7f 01 00 00 02 05 14 00 00 02 03 14 00 00 02 04 14 00 00 01 02 00 00 00 0d 0b 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[10] = SphericalToRectangular(l[7], l[5], l[6], 2)
  0184: af 00 2a 00 00 00 01 16 01 00 00 02 fe 13 00 00 04 00 14 00 00 04 01 14 00 00 04 02 14 00 00 0d 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: GetObjectPosition(l[0], &l[2], &l[3], &l[4])
  01AE: af 00 14 00 00 00 04 00 14 00 00 28 02 06 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] + l[8]
  01C2: af 00 34 00 00 00 04 01 14 00 00 28 01 17 01 00 00 02 cd 03 00 00 01 38 00 00 00 0d 0b 00 00 00 02 00 00 00 01 14 00 00 00 15 02 07 14 00 00 12 12 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = &l[3] + (GetProperty(g[973], 56) / 20 + l[9])
  01F6: af 00 14 00 00 00 04 02 14 00 00 28 02 08 14 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[4] = &l[4] + l[10]
  020A: 5b 00 40 00 00 00 16 00 00 00 02 01 14 00 00 01 0f 00 00 00 19 00
        ; IF_EXPR  ; if !(l[3] < 15) goto L_033CB8 (else fallthrough; alternate target L_033C8E)
L_033C8E:
  0220: af 00 12 00 00 00 04 01 14 00 00 01 0f 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 15
  0232: af 00 12 00 00 00 04 1d 07 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1821] = 1
  0244: 68 00 18 00 00 00                          JMP            ; goto L_033CCA
L_033CB8:
  024A: af 00 12 00 00 00 04 1d 07 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1821] = 0
L_033CCA:
  025C: af 00 2a 00 00 00 01 72 01 00 00 02 1c 07 00 00 02 00 14 00 00 02 01 14 00 00 02 02 14 00 00 0d 0b 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetPosition(g[1820], l[2], l[3], l[4])
  0286: af 00 24 00 00 00 01 4b 01 00 00 02 1c 07 00 00 02 cd 03 00 00 01 38 00 00 00 0d 0b 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: PointAt(g[1820], g[973], 56)
  02AA: af 00 20 00 00 00 01 8c 01 00 00 02 1c 07 00 00 02 ff 13 00 00 0d 0b 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: UpdatePosOrient(g[1820], l[1])
