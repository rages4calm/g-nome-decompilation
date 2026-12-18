; G-NOME script resource #2539 (script ordinal 866)
; script-image virtual address (relative): 0x0004ACFE  size: 0x78 (120 bytes)
; file offset: 0x000643B3   chunk: 3   fileIndex: 0
; instructions: 7  tables: 0  covered: 120/120

  0000: af 00 12 00 00 00 04 02 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[4] = 0
L_04AD10:
  0012: e3 00 58 00 00 00 16 00 00 00 02 02 14 00 00 02 01 14 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[4] < l[3]) goto L_04AD68 (else fallthrough; alternate target L_04AD26)
L_04AD26:
  0028: 5b 00 2e 00 00 00 1c 00 00 00 02 ff 13 00 00 02 02 14 00 00 03 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(*(uint32_t*)(l[1] + (l[4])*4) == l[0]) goto L_04AD54 (else fallthrough; alternate target L_04AD42)
L_04AD42:
  0044: a1 00 12 00 00 00 02 00 14 00 00 02 02 14 00 00 03 00
        ; RETURN_EXPR  ; return expr: *(uint32_t*)(l[2] + (l[4])*4)
L_04AD54:
  0056: af 00 0e 00 00 00 04 02 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[4]))++
  0064: 68 00 ae ff ff ff                          JMP            ; goto L_04AD10
L_04AD68:
  006A: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
