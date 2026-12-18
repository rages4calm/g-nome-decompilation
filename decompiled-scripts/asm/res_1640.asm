; G-NOME script resource #1640 (script ordinal 255)
; script-image virtual address (relative): 0x000154F4  size: 0x7A (122 bytes)
; file offset: 0x0002EBA9   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 122/122

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_015506:
  0012: e3 00 68 00 00 00 2a 00 00 00 02 00 14 00 00 01 44 00 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR_ALT  ; if !(l[2] < ARRAY_HEADER_FIELD(l[1], 0)) goto L_01556E (else fallthrough; alternate target L_015530)
L_015530:
  003C: af 00 2a 00 00 00 01 c1 00 00 00 02 ff 13 00 00 01 01 00 00 00 02 00 14 00 00 01 03 00 00 00 0d 03 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ARRAY_SET(l[1], 1, l[2], 3)
  0066: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0074: 68 00 9e ff ff ff                          JMP            ; goto L_015506
