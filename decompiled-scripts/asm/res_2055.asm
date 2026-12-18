; G-NOME script resource #2055 (script ordinal 550)
; script-image virtual address (relative): 0x0002BDC2  size: 0x118 (280 bytes)
; file offset: 0x00045477   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 280/280

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 62 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 98)
  0026: af 00 14 00 00 00 04 00 14 00 00 28 02 ff 13 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = &l[2] + l[1]
  003A: 5b 00 28 00 00 00 16 00 00 00 02 00 14 00 00 01 00 00 00 00 19 00
        ; IF_EXPR  ; if !(l[2] < 0) goto L_02BE24 (else fallthrough; alternate target L_02BE12)
L_02BE12:
  0050: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
L_02BE24:
  0062: 5b 00 50 00 00 00 2a 00 00 00 02 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5f 00 00 00 0d 03 00 00 00 02 00 00 00 1b 00 00
        ; IF_EXPR  ; if !(l[2] > GetProperty(l[0], 95)) goto L_02BE74 (else fallthrough; alternate target L_02BE4E)
L_02BE4E:
  008C: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5f 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 95)
L_02BE74:
  00B2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 62 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 98, l[2])
  00D6: 5b 00 36 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_02BECE (else fallthrough; alternate target L_02BEAE)
L_02BEAE:
  00EC: af 00 20 00 00 00 01 6a 03 00 00 02 fe 13 00 00 01 06 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_874(l[0], 6)
L_02BECE:
  010C: a1 00 0c 00 00 00 02 00 14 00 00 00        RETURN_EXPR    ; return expr: l[2]
