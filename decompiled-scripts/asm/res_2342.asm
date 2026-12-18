; G-NOME script resource #2342 (script ordinal 803)
; script-image virtual address (relative): 0x000423A6  size: 0xC2 (194 bytes)
; file offset: 0x0005BA5B   chunk: 2   fileIndex: 0
; instructions: 7  tables: 0  covered: 194/194

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_0423BA (else fallthrough; alternate target L_0423B8)
L_0423B8:
  0012: a2 00                                      RETURN         ; halt / return
L_0423BA:
  0014: af 00 2a 00 00 00 04 01 14 00 00 01 a9 01 00 00 02 fe 13 00 00 01 e0 07 00 00 02 ff 13 00 00 0d 04 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[3] = existsGoal(l[0], 2016, l[1])
  003E: 5b 00 42 00 00 00 18 00 00 00 02 01 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[3] > -1) goto L_042426 (else fallthrough; alternate target L_0423FC)
L_0423FC:
  0056: af 00 24 00 00 00 01 aa 01 00 00 02 fe 13 00 00 02 01 14 00 00 02 00 14 00 00 0d 04 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: activateGoal(l[0], l[3], l[2])
  007A: 68 00 48 00 00 00                          JMP            ; goto L_042468
L_042426:
  0080: af 00 42 00 00 00 01 a3 01 00 00 02 fe 13 00 00 01 e0 07 00 00 02 00 14 00 00 02 ff 13 00 00 01 00 00 00 00 01 64 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 04 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(l[0], 2016, l[2], l[1], 0, 100, 0, 0, 0)
