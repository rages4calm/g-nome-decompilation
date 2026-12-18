; G-NOME script resource #6292 (script ordinal 1446)
; script-image virtual address (relative): 0x0008294E  size: 0x28A (650 bytes)
; file offset: 0x0009C003   chunk: 5   fileIndex: 0
; instructions: 27  tables: 0  covered: 650/650

  0000: c0 00 08 00 00 00 aa 85 00 00 01 00 00 00 2c 08 00 00 01 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
        ; FORMAT_STRING  ; FORMAT_STRING(msg=dynstr(8), dest="SGNOME%d.SAV" /* STR 0x85aa = key4+0x5aa */, args=[g[2092]]);
  0032: af 00 32 00 00 00 04 fe 13 00 00 01 c8 01 00 00 01 08 00 00 00 01 80 00 00 00 01 01 00 00 00 20 01 02 00 00 00 20 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = FileOpen(8, 128 | 1 | 2)
  0064: af 00 2a 00 00 00 04 06 14 00 00 01 ce 01 00 00 02 fe 13 00 00 04 47 08 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = FileGetL(l[0], &g[2119], 1)
  008E: 02 00                                      NOP            ; nop();
  0090: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  00A2: af 00 12 00 00 00 04 01 14 00 00 01 17 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 23
L_082A02:
  00B4: e3 00 b0 01 00 00 16 00 00 00 02 ff 13 00 00 02 01 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[1] < l[3]) goto L_082BB2 (else fallthrough; alternate target L_082A18)
L_082A18:
  00CA: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 01 48 1b 00 00 02 ff 13 00 00 01 00 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(6984, l[1], 0)
  00F4: af 00 2a 00 00 00 04 06 14 00 00 01 ce 01 00 00 02 fe 13 00 00 04 07 14 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = FileGetL(l[0], &l[9], 1)
  011E: 5b 00 3c 00 00 00 16 00 00 00 02 07 14 00 00 02 04 14 00 00 1c 00
        ; IF_EXPR  ; if !(l[9] != l[6]) goto L_082AA8 (else fallthrough; alternate target L_082A82)
L_082A82:
  0134: af 00 1a 00 00 00 01 c9 01 00 00 02 fe 13 00 00 0d 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: FileClose(l[0])
  014E: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_082AA8:
  015A: af 00 12 00 00 00 04 04 14 00 00 02 07 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = l[9]
  016C: 02 00                                      NOP            ; nop();
  016E: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0180: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 01 48 1b 00 00 02 ff 13 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(6984, l[1], 1)
  01AA: af 00 26 00 00 00 04 02 14 00 00 01 44 00 00 00 02 03 14 00 00 01 00 00 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_HEADER_FIELD(l[5], 0)
L_082B1E:
  01D0: e3 00 80 00 00 00 16 00 00 00 02 00 14 00 00 02 02 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < l[4]) goto L_082B9E (else fallthrough; alternate target L_082B34)
L_082B34:
  01E6: af 00 2a 00 00 00 04 06 14 00 00 01 ce 01 00 00 02 fe 13 00 00 04 05 14 00 00 01 01 00 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = FileGetL(l[0], &l[7], 1)
  0210: af 00 2a 00 00 00 01 c1 00 00 00 02 03 14 00 00 02 05 14 00 00 02 00 14 00 00 01 00 00 00 00 0d 0a 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], l[7], l[2], 0)
  023A: 02 00                                      NOP            ; nop();
  023C: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  024A: 68 00 86 ff ff ff                          JMP            ; goto L_082B1E
L_082B9E:
  0250: af 00 0e 00 00 00 04 ff 13 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[1]))++
  025E: 68 00 56 fe ff ff                          JMP            ; goto L_082A02
L_082BB2:
  0264: af 00 1a 00 00 00 01 c9 01 00 00 02 fe 13 00 00 0d 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: FileClose(l[0])
  027E: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
