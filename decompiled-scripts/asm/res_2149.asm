; G-NOME script resource #2149 (script ordinal 644)
; script-image virtual address (relative): 0x000320B4  size: 0x184 (388 bytes)
; file offset: 0x0004B769   chunk: 2   fileIndex: 0
; instructions: 14  tables: 0  covered: 388/388

  0000: af 00 1a 00 00 00 01 62 08 00 00 02 fe 13 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2146(l[0])
  001A: 5b 00 12 00 00 00 10 00 00 00 02 d2 03 00 00 00
        ; IF_EXPR  ; if !(g[978]) goto L_0320E0 (else fallthrough; alternate target L_0320DE)
L_0320DE:
  002A: a2 00                                      RETURN         ; halt / return
L_0320E0:
  002C: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 51 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 81)
  0052: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5c 00 00 00 01 02 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 92, 2)
  0076: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 27 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 39, l[1])
  009A: af 00 20 00 00 00 01 9b 01 00 00 02 fe 13 00 00 01 02 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setLOD(l[0], 2)
  00BA: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 02 ff 13 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], l[1])
  00DA: 5b 00 4a 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 85 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 133)) goto L_0321D8 (else fallthrough; alternate target L_0321B2)
L_0321B2:
  00FE: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
  011E: 68 00 26 00 00 00                          JMP            ; goto L_0321F8
L_0321D8:
  0124: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 0)
L_0321F8:
  0144: af 00 20 00 00 00 01 43 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetScene(l[0], 0)
  0164: af 00 20 00 00 00 01 a9 01 00 00 02 fe 13 00 00 01 02 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_425(l[0], 2)
