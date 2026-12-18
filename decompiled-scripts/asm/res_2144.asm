; G-NOME script resource #2144 (script ordinal 639)
; script-image virtual address (relative): 0x000317CA  size: 0xF0 (240 bytes)
; file offset: 0x0004AE7F   chunk: 2   fileIndex: 0
; instructions: 7  tables: 0  covered: 240/240

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 27 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 39)
  0026: 5b 00 6a 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_03185A (else fallthrough; alternate target L_031802)
L_031802:
  0038: af 00 34 00 00 00 04 ff 13 00 00 01 19 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 0d 02 00 00 00 01 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = COPY_RESOURCE(GetProperty(l[0], 1))
  006C: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 27 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 39, l[1])
L_03185A:
  0090: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], l[1])
  00B0: af 00 20 00 00 00 01 43 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetScene(l[0], 0)
  00D0: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
