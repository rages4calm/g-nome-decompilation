; G-NOME script resource #2137 (script ordinal 632)
; script-image virtual address (relative): 0x0003115A  size: 0x9E (158 bytes)
; file offset: 0x0004A80F   chunk: 2   fileIndex: 0
; instructions: 9  tables: 0  covered: 158/158

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_03116E (else fallthrough; alternate target L_03116C)
L_03116C:
  0012: a2 00                                      RETURN         ; halt / return
L_03116E:
  0014: 5b 00 88 00 00 00 24 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 8a 00 00 00 0d 02 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 138)) goto L_0311F6 (else fallthrough; alternate target L_031192)
L_031192:
  0038: 5b 00 3a 00 00 00 10 00 00 00 02 ff 13 00 00 00
        ; IF_EXPR  ; if !(l[1]) goto L_0311CC (else fallthrough; alternate target L_0311A2)
L_0311A2:
  0048: af 00 24 00 00 00 01 75 08 00 00 02 fe 13 00 00 01 01 00 00 00 01 32 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2165(l[0], 1, 50)
  006C: 68 00 2a 00 00 00                          JMP            ; goto L_0311F0
L_0311CC:
  0072: af 00 24 00 00 00 01 75 08 00 00 02 fe 13 00 00 01 01 00 00 00 01 32 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2165(l[0], 1, 50)
L_0311F0:
  0096: 68 00 08 00 00 00                          JMP            ; goto L_0311F8
L_0311F6:
  009C: 02 00                                      NOP            ; nop();
