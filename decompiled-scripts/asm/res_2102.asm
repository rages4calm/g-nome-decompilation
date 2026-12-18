; G-NOME script resource #2102 (script ordinal 597)
; script-image virtual address (relative): 0x0002F0BC  size: 0x168 (360 bytes)
; file offset: 0x00048771   chunk: 1   fileIndex: 0
; instructions: 13  tables: 0  covered: 360/360

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_02F0D0 (else fallthrough; alternate target L_02F0CE)
L_02F0CE:
  0012: a2 00                                      RETURN         ; halt / return
L_02F0D0:
  0014: af 00 12 00 00 00 04 ff 13 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 0
  0026: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2c 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 44, 0)
  004A: 5b 00 52 00 00 00 16 00 00 00 02 cd 03 00 00 02 fe 13 00 00 17 00
        ; IF_EXPR  ; if !(g[973] == l[0]) goto L_02F158 (else fallthrough; alternate target L_02F11C)
L_02F11C:
  0060: af 00 2a 00 00 00 01 46 01 00 00 02 fe 13 00 00 01 0b 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_326(l[0], 11, 0, 0)
  008A: af 00 12 00 00 00 04 ff 13 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[1] = 1
L_02F158:
  009C: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 5f 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 95, 0)
  00C0: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 62 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 98, 0)
  00E4: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 87 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 135, 0)
  0108: af 00 24 00 00 00 01 86 06 00 00 02 fe 13 00 00 01 00 00 00 00 01 00 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1670(l[0], 0, 0)
  012C: 5b 00 3c 00 00 00 12 00 00 00 02 ff 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[1])) goto L_02F224 (else fallthrough; alternate target L_02F1FA)
L_02F1FA:
  013E: af 00 2a 00 00 00 01 46 01 00 00 02 fe 13 00 00 01 0b 00 00 00 01 00 00 00 00 01 00 00 00 00 0e 02 00 00 00 04 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_326(l[0], 11, 0, 0)
