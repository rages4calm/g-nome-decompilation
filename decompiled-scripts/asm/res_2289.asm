; G-NOME script resource #2289 (script ordinal 753)
; script-image virtual address (relative): 0x0003CDF0  size: 0x206 (518 bytes)
; file offset: 0x000564A5   chunk: 2   fileIndex: 0
; instructions: 25  tables: 0  covered: 518/518

  0000: af 00 12 00 00 00 04 04 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 0
  0012: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0024: 5b 00 22 00 00 00 12 00 00 00 02 00 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[2])) goto L_03CE36 (else fallthrough; alternate target L_03CE26)
L_03CE26:
  0036: 02 00                                      NOP            ; nop();
  0038: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
L_03CE36:
  0046: 5b 00 22 00 00 00 12 00 00 00 02 01 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[3])) goto L_03CE58 (else fallthrough; alternate target L_03CE48)
L_03CE48:
  0058: 02 00                                      NOP            ; nop();
  005A: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
L_03CE58:
  0068: af 00 26 00 00 00 04 02 14 00 00 01 44 00 00 00 02 01 14 00 00 01 01 00 00 00 0d 09 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_HEADER_FIELD(l[3], 1)
  008E: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 01 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[3], l[1], 0)
L_03CEA8:
  00B8: e3 00 d4 00 00 00 38 00 00 00 02 04 14 00 00 02 02 14 00 00 19 27 0f 00 00 00 02 05 14 00 00 01 23 00 00 00 19 1d 27 0f 00 00 00 02 03 14 00 00 01 e8 03 00 00 1c 1d 00
        ; IF_EXPR_ALT  ; if !(l[6] < l[4] && l[7] < 35 && l[5] != 1000) goto L_03CF7C (else fallthrough; alternate target L_03CEE0)
L_03CEE0:
  00F0: 5b 00 5e 00 00 00 2a 00 00 00 01 52 00 00 00 02 00 14 00 00 02 03 14 00 00 0d 09 00 00 00 02 00 00 00 01 03 00 00 00 1c 00 00
        ; IF_EXPR  ; if !(ARRAY_GET(l[2], l[5]) != 3) goto L_03CF3E (else fallthrough; alternate target L_03CF0A)
L_03CF0A:
  011A: 02 00                                      NOP            ; nop();
  011C: af 00 24 00 00 00 01 31 01 00 00 02 28 07 00 00 02 05 14 00 00 02 03 14 00 00 0d 09 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: ListSetElem(g[1832], l[7], l[5])
  0140: af 00 0e 00 00 00 04 05 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[7]))++
L_03CF3E:
  014E: af 00 0e 00 00 00 04 04 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[6]))++
  015C: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 01 14 00 00 02 ff 13 00 00 02 04 14 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[3], l[1], l[6])
  0186: 68 00 32 ff ff ff                          JMP            ; goto L_03CEA8
L_03CF7C:
  018C: 5b 00 6a 00 00 00 16 00 00 00 02 05 14 00 00 01 00 00 00 00 1b 00
        ; IF_EXPR  ; if !(l[7] > 0) goto L_03CFE6 (else fallthrough; alternate target L_03CF92)
L_03CF92:
  01A2: af 00 2c 00 00 00 04 06 14 00 00 01 99 00 00 00 01 01 00 00 00 02 05 14 00 00 0d 09 00 00 00 02 00 00 00 01 01 00 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: l[8] = RANDOM_RANGE(1, l[7]) - 1
  01CE: 02 00                                      NOP            ; nop();
  01D0: a1 00 20 00 00 00 01 2e 01 00 00 02 28 07 00 00 02 06 14 00 00 0d 09 00 00 00 02 00 00 00 00 00
        ; RETURN_EXPR  ; return expr: ListGetElem(g[1832], l[8])
  01F0: 68 00 16 00 00 00                          JMP            ; goto L_03CFF6
L_03CFE6:
  01F6: 02 00                                      NOP            ; nop();
  01F8: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
