; G-NOME script resource #325 (script ordinal 40)
; script-image virtual address (relative): 0x0000277C  size: 0xA2 (162 bytes)
; file offset: 0x0001BE31   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 162/162

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 77 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 119)
  0038: 5b 00 5e 00 00 00 34 00 00 00 02 01 14 00 00 27 22 00 00 00 02 ff 13 00 00 01 44 00 00 00 02 01 14 00 00 01 01 00 00 00 0d 04 00 00 00 02 00 00 00 19 1d 00
        ; IF_EXPR  ; if !(l[3] && l[1] < ARRAY_HEADER_FIELD(l[3], 1)) goto L_002812 (else fallthrough; alternate target L_0027E8)
L_0027E8:
  006C: af 00 2a 00 00 00 04 00 14 00 00 01 52 00 00 00 02 01 14 00 00 01 00 00 00 00 02 ff 13 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = ARRAY_GET(l[3], 0, l[1])
L_002812:
  0096: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
