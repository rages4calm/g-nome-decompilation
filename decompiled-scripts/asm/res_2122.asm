; G-NOME script resource #2122 (script ordinal 617)
; script-image virtual address (relative): 0x0002FEF8  size: 0x14E (334 bytes)
; file offset: 0x000495AD   chunk: 1   fileIndex: 0
; instructions: 11  tables: 0  covered: 334/334

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_02FF0C (else fallthrough; alternate target L_02FF0A)
L_02FF0A:
  0012: a2 00                                      RETURN         ; halt / return
L_02FF0C:
  0014: af 00 12 00 00 00 04 00 14 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = 0
  0026: 5b 00 b0 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 01 64 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 100) goto L_02FFCE (else fallthrough; alternate target L_02FF48)
L_02FF48:
  0050: 5b 00 86 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 03 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 77)) goto L_02FFCE (else fallthrough; alternate target L_02FF6C)
L_02FF6C:
  0074: 5b 00 62 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 03 00 00 00 02 00 00 00 01 64 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 100) goto L_02FFCE (else fallthrough; alternate target L_02FF96)
L_02FF96:
  009E: af 00 12 00 00 00 04 00 14 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = l[0]
  00B0: af 00 26 00 00 00 04 fe 13 00 00 01 c1 08 00 00 02 fe 13 00 00 02 d6 03 00 00 0e 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = script_2241(l[0], g[982])
L_02FFCE:
  00D6: 5b 00 78 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_030046 (else fallthrough; alternate target L_02FFDE)
L_02FFDE:
  00E6: af 00 26 00 00 00 04 01 14 00 00 01 ac 01 00 00 02 fe 13 00 00 0d 04 00 00 00 01 00 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[3] = getHighestPriority(l[0]) + 1
  010C: af 00 42 00 00 00 01 a3 01 00 00 02 fe 13 00 00 01 e1 07 00 00 02 01 14 00 00 02 ff 13 00 00 02 00 14 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 04 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(l[0], 2017, l[3], l[1], l[2], 0, 0, 0, 0)
