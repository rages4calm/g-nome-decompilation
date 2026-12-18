; G-NOME script resource #2298 (script ordinal 762)
; script-image virtual address (relative): 0x0003EE04  size: 0x1AA (426 bytes)
; file offset: 0x000584B9   chunk: 2   fileIndex: 0
; instructions: 20  tables: 0  covered: 426/426

  0000: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], l[1])
  0026: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 02 01 14 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], l[3])
  004C: af 00 12 00 00 00 04 06 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = 0
  005E: af 00 12 00 00 00 04 07 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[9] = 0
  0070: 5b 00 20 00 00 00 12 00 00 00 02 03 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[5])) goto L_03EE94 (else fallthrough; alternate target L_03EE86)
L_03EE86:
  0082: 02 00                                      NOP            ; nop();
  0084: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_03EE94:
  0090: 5b 00 20 00 00 00 12 00 00 00 02 02 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[4])) goto L_03EEB4 (else fallthrough; alternate target L_03EEA6)
L_03EEA6:
  00A2: 02 00                                      NOP            ; nop();
  00A4: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_03EEB4:
  00B0: af 00 26 00 00 00 04 04 14 00 00 01 4d 01 00 00 02 02 14 00 00 02 00 14 00 00 0d 0a 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = QueryClumpList(l[4], l[2])
  00D6: af 00 20 00 00 00 04 05 14 00 00 01 30 01 00 00 02 04 14 00 00 0d 0a 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = ListLength(l[6])
L_03EEFA:
  00F6: e3 00 64 00 00 00 16 00 00 00 02 07 14 00 00 02 05 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[9] < l[7]) goto L_03EF5E (else fallthrough; alternate target L_03EF10)
L_03EF10:
  010C: af 00 38 00 00 00 01 c1 00 00 00 02 03 14 00 00 01 03 00 00 00 01 2e 01 00 00 02 04 14 00 00 02 07 14 00 00 0d 0a 00 00 00 02 00 00 00 0d 0a 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[5], 3, ListGetElem(l[6], l[9]))
  0144: 02 00                                      NOP            ; nop();
  0146: af 00 0e 00 00 00 04 07 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[9]))++
  0154: 68 00 a2 ff ff ff                          JMP            ; goto L_03EEFA
L_03EF5E:
  015A: af 00 1a 00 00 00 01 2c 01 00 00 02 04 14 00 00 0d 0a 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: ListDestroy(l[6])
  0174: af 00 2a 00 00 00 04 06 14 00 00 01 ff 00 00 00 02 fe 13 00 00 02 02 14 00 00 02 00 14 00 00 0d 0a 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[8] = AmputateClump(l[0], l[4], l[2])
  019E: a1 00 0c 00 00 00 02 06 14 00 00 00        RETURN_EXPR    ; return expr: l[8]
