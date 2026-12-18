; G-NOME script resource #2295 (script ordinal 759)
; script-image virtual address (relative): 0x0003E584  size: 0x218 (536 bytes)
; file offset: 0x00057C39   chunk: 2   fileIndex: 0
; instructions: 17  tables: 0  covered: 536/536

  0000: 5b 00 38 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 01 00 00 00 02 00 00 00 01 c8 00 00 00 18 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) <= 200) goto L_03E5BC (else fallthrough; alternate target L_03E5AE)
L_03E5AE:
  002A: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
L_03E5BC:
  0038: af 00 26 00 00 00 04 ff 13 00 00 01 17 01 00 00 02 fe 13 00 00 01 5c 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = GetProperty(l[0], 92)
  005E: af 00 34 00 00 00 04 00 14 00 00 01 f8 08 00 00 02 fe 13 00 00 01 02 00 00 00 01 4f 00 00 00 01 00 00 00 00 02 ff 13 00 00 0e 03 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = script_2296(l[0], 2, 79, 0, l[1])
  0092: 5b 00 20 00 00 00 12 00 00 00 02 00 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[2])) goto L_03E636 (else fallthrough; alternate target L_03E628)
L_03E628:
  00A4: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
L_03E636:
  00B2: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 02 00 14 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], l[2])
  00D2: af 00 34 00 00 00 01 69 01 00 00 02 00 14 00 00 01 00 00 00 00 02 fe 13 00 00 01 37 00 00 00 01 38 00 00 00 01 39 00 00 00 0d 03 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetModelDimensions(l[2], 0, l[0], 55, 56, 57)
  0106: af 00 2e 00 00 00 01 51 08 00 00 02 fe 13 00 00 01 18 01 00 00 02 fe 13 00 00 0d 03 00 00 00 01 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2129(l[0], GetRadius(l[0]))
  0134: af 00 24 00 00 00 01 75 08 00 00 02 fe 13 00 00 01 03 00 00 00 01 02 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2165(l[0], 3, 2)
  0158: af 00 34 00 00 00 04 00 14 00 00 01 f8 08 00 00 02 fe 13 00 00 01 04 00 00 00 01 51 00 00 00 01 02 00 00 00 02 ff 13 00 00 0e 03 00 00 00 05 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = script_2296(l[0], 4, 81, 2, l[1])
  018C: 5b 00 20 00 00 00 12 00 00 00 02 00 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[2])) goto L_03E730 (else fallthrough; alternate target L_03E722)
L_03E722:
  019E: a1 00 0e 00 00 00 01 01 00 00 00 0f 00 00  RETURN_EXPR    ; return expr: -1
L_03E730:
  01AC: af 00 20 00 00 00 01 7c 01 00 00 02 fe 13 00 00 01 c1 06 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(l[0], 1729)
  01CC: af 00 20 00 00 00 01 5b 07 00 00 02 fe 13 00 00 01 00 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1883(l[0], 0)
  01EC: af 00 20 00 00 00 01 5b 07 00 00 02 fe 13 00 00 01 00 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1883(l[0], 0)
  020C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
