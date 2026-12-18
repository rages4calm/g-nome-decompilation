; G-NOME script resource #2292 (script ordinal 756)
; script-image virtual address (relative): 0x0003DA52  size: 0x14A (330 bytes)
; file offset: 0x00057107   chunk: 2   fileIndex: 0
; instructions: 15  tables: 0  covered: 330/330

  0000: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 02 14 00 00 02 ff 13 00 00 01 01 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[4], l[1], 1)
  002A: af 00 2a 00 00 00 04 04 14 00 00 01 52 00 00 00 02 02 14 00 00 02 ff 13 00 00 01 03 00 00 00 0d 09 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = ARRAY_GET(l[4], l[1], 3)
  0054: 02 00                                      NOP            ; nop();
  0056: af 00 18 00 00 00 04 05 14 00 00 02 03 14 00 00 02 01 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[7] = l[5] - l[3]
  006E: 5b 00 3c 00 00 00 16 00 00 00 02 05 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[7] < 0) goto L_03DAFC (else fallthrough; alternate target L_03DAD6)
L_03DAD6:
  0084: af 00 14 00 00 00 04 00 14 00 00 28 02 05 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] - l[7]
  0098: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
L_03DAFC:
  00AA: af 00 18 00 00 00 04 06 14 00 00 02 04 14 00 00 02 00 14 00 00 13 08 00
        ; EVAL_EXPR  ; eval: l[8] = l[6] - l[2]
  00C2: 5b 00 28 00 00 00 16 00 00 00 02 06 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[8] < 0) goto L_03DB3C (else fallthrough; alternate target L_03DB2A)
L_03DB2A:
  00D8: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
L_03DB3C:
  00EA: 5b 00 28 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 0) goto L_03DB64 (else fallthrough; alternate target L_03DB52)
L_03DB52:
  0100: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_03DB64:
  0112: af 00 2a 00 00 00 01 c1 00 00 00 02 02 14 00 00 02 05 14 00 00 02 ff 13 00 00 01 01 00 00 00 0d 09 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[4], l[7], l[1], 1)
  013C: 02 00                                      NOP            ; nop();
  013E: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
