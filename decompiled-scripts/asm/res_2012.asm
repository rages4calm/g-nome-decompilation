; G-NOME script resource #2012 (script ordinal 507)
; script-image virtual address (relative): 0x000269CA  size: 0x112 (274 bytes)
; file offset: 0x0004007F   chunk: 1   fileIndex: 0
; instructions: 9  tables: 0  covered: 274/274

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 16 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 22)
  0026: af 00 20 00 00 00 01 1c 08 00 00 02 fe 13 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2076(l[0], 0)
  0046: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 6f 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 111, 0)
  006A: 5b 00 70 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_026AA4 (else fallthrough; alternate target L_026A44)
L_026A44:
  007A: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 18 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 24)
  00A0: 5b 00 34 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_026A9E (else fallthrough; alternate target L_026A7A)
L_026A7A:
  00B0: af 00 24 00 00 00 01 7a 01 00 00 02 fe 13 00 00 01 00 00 00 00 01 18 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetTargetTwistAngle(l[0], 0, 24)
L_026A9E:
  00D4: 68 00 3e 00 00 00                          JMP            ; goto L_026ADC
L_026AA4:
  00DA: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 69 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 6b 00 00 00 0d 03 00 00 00 02 00 00 00 0d 03 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 105, GetProperty(l[0], 107))
