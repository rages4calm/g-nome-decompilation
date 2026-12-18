; G-NOME script resource #358 (script ordinal 69)
; script-image virtual address (relative): 0x00003B6C  size: 0x6E (110 bytes)
; file offset: 0x0001D221   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 110/110

  0000: 5b 00 40 00 00 00 16 00 00 00 02 c4 04 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1220] == 1) goto L_003BAC (else fallthrough; alternate target L_003B82)
L_003B82:
  0016: af 00 24 00 00 00 01 7b 01 00 00 02 cd 03 00 00 02 c3 04 00 00 01 e0 07 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_379(g[973], g[1219], 2016)
  003A: 68 00 1e 00 00 00                          JMP            ; goto L_003BC4
L_003BAC:
  0040: 5b 00 18 00 00 00 16 00 00 00 02 c4 04 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1220] == 2) goto L_003BC4 (else fallthrough; alternate target L_003BC2)
L_003BC2:
  0056: 02 00                                      NOP            ; nop();
L_003BC4:
  0058: af 00 16 00 00 00 01 5e 01 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_350()
