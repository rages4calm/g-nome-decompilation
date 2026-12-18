; G-NOME script resource #2082 (script ordinal 577)
; script-image virtual address (relative): 0x0002D640  size: 0xB6 (182 bytes)
; file offset: 0x00046CF5   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 182/182

  0000: 5b 00 36 00 00 00 24 00 00 00 01 20 08 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(script_2080(l[0], l[1])) goto L_02D676 (else fallthrough; alternate target L_02D664)
L_02D664:
  0024: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0030: 68 00 7a 00 00 00                          JMP            ; goto L_02D6EA
L_02D676:
  0036: 5b 00 74 00 00 00 68 00 00 00 01 20 08 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 02 00 00 00 02 00 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 26 2f 00 00 00 01 20 08 00 00 01 17 01 00 00 02 ff 13 00 00 01 4e 00 00 00 0d 02 00 00 00 02 00 00 00 02 fe 13 00 00 0e 02 00 00 00 02 00 00 00 1e 00 00
        ; IF_EXPR  ; if !(script_2080(GetProperty(l[0], 78), l[1]) || script_2080(GetProperty(l[1], 78), l[0])) goto L_02D6EA (else fallthrough; alternate target L_02D6DE)
L_02D6DE:
  009E: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_02D6EA:
  00AA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
