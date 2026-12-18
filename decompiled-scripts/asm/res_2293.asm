; G-NOME script resource #2293 (script ordinal 757)
; script-image virtual address (relative): 0x0003DB9C  size: 0x162 (354 bytes)
; file offset: 0x00057251   chunk: 2   fileIndex: 0
; instructions: 20  tables: 0  covered: 354/354

  0000: 5b 00 56 01 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_03DCF2 (else fallthrough; alternate target L_03DBAC)
L_03DBAC:
  0010: af 00 12 00 00 00 04 04 14 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[6] = 1
  0022: af 00 26 00 00 00 04 02 14 00 00 01 44 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_HEADER_FIELD(l[1], 0)
  0048: af 00 26 00 00 00 04 01 14 00 00 01 44 00 00 00 02 ff 13 00 00 01 01 00 00 00 0d 08 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = ARRAY_HEADER_FIELD(l[1], 1)
L_03DC0A:
  006E: e3 00 e8 00 00 00 16 00 00 00 02 04 14 00 00 02 02 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[6] < l[4]) goto L_03DCF2 (else fallthrough; alternate target L_03DC20)
L_03DC20:
  0084: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
L_03DC32:
  0096: e3 00 ac 00 00 00 16 00 00 00 02 05 14 00 00 02 01 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[7] < l[3]) goto L_03DCDE (else fallthrough; alternate target L_03DC48)
L_03DC48:
  00AC: af 00 2a 00 00 00 04 03 14 00 00 01 52 00 00 00 02 ff 13 00 00 02 04 14 00 00 02 05 14 00 00 0d 08 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[5] = ARRAY_GET(l[1], l[6], l[7])
  00D6: 5b 00 2a 00 00 00 16 00 00 00 02 03 14 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == l[0]) goto L_03DC9C (else fallthrough; alternate target L_03DC88)
L_03DC88:
  00EC: 02 00                                      NOP            ; nop();
  00EE: a1 00 0c 00 00 00 02 04 14 00 00 00        RETURN_EXPR    ; return expr: l[6]
  00FA: 68 00 42 00 00 00                          JMP            ; goto L_03DCD8
L_03DC9C:
  0100: 5b 00 2e 00 00 00 16 00 00 00 02 03 14 00 00 01 e8 03 00 00 17 00
        ; IF_EXPR  ; if !(l[5] == 1000) goto L_03DCCA (else fallthrough; alternate target L_03DCB2)
L_03DCB2:
  0116: af 00 12 00 00 00 04 05 14 00 00 02 01 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = l[3]
  0128: 68 00 14 00 00 00                          JMP            ; goto L_03DCD8
L_03DCCA:
  012E: af 00 0e 00 00 00 04 05 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[7]))++
L_03DCD8:
  013C: 68 00 5a ff ff ff                          JMP            ; goto L_03DC32
L_03DCDE:
  0142: af 00 0e 00 00 00 04 04 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[6]))++
  0150: 68 00 1e ff ff ff                          JMP            ; goto L_03DC0A
L_03DCF2:
  0156: a1 00 0c 00 00 00 01 e8 03 00 00 00        RETURN_EXPR    ; return expr: 1000
