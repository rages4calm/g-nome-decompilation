; G-NOME script resource #2164 (script ordinal 659)
; script-image virtual address (relative): 0x00032EFA  size: 0xD8 (216 bytes)
; file offset: 0x0004C5AF   chunk: 2   fileIndex: 0
; instructions: 8  tables: 0  covered: 216/216

  0000: af 00 1a 00 00 00 01 61 08 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2145(l[0])
  001A: 5b 00 12 00 00 00 10 00 00 00 02 d2 03 00 00 00
        ; IF_EXPR  ; if !(g[978]) goto L_032F26 (else fallthrough; alternate target L_032F24)
L_032F24:
  002A: a2 00                                      RETURN         ; halt / return
L_032F26:
  002C: af 00 24 00 00 00 01 70 01 00 00 02 fe 13 00 00 01 00 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetObjPerspective(l[0], 0, 1)
  0050: 5b 00 68 00 00 00 42 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 2d 00 00 00 0d 01 00 00 00 02 00 00 00 27 1c 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 84 00 00 00 0d 01 00 00 00 02 00 00 00 1d 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 45) && GetProperty(g[973], 132)) goto L_032FB2 (else fallthrough; alternate target L_032F8C)
L_032F8C:
  0092: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 0)
  00B2: 68 00 26 00 00 00                          JMP            ; goto L_032FD2
L_032FB2:
  00B8: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
