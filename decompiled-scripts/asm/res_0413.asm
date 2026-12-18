; G-NOME script resource #413 (script ordinal 122)
; script-image virtual address (relative): 0x0000721C  size: 0x98 (152 bytes)
; file offset: 0x000208D1   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 152/152

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 3a 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 58)
  0026: 5b 00 2a 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_00726C (else fallthrough; alternate target L_007252)
L_007252:
  0036: af 00 1a 00 00 00 01 22 00 00 00 02 ff 13 00 00 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: DELETE_RESOURCE(l[1])
L_00726C:
  0050: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 3a 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 58, 0)
  0074: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 3c 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 60, 0)
