; G-NOME script resource #1638 (script ordinal 253)
; script-image virtual address (relative): 0x0001511A  size: 0x22C (556 bytes)
; file offset: 0x0002E7CF   chunk: 0   fileIndex: 0
; instructions: 18  tables: 0  covered: 556/556

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5d 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 93)
  0026: 5b 00 3c 00 00 00 3a 00 00 00 02 00 14 00 00 10 26 27 00 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 05 00 00 00 0d 03 00 00 00 03 00 00 00 01 00 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(!(l[2]) || ARRAY_GET(l[2], l[1], 5) == 0) goto L_01517C (else fallthrough; alternate target L_01517A)
L_01517A:
  0060: a2 00                                      RETURN         ; halt / return
L_01517C:
  0062: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 00 00 00 00 02 ff 13 00 00 01 05 00 00 00 0d 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], 0, l[1], 5)
  008C: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 03 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[2], l[1], 3)
  00B6: 5b 00 14 00 00 00 12 00 00 00 02 00 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[2])) goto L_0151E4 (else fallthrough; alternate target L_0151E2)
L_0151E2:
  00C8: a2 00                                      RETURN         ; halt / return
L_0151E4:
  00CA: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 66)
  00F0: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
L_01521C:
  0102: e3 00 2a 01 00 00 2a 00 00 00 02 02 14 00 00 01 44 00 00 00 02 01 14 00 00 01 00 00 00 00 0d 07 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[4] < ARRAY_HEADER_FIELD(l[3], 0)) goto L_015346 (else fallthrough; alternate target L_015246)
L_015246:
  012C: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 01 14 00 00 02 02 14 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[3], l[4], 0)
  0156: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 01 14 00 00 02 02 14 00 00 01 04 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(l[3], l[4], 4)
  0180: 5b 00 98 00 00 00 16 00 00 00 02 04 14 00 00 01 04 00 00 00 19 00
        ; IF_EXPR  ; if !(l[6] < 4) goto L_015332 (else fallthrough; alternate target L_0152B0)
L_0152B0:
  0196: 5b 00 82 00 00 00 34 00 00 00 02 03 14 00 00 27 21 00 00 00 01 52 00 00 00 02 00 14 00 00 02 04 14 00 00 01 03 00 00 00 0d 07 00 00 00 03 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(l[5] && ARRAY_GET(l[2], l[6], 3)) goto L_015332 (else fallthrough; alternate target L_0152E4)
L_0152E4:
  01CA: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 00 00 00 00 02 04 14 00 00 01 03 00 00 00 0d 07 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], 0, l[6], 3)
  01F4: af 00 24 00 00 00 01 6b 06 00 00 02 fe 13 00 00 02 03 14 00 00 02 04 14 00 00 0e 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1643(l[0], l[5], l[6])
L_015332:
  0218: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  0226: 68 00 dc fe ff ff                          JMP            ; goto L_01521C
