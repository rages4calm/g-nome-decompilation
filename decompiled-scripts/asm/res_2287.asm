; G-NOME script resource #2287 (script ordinal 751)
; script-image virtual address (relative): 0x0003CB5A  size: 0x136 (310 bytes)
; file offset: 0x0005620F   chunk: 2   fileIndex: 0
; instructions: 15  tables: 0  covered: 310/310

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 55 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 85)
  0026: af 00 12 00 00 00 04 01 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 1
  0038: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
  004A: 5b 00 de 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_03CC82 (else fallthrough; alternate target L_03CBB4)
L_03CBB4:
  005A: af 00 2c 00 00 00 04 00 14 00 00 01 44 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 01 01 00 00 00 13 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_HEADER_FIELD(l[1], 0) - 1
  0086: 5b 00 46 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(l[2] == 0) goto L_03CC26 (else fallthrough; alternate target L_03CBF6)
L_03CBF6:
  009C: af 00 2a 00 00 00 04 02 14 00 00 01 52 00 00 00 02 ff 13 00 00 01 00 00 00 00 01 02 00 00 00 0d 05 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[1], 0, 2)
  00C6: 68 00 5c 00 00 00                          JMP            ; goto L_03CC7C
L_03CC26:
  00CC: e3 00 56 00 00 00 16 00 00 00 02 01 14 00 00 02 00 14 00 00 18 00
        ; IF_EXPR_ALT  ; if !(l[3] <= l[2]) goto L_03CC7C (else fallthrough; alternate target L_03CC3C)
L_03CC3C:
  00E2: af 00 2c 00 00 00 04 02 14 00 00 28 01 52 00 00 00 02 ff 13 00 00 02 01 14 00 00 01 02 00 00 00 0d 05 00 00 00 03 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[4] = &l[4] + ARRAY_GET(l[1], l[3], 2)
  010E: af 00 0e 00 00 00 04 01 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[3]))++
  011C: 68 00 b0 ff ff ff                          JMP            ; goto L_03CC26
L_03CC7C:
  0122: 68 00 08 00 00 00                          JMP            ; goto L_03CC84
L_03CC82:
  0128: 02 00                                      NOP            ; nop();
L_03CC84:
  012A: a1 00 0c 00 00 00 02 02 14 00 00 00        RETURN_EXPR    ; return expr: l[4]
