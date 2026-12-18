; G-NOME script resource #2053 (script ordinal 548)
; script-image virtual address (relative): 0x0002BCA0  size: 0xF0 (240 bytes)
; file offset: 0x00045355   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 240/240

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 72 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 114)
  0026: 5b 00 be 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_02BD84 (else fallthrough; alternate target L_02BCD8)
L_02BCD8:
  0038: af 00 32 00 00 00 04 ff 13 00 00 01 e8 03 00 00 01 17 01 00 00 02 fe 13 00 00 01 28 00 00 00 0d 02 00 00 00 02 00 00 00 12 01 02 00 00 00 15 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = (1000 + GetProperty(l[0], 40)) / 2
  006A: 5b 00 56 00 00 00 2a 00 00 00 02 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 28 00 00 00 0d 02 00 00 00 02 00 00 00 19 00 00
        ; IF_EXPR  ; if !(l[1] < GetProperty(l[0], 40)) goto L_02BD60 (else fallthrough; alternate target L_02BD34)
L_02BD34:
  0094: af 00 2c 00 00 00 04 ff 13 00 00 01 e8 03 00 00 01 17 01 00 00 02 fe 13 00 00 01 28 00 00 00 0d 02 00 00 00 02 00 00 00 12 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = 1000 + GetProperty(l[0], 40)
L_02BD60:
  00C0: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 72 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 114, l[1])
L_02BD84:
  00E4: a1 00 0c 00 00 00 02 ff 13 00 00 00        RETURN_EXPR    ; return expr: l[1]
