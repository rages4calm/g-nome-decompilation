; G-NOME script resource #2288 (script ordinal 752)
; script-image virtual address (relative): 0x0003CC90  size: 0x160 (352 bytes)
; file offset: 0x00056345   chunk: 2   fileIndex: 0
; instructions: 20  tables: 0  covered: 352/352

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 55 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 85)
  0026: 5b 00 30 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_03CCE6 (else fallthrough; alternate target L_03CCC6)
L_03CCC6:
  0036: af 00 1a 00 00 00 01 22 00 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[1])
  0050: 68 00 08 00 00 00                          JMP            ; goto L_03CCE8
L_03CCE6:
  0056: 02 00                                      NOP            ; nop();
L_03CCE8:
  0058: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 56 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 86)
  007E: 5b 00 30 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_03CD3E (else fallthrough; alternate target L_03CD1E)
L_03CD1E:
  008E: af 00 1a 00 00 00 01 22 00 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[1])
  00A8: 68 00 08 00 00 00                          JMP            ; goto L_03CD40
L_03CD3E:
  00AE: 02 00                                      NOP            ; nop();
L_03CD40:
  00B0: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 57 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 87)
  00D6: 5b 00 30 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_03CD96 (else fallthrough; alternate target L_03CD76)
L_03CD76:
  00E6: af 00 1a 00 00 00 01 22 00 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[1])
  0100: 68 00 08 00 00 00                          JMP            ; goto L_03CD98
L_03CD96:
  0106: 02 00                                      NOP            ; nop();
L_03CD98:
  0108: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 58 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 88)
  012E: 5b 00 30 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_03CDEE (else fallthrough; alternate target L_03CDCE)
L_03CDCE:
  013E: af 00 1a 00 00 00 01 22 00 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[1])
  0158: 68 00 08 00 00 00                          JMP            ; goto L_03CDF0
L_03CDEE:
  015E: 02 00                                      NOP            ; nop();
