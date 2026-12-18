; G-NOME script resource #426 (script ordinal 135)
; script-image virtual address (relative): 0x00008984  size: 0xD4 (212 bytes)
; file offset: 0x00022039   chunk: 0   fileIndex: 0
; instructions: 11  tables: 0  covered: 212/212

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 59 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 89)
  0026: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5c 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 92)
  004C: 5b 00 7a 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_008A4A (else fallthrough; alternate target L_0089E0)
L_0089E0:
  005C: af 00 30 00 00 00 04 02 14 00 00 01 52 00 00 00 02 00 14 00 00 02 01 14 00 00 02 ff 13 00 00 01 00 00 00 00 0d 05 00 00 00 04 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ARRAY_GET(l[2], l[3], l[1], 0)
  008C: 5b 00 28 00 00 00 16 00 00 00 02 02 14 00 00 01 e8 03 00 00 17 00
        ; IF_EXPR  ; if !(l[4] == 1000) goto L_008A38 (else fallthrough; alternate target L_008A26)
L_008A26:
  00A2: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
  00AE: 68 00 12 00 00 00                          JMP            ; goto L_008A44
L_008A38:
  00B4: a1 00 0c 00 00 00 02 02 14 00 00 00        RETURN_EXPR    ; return expr: l[4]
L_008A44:
  00C0: 68 00 14 00 00 00                          JMP            ; goto L_008A58
L_008A4A:
  00C6: 02 00                                      NOP            ; nop();
  00C8: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
