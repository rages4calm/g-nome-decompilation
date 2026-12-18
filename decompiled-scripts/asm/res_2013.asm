; G-NOME script resource #2013 (script ordinal 508)
; script-image virtual address (relative): 0x00026ADC  size: 0xF4 (244 bytes)
; file offset: 0x00040191   chunk: 1   fileIndex: 0
; instructions: 8  tables: 0  covered: 244/244

  0000: af 00 20 00 00 00 01 de 07 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2014(l[0], l[1])
  0020: af 00 12 00 00 00 04 01 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = 0
  0032: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 16 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 22)
  0058: 5b 00 58 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_026B8C (else fallthrough; alternate target L_026B44)
L_026B44:
  0068: af 00 42 00 00 00 01 35 01 00 00 02 fe 13 00 00 02 02 14 00 00 02 ff 13 00 00 01 00 00 00 00 01 02 00 00 00 02 00 14 00 00 01 38 00 00 00 01 69 00 00 00 01 00 00 00 00 0d 05 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: MoveSubClumpToFace(l[0], l[4], l[1], 0, 2, l[2], 56, 105, 0)
  00AA: 68 00 3e 00 00 00                          JMP            ; goto L_026BC4
L_026B8C:
  00B0: af 00 38 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 69 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 6b 00 00 00 0d 05 00 00 00 02 00 00 00 0d 05 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 105, GetProperty(l[0], 107))
L_026BC4:
  00E8: a1 00 0c 00 00 00 02 02 14 00 00 00        RETURN_EXPR    ; return expr: l[4]
