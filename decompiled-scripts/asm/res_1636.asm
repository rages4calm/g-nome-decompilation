; G-NOME script resource #1636 (script ordinal 251)
; script-image virtual address (relative): 0x00014D2C  size: 0x124 (292 bytes)
; file offset: 0x0002E3E1   chunk: 0   fileIndex: 0
; instructions: 11  tables: 0  covered: 292/292

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 42 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 66)
  0026: 5b 00 14 00 00 00 12 00 00 00 02 00 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[2])) goto L_014D66 (else fallthrough; alternate target L_014D64)
L_014D64:
  0038: a2 00                                      RETURN         ; halt / return
L_014D66:
  003A: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_014D78:
  004C: e3 00 d8 00 00 00 2a 00 00 00 02 01 14 00 00 01 44 00 00 00 02 00 14 00 00 01 00 00 00 00 0d 06 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[3] < ARRAY_HEADER_FIELD(l[2], 0)) goto L_014E50 (else fallthrough; alternate target L_014DA2)
L_014DA2:
  0076: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 01 00 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[2], l[3], 0)
  00A0: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 01 04 00 00 00 0d 06 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[2], l[3], 4)
  00CA: 5b 00 46 00 00 00 22 00 00 00 02 02 14 00 00 27 0f 00 00 00 02 03 14 00 00 01 04 00 00 00 19 1d 00 00
        ; IF_EXPR  ; if !(l[4] && l[5] < 4) goto L_014E3C (else fallthrough; alternate target L_014E18)
L_014E18:
  00EC: af 00 24 00 00 00 01 65 06 00 00 02 fe 13 00 00 02 02 14 00 00 02 03 14 00 00 0e 06 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1637(l[0], l[4], l[5])
L_014E3C:
  0110: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  011E: 68 00 2e ff ff ff                          JMP            ; goto L_014D78
