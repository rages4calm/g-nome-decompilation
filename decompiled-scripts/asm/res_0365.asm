; G-NOME script resource #365 (script ordinal 76)
; script-image virtual address (relative): 0x00003E6E  size: 0x6E (110 bytes)
; file offset: 0x0001D523   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 110/110

  0000: 5b 00 40 00 00 00 16 00 00 00 02 c4 04 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1220] == 1) goto L_003EAE (else fallthrough; alternate target L_003E84)
L_003E84:
  0016: af 00 24 00 00 00 01 7b 01 00 00 02 cd 03 00 00 02 c3 04 00 00 01 0a 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_379(g[973], g[1219], 10)
  003A: 68 00 1e 00 00 00                          JMP            ; goto L_003EC6
L_003EAE:
  0040: 5b 00 18 00 00 00 16 00 00 00 02 c4 04 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1220] == 2) goto L_003EC6 (else fallthrough; alternate target L_003EC4)
L_003EC4:
  0056: 02 00                                      NOP            ; nop();
L_003EC6:
  0058: af 00 16 00 00 00 01 5e 01 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_350()
