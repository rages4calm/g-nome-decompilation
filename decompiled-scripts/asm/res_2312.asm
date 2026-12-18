; G-NOME script resource #2312 (script ordinal 776)
; script-image virtual address (relative): 0x0003FF96  size: 0x128 (296 bytes)
; file offset: 0x0005964B   chunk: 2   fileIndex: 0
; instructions: 14  tables: 0  covered: 296/296

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 55 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 85)
  0026: 5b 00 00 01 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_0400BC (else fallthrough; alternate target L_03FFCC)
L_03FFCC:
  0036: af 00 2c 00 00 00 04 00 14 00 00 01 44 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 01 01 00 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_HEADER_FIELD(l[1], 0) - 1
  0062: 5b 00 2e 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 0) goto L_040026 (else fallthrough; alternate target L_04000E)
L_04000E:
  0078: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  008A: 68 00 18 00 00 00                          JMP            ; goto L_040038
L_040026:
  0090: af 00 12 00 00 00 04 02 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 1
L_040038:
  00A2: e3 00 7e 00 00 00 16 00 00 00 02 02 14 00 00 02 00 14 00 00 18 00
        ; IF_EXPR_ALT  ; if !(l[4] <= l[2]) goto L_0400B6 (else fallthrough; alternate target L_04004E)
L_04004E:
  00B8: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 02 14 00 00 01 00 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[1], l[4], 0)
  00E2: af 00 2a 00 00 00 01 c1 00 00 00 02 ff 13 00 00 02 01 14 00 00 02 02 14 00 00 01 01 00 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[1], l[3], l[4], 1)
  010C: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  011A: 68 00 88 ff ff ff                          JMP            ; goto L_040038
L_0400B6:
  0120: 68 00 08 00 00 00                          JMP            ; goto L_0400BE
L_0400BC:
  0126: 02 00                                      NOP            ; nop();
