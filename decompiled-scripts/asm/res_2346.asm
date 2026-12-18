; G-NOME script resource #2346 (script ordinal 807)
; script-image virtual address (relative): 0x000427B8  size: 0xC2 (194 bytes)
; file offset: 0x0005BE6D   chunk: 2   fileIndex: 0
; instructions: 7  tables: 0  covered: 194/194

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_0427CC (else fallthrough; alternate target L_0427CA)
L_0427CA:
  0012: a2 00                                      RETURN         ; halt / return
L_0427CC:
  0014: af 00 2a 00 00 00 04 00 14 00 00 01 a9 01 00 00 02 fe 13 00 00 01 ef 07 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[2] = existsGoal(l[0], 2031, 0)
  003E: 5b 00 42 00 00 00 18 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 1b 00 00
        ; IF_EXPR  ; if !(l[2] > -1) goto L_042838 (else fallthrough; alternate target L_04280E)
L_04280E:
  0056: af 00 24 00 00 00 01 aa 01 00 00 02 fe 13 00 00 02 00 14 00 00 02 ff 13 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: activateGoal(l[0], l[2], l[1])
  007A: 68 00 48 00 00 00                          JMP            ; goto L_04287A
L_042838:
  0080: af 00 42 00 00 00 01 a3 01 00 00 02 fe 13 00 00 01 ef 07 00 00 02 ff 13 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 0d 03 00 00 00 09 00 00 00 00
        ; EVAL_EXPR  ; eval: setCurrentTask(l[0], 2031, l[1], 0, 0, 0, 0, 0, 0)
