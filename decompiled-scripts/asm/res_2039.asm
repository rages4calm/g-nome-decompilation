; G-NOME script resource #2039 (script ordinal 534)
; script-image virtual address (relative): 0x0002AE3A  size: 0x11A (282 bytes)
; file offset: 0x000444EF   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 282/282

  0000: af 00 12 00 00 00 04 05 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[7] = 0
  0012: 5b 00 56 00 00 00 16 00 00 00 02 fe 13 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 1) goto L_02AEA2 (else fallthrough; alternate target L_02AE62)
L_02AE62:
  0028: af 00 3a 00 00 00 04 05 14 00 00 01 f8 07 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 02 02 14 00 00 02 03 14 00 00 02 04 14 00 00 0e 09 00 00 00 06 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = script_2040(l[1], l[2], l[3], l[4], l[5], l[6])
  0062: 68 00 ac 00 00 00                          JMP            ; goto L_02AF48
L_02AEA2:
  0068: 5b 00 56 00 00 00 16 00 00 00 02 fe 13 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 2) goto L_02AEF8 (else fallthrough; alternate target L_02AEB8)
L_02AEB8:
  007E: af 00 3a 00 00 00 04 05 14 00 00 01 f9 07 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 02 02 14 00 00 02 03 14 00 00 02 04 14 00 00 0e 09 00 00 00 06 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = script_2041(l[1], l[2], l[3], l[4], l[5], l[6])
  00B8: 68 00 56 00 00 00                          JMP            ; goto L_02AF48
L_02AEF8:
  00BE: 5b 00 50 00 00 00 16 00 00 00 02 fe 13 00 00 01 03 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == 3) goto L_02AF48 (else fallthrough; alternate target L_02AF0E)
L_02AF0E:
  00D4: af 00 3a 00 00 00 04 05 14 00 00 01 fb 07 00 00 02 ff 13 00 00 02 00 14 00 00 02 01 14 00 00 02 02 14 00 00 02 03 14 00 00 02 04 14 00 00 0e 09 00 00 00 06 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[7] = script_2043(l[1], l[2], l[3], l[4], l[5], l[6])
L_02AF48:
  010E: a1 00 0c 00 00 00 02 05 14 00 00 00        RETURN_EXPR    ; return expr: l[7]
