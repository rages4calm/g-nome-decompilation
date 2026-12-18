; G-NOME script resource #2138 (script ordinal 633)
; script-image virtual address (relative): 0x000311F8  size: 0x40E (1038 bytes)
; file offset: 0x0004A8AD   chunk: 2   fileIndex: 0
; instructions: 33  tables: 0  covered: 1038/1038

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_03120C (else fallthrough; alternate target L_03120A)
L_03120A:
  0012: a2 00                                      RETURN         ; halt / return
L_03120C:
  0014: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 4f 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 79)
  003A: af 00 26 00 00 00 04 01 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 50 00 00 00 0d 04 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[3] = GetProperty(l[0], 80)
  0060: af 00 26 00 00 00 04 02 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 51 00 00 00 0d 05 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[4] = GetProperty(l[0], 81)
  0086: af 00 26 00 00 00 04 03 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 5c 00 00 00 0d 06 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[5] = GetProperty(l[0], 92)
  00AC: af 00 26 00 00 00 04 04 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 27 00 00 00 0d 07 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[6] = GetProperty(l[0], 39)
  00D2: 5b 00 dc 00 00 00 10 00 00 00 02 00 14 00 00 00
        ; IF_EXPR  ; if !(l[2]) goto L_0313A6 (else fallthrough; alternate target L_0312DA)
L_0312DA:
  00E2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5c 00 00 00 01 00 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 92, 0)
  0106: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 27 00 00 00 02 00 14 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 39, l[2])
  012A: af 00 20 00 00 00 01 9b 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setLOD(l[0], 0)
  014A: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 02 00 14 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], l[2])
  016A: af 00 20 00 00 00 01 a9 01 00 00 02 fe 13 00 00 01 00 00 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_425(l[0], 0)
  018A: af 00 24 00 00 00 01 75 08 00 00 02 fe 13 00 00 01 01 00 00 00 02 ff 13 00 00 0e 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2165(l[0], 1, l[1])
L_0313A6:
  01AE: 5b 00 dc 00 00 00 10 00 00 00 02 01 14 00 00 00
        ; IF_EXPR  ; if !(l[3]) goto L_031482 (else fallthrough; alternate target L_0313B6)
L_0313B6:
  01BE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5c 00 00 00 01 01 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 92, 1)
  01E2: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 27 00 00 00 02 01 14 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 39, l[3])
  0206: af 00 20 00 00 00 01 9b 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setLOD(l[0], 1)
  0226: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 02 01 14 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], l[3])
  0246: af 00 20 00 00 00 01 a9 01 00 00 02 fe 13 00 00 01 01 00 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_425(l[0], 1)
  0266: af 00 24 00 00 00 01 75 08 00 00 02 fe 13 00 00 01 01 00 00 00 02 ff 13 00 00 0e 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2165(l[0], 1, l[1])
L_031482:
  028A: 5b 00 dc 00 00 00 10 00 00 00 02 02 14 00 00 00
        ; IF_EXPR  ; if !(l[4]) goto L_03155E (else fallthrough; alternate target L_031492)
L_031492:
  029A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5c 00 00 00 01 02 00 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 92, 2)
  02BE: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 27 00 00 00 02 02 14 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 39, l[4])
  02E2: af 00 20 00 00 00 01 9b 01 00 00 02 fe 13 00 00 01 02 00 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setLOD(l[0], 2)
  0302: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 02 02 14 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], l[4])
  0322: af 00 20 00 00 00 01 a9 01 00 00 02 fe 13 00 00 01 02 00 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_425(l[0], 2)
  0342: af 00 24 00 00 00 01 75 08 00 00 02 fe 13 00 00 01 01 00 00 00 02 ff 13 00 00 0e 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2165(l[0], 1, l[1])
L_03155E:
  0366: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5c 00 00 00 02 03 14 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 92, l[5])
  038A: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 27 00 00 00 02 04 14 00 00 0d 07 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 39, l[6])
  03AE: af 00 20 00 00 00 01 9b 01 00 00 02 fe 13 00 00 02 03 14 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setLOD(l[0], l[5])
  03CE: af 00 20 00 00 00 01 2a 01 00 00 02 fe 13 00 00 02 04 14 00 00 0d 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: LinkModel(l[0], l[6])
  03EE: af 00 20 00 00 00 01 a9 01 00 00 02 fe 13 00 00 02 03 14 00 00 0e 07 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_425(l[0], l[5])
