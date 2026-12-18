; G-NOME script resource #360 (script ordinal 71)
; script-image virtual address (relative): 0x00003C48  size: 0x6E (110 bytes)
; file offset: 0x0001D2FD   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 110/110

  0000: 5b 00 40 00 00 00 16 00 00 00 02 c4 04 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1220] == 1) goto L_003C88 (else fallthrough; alternate target L_003C5E)
L_003C5E:
  0016: af 00 24 00 00 00 01 7b 01 00 00 02 cd 03 00 00 02 c3 04 00 00 01 e2 07 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_379(g[973], g[1219], 2018)
  003A: 68 00 1e 00 00 00                          JMP            ; goto L_003CA0
L_003C88:
  0040: 5b 00 18 00 00 00 16 00 00 00 02 c4 04 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1220] == 2) goto L_003CA0 (else fallthrough; alternate target L_003C9E)
L_003C9E:
  0056: 02 00                                      NOP            ; nop();
L_003CA0:
  0058: af 00 16 00 00 00 01 5e 01 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_350()
