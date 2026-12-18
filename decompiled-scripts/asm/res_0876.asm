; G-NOME script resource #876 (script ordinal 191)
; script-image virtual address (relative): 0x0000E500  size: 0x2B4 (692 bytes)
; file offset: 0x00027BB5   chunk: 0   fileIndex: 0
; instructions: 21  tables: 0  covered: 692/692

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 5d 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 93)
  0026: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0038: af 00 1c 00 00 00 04 03 14 00 00 01 89 08 00 00 0e 06 00 00 00 00 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = script_2185()
  0054: 5b 00 60 02 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_00E7B4 (else fallthrough; alternate target L_00E564)
L_00E564:
  0064: e3 00 36 02 00 00 2a 00 00 00 02 00 14 00 00 01 44 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[2] < ARRAY_HEADER_FIELD(l[1], 0)) goto L_00E79A (else fallthrough; alternate target L_00E58E)
L_00E58E:
  008E: 5b 00 fc 00 00 00 2e 00 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 01 0c 00 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[1], l[2], 0) == 12) goto L_00E68A (else fallthrough; alternate target L_00E5BC)
L_00E5BC:
  00BC: af 00 30 00 00 00 04 01 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 01 40 01 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[1], l[2], 1) - 320
  00EC: af 00 30 00 00 00 04 02 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 02 00 00 00 0d 06 00 00 00 03 00 00 00 01 f0 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[1], l[2], 2) - 240
  011C: 5b 00 3e 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_00E65A (else fallthrough; alternate target L_00E62C)
L_00E62C:
  012C: af 00 2e 00 00 00 01 cd 03 00 00 02 01 14 00 00 02 02 14 00 00 02 13 07 00 00 02 ff 13 00 00 02 00 14 00 00 0e 06 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_973(l[3], l[4], g[1811], l[1], l[2])
L_00E65A:
  015A: af 00 2a 00 00 00 01 c1 00 00 00 02 ff 13 00 00 01 01 00 00 00 02 00 14 00 00 01 05 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[1], 1, l[2], 5)
  0184: 68 00 02 01 00 00                          JMP            ; goto L_00E786
L_00E68A:
  018A: 5b 00 fc 00 00 00 2e 00 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 01 07 00 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[1], l[2], 0) == 7) goto L_00E786 (else fallthrough; alternate target L_00E6B8)
L_00E6B8:
  01B8: af 00 30 00 00 00 04 01 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 01 00 00 00 0d 06 00 00 00 03 00 00 00 01 40 01 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[1], l[2], 1) - 320
  01E8: af 00 30 00 00 00 04 02 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 00 14 00 00 01 02 00 00 00 0d 06 00 00 00 03 00 00 00 01 f0 00 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[1], l[2], 2) - 240
  0218: 5b 00 44 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_00E75C (else fallthrough; alternate target L_00E728)
L_00E728:
  0228: af 00 34 00 00 00 01 66 03 00 00 02 01 14 00 00 02 02 14 00 00 02 ff 13 00 00 02 00 14 00 00 02 13 07 00 00 01 61 00 00 00 0e 06 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_870(l[3], l[4], l[1], l[2], g[1811], 97)
L_00E75C:
  025C: af 00 2a 00 00 00 01 c1 00 00 00 02 ff 13 00 00 01 01 00 00 00 02 00 14 00 00 01 05 00 00 00 0d 06 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[1], 1, l[2], 5)
L_00E786:
  0286: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0294: 68 00 d0 fd ff ff                          JMP            ; goto L_00E564
L_00E79A:
  029A: af 00 1a 00 00 00 01 69 06 00 00 02 fe 13 00 00 0e 06 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1641(l[0])
