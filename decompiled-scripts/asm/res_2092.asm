; G-NOME script resource #2092 (script ordinal 587)
; script-image virtual address (relative): 0x0002E74E  size: 0x138 (312 bytes)
; file offset: 0x00047E03   chunk: 1   fileIndex: 0
; instructions: 11  tables: 0  covered: 312/312

  0000: 5b 00 12 00 00 00 10 00 00 00 02 1a 07 00 00 00
        ; IF_EXPR  ; if !(g[1818]) goto L_02E760 (else fallthrough; alternate target L_02E75E)
L_02E75E:
  0010: a2 00                                      RETURN         ; halt / return
L_02E760:
  0012: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 05 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 5)
  0038: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 03 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 3)
  005E: 5b 00 9a 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_02E846 (else fallthrough; alternate target L_02E7BE)
L_02E7BE:
  0070: af 00 34 00 00 00 04 ff 13 00 00 01 19 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 02 00 00 00 0d 03 00 00 00 02 00 00 00 0d 03 00 00 00 01 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = COPY_RESOURCE(GetProperty(l[0], 2))
  00A4: 5b 00 30 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_02E822 (else fallthrough; alternate target L_02E802)
L_02E802:
  00B4: af 00 20 00 00 00 01 6a 01 00 00 02 ff 13 00 00 02 00 14 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetModelTexture(l[1], l[2])
L_02E822:
  00D4: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 05 00 00 00 02 ff 13 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 5, l[1])
L_02E846:
  00F8: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 0)
  0118: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], l[1])
