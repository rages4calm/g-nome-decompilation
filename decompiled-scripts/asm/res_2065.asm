; G-NOME script resource #2065 (script ordinal 560)
; script-image virtual address (relative): 0x0002C412  size: 0x8E (142 bytes)
; file offset: 0x00045AC7   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 142/142

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: af 00 26 00 00 00 04 00 14 00 00 01 9c 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = ApproachTargetSpeed(l[0], l[1])
  0038: af 00 20 00 00 00 01 07 08 00 00 02 fe 13 00 00 02 00 14 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2055(l[0], l[2])
  0058: 5b 00 36 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_02C4A0 (else fallthrough; alternate target L_02C480)
L_02C480:
  006E: af 00 20 00 00 00 01 6a 03 00 00 02 fe 13 00 00 01 03 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_874(l[0], 3)
