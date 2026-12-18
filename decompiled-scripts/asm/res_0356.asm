; G-NOME script resource #356 (script ordinal 67)
; script-image virtual address (relative): 0x00003A56  size: 0xA8 (168 bytes)
; file offset: 0x0001D10B   chunk: 0   fileIndex: 0
; instructions: 9  tables: 0  covered: 168/168

  0000: 5b 00 7a 00 00 00 16 00 00 00 02 c4 04 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1220] == 1) goto L_003AD0 (else fallthrough; alternate target L_003A6C)
L_003A6C:
  0016: 5b 00 3a 00 00 00 10 00 00 00 02 13 07 00 00 00
        ; IF_EXPR  ; if !(g[1811]) goto L_003AA6 (else fallthrough; alternate target L_003A7C)
L_003A7C:
  0026: af 00 24 00 00 00 01 7b 01 00 00 02 cd 03 00 00 02 c3 04 00 00 01 e3 07 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_379(g[973], g[1219], 2019)
  004A: 68 00 2a 00 00 00                          JMP            ; goto L_003ACA
L_003AA6:
  0050: af 00 24 00 00 00 01 7b 01 00 00 02 cd 03 00 00 02 c3 04 00 00 01 0c 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_379(g[973], g[1219], 12)
L_003ACA:
  0074: 68 00 1e 00 00 00                          JMP            ; goto L_003AE8
L_003AD0:
  007A: 5b 00 18 00 00 00 16 00 00 00 02 c4 04 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1220] == 2) goto L_003AE8 (else fallthrough; alternate target L_003AE6)
L_003AE6:
  0090: 02 00                                      NOP            ; nop();
L_003AE8:
  0092: af 00 16 00 00 00 01 5e 01 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_350()
