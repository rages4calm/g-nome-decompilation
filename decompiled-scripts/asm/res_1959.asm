; G-NOME script resource #1959 (script ordinal 456)
; script-image virtual address (relative): 0x00022E92  size: 0x6E (110 bytes)
; file offset: 0x0003C547   chunk: 1   fileIndex: 0
; instructions: 3  tables: 0  covered: 110/110

  0000: af 00 34 00 00 00 01 10 08 00 00 02 cd 03 00 00 01 0f 08 00 00 02 cd 03 00 00 0e 01 00 00 00 01 00 00 00 01 05 00 00 00 12 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2064(g[973], script_2063(g[973]) + 5)
  0034: 5b 00 3a 00 00 00 24 00 00 00 01 17 01 00 00 02 cd 03 00 00 01 45 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(g[973], 69)) goto L_022F00 (else fallthrough; alternate target L_022EEA)
L_022EEA:
  0058: af 00 16 00 00 00 01 9b 07 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1947()
