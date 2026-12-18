; G-NOME script resource #362 (script ordinal 73)
; script-image virtual address (relative): 0x00003D24  size: 0x6E (110 bytes)
; file offset: 0x0001D3D9   chunk: 0   fileIndex: 0
; instructions: 6  tables: 0  covered: 110/110

  0000: 5b 00 40 00 00 00 16 00 00 00 02 c4 04 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1220] == 1) goto L_003D64 (else fallthrough; alternate target L_003D3A)
L_003D3A:
  0016: af 00 24 00 00 00 01 7b 01 00 00 02 cd 03 00 00 02 c3 04 00 00 01 07 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_379(g[973], g[1219], 7)
  003A: 68 00 1e 00 00 00                          JMP            ; goto L_003D7C
L_003D64:
  0040: 5b 00 18 00 00 00 16 00 00 00 02 c4 04 00 00 01 02 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1220] == 2) goto L_003D7C (else fallthrough; alternate target L_003D7A)
L_003D7A:
  0056: 02 00                                      NOP            ; nop();
L_003D7C:
  0058: af 00 16 00 00 00 01 5e 01 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_350()
