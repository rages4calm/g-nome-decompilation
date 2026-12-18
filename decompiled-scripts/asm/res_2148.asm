; G-NOME script resource #2148 (script ordinal 643)
; script-image virtual address (relative): 0x00031F30  size: 0x184 (388 bytes)
; file offset: 0x0004B5E5   chunk: 2   fileIndex: 0
; instructions: 14  tables: 0  covered: 388/388

  0000: af 00 1a 00 00 00 01 62 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2146(l[0])
  001A: 5b 00 12 00 00 00 10 00 00 00 02 d2 03 00 00 00
        ; IF_EXPR  ; if !(g[978]) goto L_031F5C (else fallthrough; alternate target L_031F5A)
L_031F5A:
  002A: a2 00                                      RETURN         ; halt / return
L_031F5C:
  002C: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 50 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 80)
  0052: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5c 00 00 00 01 01 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 92, 1)
  0076: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 27 00 00 00 02 00 14 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 39, l[2])
  009A: af 00 20 00 00 00 01 9b 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setLOD(l[0], 1)
  00BA: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 02 00 14 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], l[2])
  00DA: 5b 00 4a 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 85 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 133)) goto L_032054 (else fallthrough; alternate target L_03202E)
L_03202E:
  00FE: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
  011E: 68 00 26 00 00 00                          JMP            ; goto L_032074
L_032054:
  0124: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 0)
L_032074:
  0144: af 00 20 00 00 00 01 43 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetScene(l[0], 0)
  0164: af 00 20 00 00 00 01 a9 01 00 00 02 fe 13 00 00 01 01 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_425(l[0], 1)
