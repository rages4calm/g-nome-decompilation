; G-NOME script resource #2133 (script ordinal 628)
; script-image virtual address (relative): 0x00030848  size: 0x1B6 (438 bytes)
; file offset: 0x00049EFD   chunk: 1   fileIndex: 0
; instructions: 16  tables: 0  covered: 438/438

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_03085C (else fallthrough; alternate target L_03085A)
L_03085A:
  0012: a2 00                                      RETURN         ; halt / return
L_03085C:
  0014: 5b 00 56 00 00 00 36 00 00 00 02 ff 13 00 00 10 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 ed 00 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(!(l[1]) && GetProperty(l[0], 0) == 237) goto L_0308B2 (else fallthrough; alternate target L_030892)
L_030892:
  004A: af 00 1a 00 00 00 01 e7 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2279(l[0])
  0064: 68 00 52 01 00 00                          JMP            ; goto L_0309FE
L_0308B2:
  006A: af 00 26 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 85 00 00 00 02 ff 13 00 00 10 0d 02 00 00 00 03 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 133, !(l[1]))
  0090: 5b 00 26 01 00 00 4e 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 f0 00 00 00 19 27 22 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 ed 00 00 00 1c 1d 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 240 && GetProperty(l[0], 0) != 237) goto L_0309FE (else fallthrough; alternate target L_030926)
L_030926:
  00DE: 5b 00 6a 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_030990 (else fallthrough; alternate target L_030936)
L_030936:
  00EE: af 00 1a 00 00 00 01 25 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2085(l[0])
  0108: af 00 1a 00 00 00 01 10 09 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2320(l[0])
  0122: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 0)
  0142: 68 00 74 00 00 00                          JMP            ; goto L_0309FE
L_030990:
  0148: af 00 1a 00 00 00 01 26 08 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2086(l[0])
  0162: af 00 1a 00 00 00 01 12 09 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2322(l[0])
  017C: af 00 1a 00 00 00 01 a6 01 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_422(l[0])
  0196: af 00 20 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetState(l[0], 1)
