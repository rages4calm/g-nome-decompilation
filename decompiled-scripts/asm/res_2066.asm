; G-NOME script resource #2066 (script ordinal 561)
; script-image virtual address (relative): 0x0002C4A0  size: 0x102 (258 bytes)
; file offset: 0x00045B55   chunk: 1   fileIndex: 0
; instructions: 7  tables: 0  covered: 258/258

  0000: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 24 00 00 00 02 ff 13 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 36, l[1])
  0024: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 23 00 00 00 02 00 14 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 35, l[2])
  0048: 5b 00 72 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 05 00 00 00 02 00 00 00 01 ed 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 237) goto L_02C55A (else fallthrough; alternate target L_02C512)
L_02C512:
  0072: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 88 00 00 00 02 00 14 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 136, l[2])
  0096: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 89 00 00 00 02 ff 13 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 137, l[1])
L_02C55A:
  00BA: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 0f 00 00 00 02 01 14 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 15, l[3])
  00DE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 21 00 00 00 02 02 14 00 00 0d 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 33, l[4])
