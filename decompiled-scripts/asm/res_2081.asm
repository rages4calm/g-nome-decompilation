; G-NOME script resource #2081 (script ordinal 576)
; script-image virtual address (relative): 0x0002D5BA  size: 0x86 (134 bytes)
; file offset: 0x00046C6F   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 134/134

  0000: 5b 00 1e 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_02D5D8 (else fallthrough; alternate target L_02D5CC)
L_02D5CC:
  0012: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_02D5D8:
  001E: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4e 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 78)
  0044: 5b 00 22 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_02D620 (else fallthrough; alternate target L_02D60E)
L_02D60E:
  0054: af 00 12 00 00 00 04 fe 13 00 00 02 00 14 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = l[2]
L_02D620:
  0066: a1 00 20 00 00 00 01 17 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; RETURN_EXPR  ; return expr: GetProperty(l[0], l[1])
