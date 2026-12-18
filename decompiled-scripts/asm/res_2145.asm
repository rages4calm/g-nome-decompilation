; G-NOME script resource #2145 (script ordinal 640)
; script-image virtual address (relative): 0x000318BA  size: 0x15A (346 bytes)
; file offset: 0x0004AF6F   chunk: 2   fileIndex: 0
; instructions: 11  tables: 0  covered: 346/346

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4f 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 79)
  0026: 5b 00 8c 00 00 00 12 00 00 00 02 00 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[2])) goto L_03196C (else fallthrough; alternate target L_0318F2)
L_0318F2:
  0038: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 1)
  005E: 5b 00 54 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_03196C (else fallthrough; alternate target L_031928)
L_031928:
  006E: af 00 20 00 00 00 04 00 14 00 00 01 19 00 00 00 02 ff 13 00 00 0d 03 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = COPY_RESOURCE(l[1])
  008E: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 4f 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 79, l[2])
L_03196C:
  00B2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5c 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 92, 0)
  00D6: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 27 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 39, l[2])
  00FA: af 00 20 00 00 00 01 9b 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setLOD(l[0], 0)
  011A: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 02 00 14 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], l[2])
  013A: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 0)
