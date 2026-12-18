; G-NOME script resource #2129 (script ordinal 624)
; script-image virtual address (relative): 0x000305B2  size: 0x8C (140 bytes)
; file offset: 0x00049C67   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 140/140

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 10 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 16)
  0026: 5b 00 66 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_03063E (else fallthrough; alternate target L_0305E8)
L_0305E8:
  0036: af 00 26 00 00 00 04 01 14 00 00 01 2e 01 00 00 02 00 14 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = ListGetElem(l[2], 0)
  005C: 5b 00 30 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_03063E (else fallthrough; alternate target L_03061E)
L_03061E:
  006C: af 00 20 00 00 00 01 c5 01 00 00 02 01 14 00 00 02 ff 13 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetHotSpotRadius(l[3], l[1])
