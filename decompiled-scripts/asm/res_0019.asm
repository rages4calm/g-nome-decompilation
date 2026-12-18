; G-NOME script resource #19 (script ordinal 19)
; script-image virtual address (relative): 0x00001B66  size: 0x5E (94 bytes)
; file offset: 0x0001B21B   chunk: 0   fileIndex: 0
; instructions: 4  tables: 0  covered: 94/94

  0000: 5b 00 3a 00 00 00 10 00 00 00 02 ae 04 00 00 00
        ; IF_EXPR  ; if !(g[1198]) goto L_001BA0 (else fallthrough; alternate target L_001B76)
L_001B76:
  0010: af 00 24 00 00 00 01 14 00 00 00 02 fe 13 00 00 04 4a 04 00 00 04 e6 03 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_20(l[0], &g[1098], &g[998])
  0034: 68 00 2a 00 00 00                          JMP            ; goto L_001BC4
L_001BA0:
  003A: af 00 24 00 00 00 01 14 00 00 00 02 fe 13 00 00 04 e6 03 00 00 04 4a 04 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_20(l[0], &g[998], &g[1098])
