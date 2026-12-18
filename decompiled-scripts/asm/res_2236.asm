; G-NOME script resource #2236 (script ordinal 711)
; script-image virtual address (relative): 0x00037796  size: 0xC8 (200 bytes)
; file offset: 0x00050E4B   chunk: 2   fileIndex: 0
; instructions: 9  tables: 0  covered: 200/200

  0000: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0012: 5b 00 42 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0377EA (else fallthrough; alternate target L_0377BE)
L_0377BE:
  0028: af 00 26 00 00 00 04 01 14 00 00 01 47 08 00 00 02 00 14 00 00 02 fe 13 00 00 0e 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = script_2119(l[2], l[0])
  004E: 68 00 6e 00 00 00                          JMP            ; goto L_037852
L_0377EA:
  0054: 5b 00 56 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 84 00 00 00 0d 04 00 00 00 02 00 00 00 01 00 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 132) == 0) goto L_037840 (else fallthrough; alternate target L_037814)
L_037814:
  007E: af 00 26 00 00 00 04 01 14 00 00 01 47 08 00 00 02 00 14 00 00 02 fe 13 00 00 0e 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = script_2119(l[2], l[0])
  00A4: 68 00 18 00 00 00                          JMP            ; goto L_037852
L_037840:
  00AA: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
L_037852:
  00BC: a1 00 0c 00 00 00 02 01 14 00 00 00        RETURN_EXPR    ; return expr: l[3]
