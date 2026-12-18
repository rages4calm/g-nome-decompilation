; G-NOME script resource #6337 (script ordinal 1464)
; script-image virtual address (relative): 0x0008431E  size: 0xCC (204 bytes)
; file offset: 0x0009D9D3   chunk: 5   fileIndex: 0
; instructions: 10  tables: 0  covered: 204/204

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_084330:
  0012: e3 00 ba 00 00 00 16 00 00 00 02 00 14 00 00 01 3f 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 63) goto L_0843EA (else fallthrough; alternate target L_084346)
L_084346:
  0028: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_084358:
  003A: e3 00 7e 00 00 00 16 00 00 00 02 01 14 00 00 01 08 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[3] < 8) goto L_0843D6 (else fallthrough; alternate target L_08436E)
L_08436E:
  0050: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 fe 13 00 00 02 00 14 00 00 02 01 14 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[0], l[2], l[3])
  007A: af 00 2a 00 00 00 01 c1 00 00 00 02 ff 13 00 00 02 02 14 00 00 02 00 14 00 00 02 01 14 00 00 0d 05 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[1], l[4], l[2], l[3])
  00A4: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  00B2: 68 00 88 ff ff ff                          JMP            ; goto L_084358
L_0843D6:
  00B8: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  00C6: 68 00 4c ff ff ff                          JMP            ; goto L_084330
