; G-NOME script resource #2154 (script ordinal 649)
; script-image virtual address (relative): 0x000328CE  size: 0x21C (540 bytes)
; file offset: 0x0004BF83   chunk: 2   fileIndex: 0
; instructions: 16  tables: 0  covered: 540/540

  0000: af 00 1a 00 00 00 01 68 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2152(l[0])
  001A: 5b 00 12 00 00 00 10 00 00 00 02 d2 03 00 00 00
        ; IF_EXPR  ; if !(g[978]) goto L_0328FA (else fallthrough; alternate target L_0328F8)
L_0328F8:
  002A: a2 00                                      RETURN         ; halt / return
L_0328FA:
  002C: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 51 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 81)
  0052: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5c 00 00 00 01 02 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 92, 2)
  0076: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 27 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 39, l[2])
  009A: af 00 20 00 00 00 01 9b 01 00 00 02 fe 13 00 00 01 02 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setLOD(l[0], 2)
  00BA: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 02 00 14 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], l[2])
  00DA: 5b 00 98 00 00 00 4e 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 0d 00 00 00 0d 03 00 00 00 02 00 00 00 01 00 00 00 00 1c 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 01 0e 01 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 13) != 0 && GetProperty(l[0], 0) != 270) goto L_032A40 (else fallthrough; alternate target L_0329F6)
L_0329F6:
  0128: af 00 4a 00 00 00 01 00 01 00 00 02 fe 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 0d 00 00 00 0d 03 00 00 00 02 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 0e 00 00 00 0d 03 00 00 00 02 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: AnimateFrame(l[0], GetProperty(l[0], 13), GetProperty(l[0], 14))
L_032A40:
  0172: af 00 20 00 00 00 01 43 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetScene(l[0], 0)
  0192: 5b 00 4a 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 85 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 133)) goto L_032AAA (else fallthrough; alternate target L_032A84)
L_032A84:
  01B6: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
  01D6: 68 00 26 00 00 00                          JMP            ; goto L_032ACA
L_032AAA:
  01DC: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 0)
L_032ACA:
  01FC: af 00 20 00 00 00 01 a9 01 00 00 02 fe 13 00 00 01 02 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_425(l[0], 2)
