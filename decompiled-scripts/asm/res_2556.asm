; G-NOME script resource #2556 (script ordinal 872)
; script-image virtual address (relative): 0x0004B892  size: 0x1F6 (502 bytes)
; file offset: 0x00064F47   chunk: 3   fileIndex: 0
; instructions: 21  tables: 0  covered: 502/502

  0000: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  0012: c0 00 05 00 00 00 f3 81 00 00 01 00 00 00 fe 13 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(5), dest="GKEY%d.map" /* STR 0x81f3 = key4+0x1f3 */, args=[l[0]]);
  0044: af 00 32 00 00 00 04 04 14 00 00 01 c8 01 00 00 01 05 00 00 00 01 00 01 00 00 01 01 00 00 00 20 01 02 00 00 00 20 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = FileOpen(5, 256 | 1 | 2)
  0076: 5b 00 3a 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_04B942 (else fallthrough; alternate target L_04B91A)
L_04B91A:
  0088: 02 00                                      NOP            ; nop();
  008A: af 00 1a 00 00 00 01 c9 01 00 00 02 04 14 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: FileClose(l[6])
  00A4: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_04B942:
  00B0: af 00 12 00 00 00 04 03 14 00 00 01 45 10 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 4165
  00C2: af 00 2a 00 00 00 04 00 14 00 00 01 cf 01 00 00 02 04 14 00 00 04 03 14 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = FilePutL(l[6], &l[5], 1)
  00EC: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 ff 13 00 00 01 00 00 00 00 01 03 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[1], 0, 3)
L_04B9A8:
  0116: e3 00 ba 00 00 00 16 00 00 00 02 02 14 00 00 01 3f 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[4] < 63) goto L_04BA62 (else fallthrough; alternate target L_04B9BE)
L_04B9BE:
  012C: af 00 12 00 00 00 04 03 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = 0
L_04B9D0:
  013E: e3 00 7e 00 00 00 16 00 00 00 02 03 14 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[5] < 8) goto L_04BA4E (else fallthrough; alternate target L_04B9E6)
L_04B9E6:
  0154: af 00 2a 00 00 00 04 01 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 02 14 00 00 02 03 14 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_GET(l[1], l[4], l[5])
  017E: af 00 2a 00 00 00 04 00 14 00 00 01 cf 01 00 00 02 04 14 00 00 04 01 14 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = FilePutL(l[6], &l[3], 1)
  01A8: af 00 0e 00 00 00 04 03 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[5]))++
  01B6: 68 00 88 ff ff ff                          JMP            ; goto L_04B9D0
L_04BA4E:
  01BC: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  01CA: 68 00 4c ff ff ff                          JMP            ; goto L_04B9A8
L_04BA62:
  01D0: af 00 1a 00 00 00 01 c9 01 00 00 02 04 14 00 00 0d 07 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: FileClose(l[6])
  01EA: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
