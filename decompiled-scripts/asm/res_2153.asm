; G-NOME script resource #2153 (script ordinal 648)
; script-image virtual address (relative): 0x0003267C  size: 0x252 (594 bytes)
; file offset: 0x0004BD31   chunk: 2   fileIndex: 0
; instructions: 18  tables: 0  covered: 594/594

  0000: af 00 1a 00 00 00 01 68 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2152(l[0])
  001A: 5b 00 12 00 00 00 10 00 00 00 02 d2 03 00 00 00
        ; IF_EXPR  ; if !(g[978]) goto L_0326A8 (else fallthrough; alternate target L_0326A6)
L_0326A6:
  002A: a2 00                                      RETURN         ; halt / return
L_0326A8:
  002C: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4f 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 79)
  0052: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5c 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 92, 0)
  0076: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 27 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 39, l[2])
  009A: af 00 20 00 00 00 01 9b 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setLOD(l[0], 0)
  00BA: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 02 00 14 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], l[2])
  00DA: 5b 00 98 00 00 00 4e 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 0d 00 00 00 0d 03 00 00 00 02 00 00 00 01 00 00 00 00 1c 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 01 0e 01 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 13) != 0 && GetProperty(l[0], 0) != 270) goto L_0327EE (else fallthrough; alternate target L_0327A4)
L_0327A4:
  0128: af 00 4a 00 00 00 01 00 01 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 0d 00 00 00 0d 03 00 00 00 02 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 0e 00 00 00 0d 03 00 00 00 02 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: AnimateFrame(l[0], GetProperty(l[0], 13), GetProperty(l[0], 14))
L_0327EE:
  0172: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 8b 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 139)
  0198: 5b 00 30 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_032844 (else fallthrough; alternate target L_032824)
L_032824:
  01A8: af 00 20 00 00 00 01 43 01 00 00 02 fe 13 00 00 02 01 14 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetScene(l[0], l[3])
L_032844:
  01C8: 5b 00 4a 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 85 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 133)) goto L_03288E (else fallthrough; alternate target L_032868)
L_032868:
  01EC: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
  020C: 68 00 26 00 00 00                          JMP            ; goto L_0328AE
L_03288E:
  0212: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 0)
L_0328AE:
  0232: af 00 20 00 00 00 01 a9 01 00 00 02 fe 13 00 00 01 00 00 00 00 0e 04 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_425(l[0], 0)
