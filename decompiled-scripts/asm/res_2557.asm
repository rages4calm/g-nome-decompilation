; G-NOME script resource #2557 (script ordinal 873)
; script-image virtual address (relative): 0x0004BA88  size: 0x21A (538 bytes)
; file offset: 0x0006513D   chunk: 3   fileIndex: 0
; instructions: 25  tables: 0  covered: 538/538

  0000: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0012: c0 00 05 00 00 00 f3 81 00 00 01 00 00 00 fe 13 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(5), dest="GKEY%d.map" /* STR 0x81f3 = key4+0x1f3 */, args=[l[0]]);
  0044: af 00 2c 00 00 00 04 04 14 00 00 01 c8 01 00 00 01 05 00 00 00 01 40 00 00 00 01 01 00 00 00 20 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = FileOpen(5, 64 | 1)
  0070: 5b 00 3e 00 00 00 16 00 00 00 02 04 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[6] == 0) goto L_04BB36 (else fallthrough; alternate target L_04BB0E)
L_04BB0E:
  0086: 02 00                                      NOP            ; nop();
  0088: af 00 1a 00 00 00 01 c9 01 00 00 02 04 14 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: FileClose(l[6])
  00A2: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_04BB36:
  00AE: af 00 2a 00 00 00 04 00 14 00 00 01 ce 01 00 00 02 04 14 00 00 04 03 14 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = FileGetL(l[6], &l[5], 1)
  00D8: 5b 00 22 00 00 00 16 00 00 00 02 03 14 00 00 01 45 10 00 00 1c 00
        ; IF_EXPR  ; if !(l[5] != 4165) goto L_04BB82 (else fallthrough; alternate target L_04BB76)
L_04BB76:
  00EE: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_04BB82:
  00FA: 5b 00 3a 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_04BBBC (else fallthrough; alternate target L_04BB94)
L_04BB94:
  010C: 02 00                                      NOP            ; nop();
  010E: af 00 1a 00 00 00 01 c9 01 00 00 02 04 14 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: FileClose(l[6])
  0128: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_04BBBC:
  0134: e3 00 c0 00 00 00 16 00 00 00 02 02 14 00 00 01 3f 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[4] < 63) goto L_04BC7C (else fallthrough; alternate target L_04BBD2)
L_04BBD2:
  014A: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
L_04BBE4:
  015C: e3 00 84 00 00 00 16 00 00 00 02 03 14 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[5] < 8) goto L_04BC68 (else fallthrough; alternate target L_04BBFA)
L_04BBFA:
  0172: af 00 2a 00 00 00 04 00 14 00 00 01 ce 01 00 00 02 04 14 00 00 04 01 14 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = FileGetL(l[6], &l[3], 1)
  019C: af 00 30 00 00 00 04 01 14 00 00 01 c1 00 00 00 02 ff 13 00 00 02 01 14 00 00 02 02 14 00 00 02 03 14 00 00 0d 07 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_SET(l[1], l[3], l[4], l[5])
  01CC: af 00 0e 00 00 00 04 03 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[5]))++
  01DA: 68 00 82 ff ff ff                          JMP            ; goto L_04BBE4
L_04BC68:
  01E0: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  01EE: 68 00 46 ff ff ff                          JMP            ; goto L_04BBBC
L_04BC7C:
  01F4: af 00 1a 00 00 00 01 c9 01 00 00 02 04 14 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: FileClose(l[6])
  020E: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
