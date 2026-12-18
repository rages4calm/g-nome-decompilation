; G-NOME script resource #878 (script ordinal 193)
; script-image virtual address (relative): 0x0000E974  size: 0x170 (368 bytes)
; file offset: 0x00028029   chunk: 0   fileIndex: 0
; instructions: 12  tables: 0  covered: 368/368

  0000: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0012: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5d 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 93)
  0038: 5b 00 38 01 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_00EAE4 (else fallthrough; alternate target L_00E9BC)
L_00E9BC:
  0048: e3 00 28 01 00 00 2a 00 00 00 02 ff 13 00 00 01 44 00 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[1] < ARRAY_HEADER_FIELD(l[2], 0)) goto L_00EAE4 (else fallthrough; alternate target L_00E9E6)
L_00E9E6:
  0072: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[2], l[1], 0)
  009C: 5b 00 68 00 00 00 38 00 00 00 02 01 14 00 00 01 07 00 00 00 17 26 0f 00 00 00 02 01 14 00 00 01 13 00 00 00 17 1e 26 0f 00 00 00 02 01 14 00 00 01 0f 00 00 00 17 1e 00
        ; IF_EXPR  ; if !(l[3] == 7 || l[3] == 19 || l[3] == 15) goto L_00EA78 (else fallthrough; alternate target L_00EA48)
L_00EA48:
  00D4: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 01 00 00 00 02 ff 13 00 00 01 05 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], 1, l[1], 5)
  00FE: 68 00 5e 00 00 00                          JMP            ; goto L_00EAD0
L_00EA78:
  0104: 5b 00 58 00 00 00 2e 00 00 00 01 52 00 00 00 02 00 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 04 00 00 00 03 00 00 00 01 0c 00 00 00 17 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[2], l[1], 0) == 12) goto L_00EAD0 (else fallthrough; alternate target L_00EAA6)
L_00EAA6:
  0132: af 00 2a 00 00 00 01 c1 00 00 00 02 00 14 00 00 01 01 00 00 00 02 ff 13 00 00 01 05 00 00 00 0d 04 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[2], 1, l[1], 5)
L_00EAD0:
  015C: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  016A: 68 00 de fe ff ff                          JMP            ; goto L_00E9BC
