; G-NOME script resource #2175 (script ordinal 667)
; script-image virtual address (relative): 0x00033D38  size: 0x72 (114 bytes)
; file offset: 0x0004D3ED   chunk: 2   fileIndex: 0
; instructions: 4  tables: 0  covered: 114/114

  0000: 5b 00 4e 00 00 00 24 00 00 00 01 17 01 00 00 02 1c 07 00 00 01 2e 00 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; IF_EXPR  ; if !(GetProperty(g[1820], 46)) goto L_033D86 (else fallthrough; alternate target L_033D5C)
L_033D5C:
  0024: af 00 24 00 00 00 01 74 01 00 00 02 1c 07 00 00 01 2e 00 00 00 01 00 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1820], 46, 0)
  0048: 68 00 2a 00 00 00                          JMP            ; goto L_033DAA
L_033D86:
  004E: af 00 24 00 00 00 01 74 01 00 00 02 1c 07 00 00 01 2e 00 00 00 01 01 00 00 00 0d 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[1820], 46, 1)
