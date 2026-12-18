; G-NOME script resource #1779 (script ordinal 375)
; script-image virtual address (relative): 0x0001FC28  size: 0x18C (396 bytes)
; file offset: 0x000392DD   chunk: 1   fileIndex: 0
; instructions: 15  tables: 0  covered: 396/396

  0000: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0012: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 10 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 16)
  0038: 5b 00 36 00 00 00 10 00 00 00 02 03 14 00 00 00
        ; IF_EXPR  ; if !(l[5]) goto L_01FC96 (else fallthrough; alternate target L_01FC70)
L_01FC70:
  0048: af 00 26 00 00 00 04 02 14 00 00 01 2e 01 00 00 02 03 14 00 00 01 07 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = ListGetElem(l[5], 7)
L_01FC96:
  006E: 5b 00 20 00 00 00 1e 00 00 00 02 03 14 00 00 10 26 0a 00 00 00 02 02 14 00 00 10 1e 00 00
        ; IF_EXPR  ; if !(!(l[5]) || !(l[4])) goto L_01FCB6 (else fallthrough; alternate target L_01FCB4)
L_01FCB4:
  008C: a2 00                                      RETURN         ; halt / return
L_01FCB6:
  008E: e3 00 fe 00 00 00 16 00 00 00 02 00 14 00 00 01 96 00 00 00 19 00
        ; IF_EXPR_ALT  ; if !(l[2] < 150) goto L_01FDB4 (else fallthrough; alternate target L_01FCCC)
L_01FCCC:
  00A4: af 00 26 00 00 00 04 01 14 00 00 01 2e 01 00 00 02 16 07 00 00 02 00 14 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = ListGetElem(g[1814], l[2])
  00CA: 5b 00 ae 00 00 00 30 00 00 00 02 01 14 00 00 27 1d 00 00 00 01 17 01 00 00 02 01 14 00 00 01 8c 00 00 00 0d 07 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[3] && !(GetProperty(l[3], 140))) goto L_01FDA0 (else fallthrough; alternate target L_01FD22)
L_01FD22:
  00FA: af 00 26 00 00 00 04 04 14 00 00 01 bc 01 00 00 02 02 14 00 00 02 01 14 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = ObjectPositionCollision(l[4], l[3])
  0120: 5b 00 58 00 00 00 10 00 00 00 02 04 14 00 00 00
        ; IF_EXPR  ; if !(l[6]) goto L_01FDA0 (else fallthrough; alternate target L_01FD58)
L_01FD58:
  0130: af 00 24 00 00 00 01 74 01 00 00 02 01 14 00 00 01 64 00 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[3], 100, 0)
  0154: af 00 24 00 00 00 01 1e 08 00 00 02 01 14 00 00 02 ff 13 00 00 01 00 00 00 00 0e 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2078(l[3], l[1], 0)
L_01FDA0:
  0178: af 00 0e 00 00 00 04 00 14 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&l[2]))++
  0186: 68 00 08 ff ff ff                          JMP            ; goto L_01FCB6
