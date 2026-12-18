; G-NOME script resource #2350 (script ordinal 811)
; script-image virtual address (relative): 0x00042BCA  size: 0x106 (262 bytes)
; file offset: 0x0005C27F   chunk: 2   fileIndex: 0
; instructions: 9  tables: 0  covered: 262/262

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 3c 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 60)
  0026: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0038: 5b 00 42 00 00 00 18 00 00 00 02 ff 13 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[1] > -1) goto L_042C44 (else fallthrough; alternate target L_042C1A)
L_042C1A:
  0050: af 00 2a 00 00 00 04 00 14 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = getTaskField(l[0], l[1], 0)
L_042C44:
  007A: 5b 00 34 00 00 00 28 00 00 00 02 00 14 00 00 01 ef 07 00 00 17 26 0f 00 00 00 02 00 14 00 00 01 e1 07 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[2] == 2031 || l[2] == 2017) goto L_042C78 (else fallthrough; alternate target L_042C6C)
L_042C6C:
  00A2: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_042C78:
  00AE: 5b 00 4c 00 00 00 40 00 00 00 02 00 14 00 00 01 e0 07 00 00 17 27 27 00 00 00 01 9e 01 00 00 02 fe 13 00 00 02 ff 13 00 00 01 04 00 00 00 0d 03 00 00 00 03 00 00 00 01 00 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(l[2] == 2016 && getTaskField(l[0], l[1], 4) == 0) goto L_042CC4 (else fallthrough; alternate target L_042CB8)
L_042CB8:
  00EE: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
L_042CC4:
  00FA: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
