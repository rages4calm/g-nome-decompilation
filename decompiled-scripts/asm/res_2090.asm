; G-NOME script resource #2090 (script ordinal 585)
; script-image virtual address (relative): 0x0002E504  size: 0x126 (294 bytes)
; file offset: 0x00047BB9   chunk: 1   fileIndex: 0
; instructions: 9  tables: 0  covered: 294/294

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 04 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 4)
  0026: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 03 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 3)
  004C: 5b 00 9a 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_02E5EA (else fallthrough; alternate target L_02E562)
L_02E562:
  005E: af 00 34 00 00 00 04 ff 13 00 00 01 19 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 03 00 00 00 02 00 00 00 0d 03 00 00 00 01 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = COPY_RESOURCE(GetProperty(l[0], 1))
  0092: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 04 00 00 00 02 ff 13 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 4, l[1])
  00B6: 5b 00 30 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_02E5EA (else fallthrough; alternate target L_02E5CA)
L_02E5CA:
  00C6: af 00 20 00 00 00 01 6a 01 00 00 02 ff 13 00 00 02 00 14 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetModelTexture(l[1], l[2])
L_02E5EA:
  00E6: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 0)
  0106: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], l[1])
