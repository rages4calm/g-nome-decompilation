; G-NOME script resource #2121 (script ordinal 616)
; script-image virtual address (relative): 0x0002FD9E  size: 0x15A (346 bytes)
; file offset: 0x00049453   chunk: 1   fileIndex: 0
; instructions: 10  tables: 0  covered: 346/346

  0000: 5b 00 1e 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_02FDBC (else fallthrough; alternate target L_02FDB0)
L_02FDB0:
  0012: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
L_02FDBC:
  001E: 5b 00 9e 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 64 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 100) goto L_02FE5A (else fallthrough; alternate target L_02FDE6)
L_02FDE6:
  0048: 5b 00 74 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 4d 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 77)) goto L_02FE5A (else fallthrough; alternate target L_02FE0A)
L_02FE0A:
  006C: 5b 00 50 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 64 00 00 00 1a 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) >= 100) goto L_02FE5A (else fallthrough; alternate target L_02FE34)
L_02FE34:
  0096: af 00 26 00 00 00 04 fe 13 00 00 01 c1 08 00 00 02 fe 13 00 00 02 d6 03 00 00 0e 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = script_2241(l[0], g[982])
L_02FE5A:
  00BC: 5b 00 92 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_02FEEC (else fallthrough; alternate target L_02FE6A)
L_02FE6A:
  00CC: af 00 26 00 00 00 04 00 14 00 00 01 ac 01 00 00 02 fe 13 00 00 0d 03 00 00 00 01 00 00 00 01 01 00 00 00 12 08 00
        ; EVAL_EXPR  ; eval: l[2] = getHighestPriority(l[0]) + 1
  00F2: af 00 5c 00 00 00 01 a3 01 00 00 02 fe 13 00 00 01 e0 07 00 00 02 00 14 00 00 02 ff 13 00 00 01 00 00 00 00 01 02 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 23 00 00 00 0d 03 00 00 00 02 00 00 00 14 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 03 00 00 00 09 00 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(l[0], 2016, l[2], l[1], 0, 2 * GetProperty(l[0], 35), 0, 0, 0)
L_02FEEC:
  014E: a1 00 0c 00 00 00 02 fe 13 00 00 00        RETURN_EXPR    ; return expr: l[0]
