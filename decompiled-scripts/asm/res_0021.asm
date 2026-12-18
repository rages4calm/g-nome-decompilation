; G-NOME script resource #21 (script ordinal 21)
; script-image virtual address (relative): 0x00001C40  size: 0x56 (86 bytes)
; file offset: 0x0001B2F5   chunk: 0   fileIndex: 0
; instructions: 4  tables: 0  covered: 86/86

  0000: 5b 00 36 00 00 00 10 00 00 00 02 ae 04 00 00 00
        ; IF_EXPR  ; if !(g[1198]) goto L_001C76 (else fallthrough; alternate target L_001C50)
L_001C50:
  0010: af 00 20 00 00 00 01 16 00 00 00 04 4a 04 00 00 04 e6 03 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_22(&g[1098], &g[998])
  0030: 68 00 26 00 00 00                          JMP            ; goto L_001C96
L_001C76:
  0036: af 00 20 00 00 00 01 16 00 00 00 04 e6 03 00 00 04 4a 04 00 00 0e 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_22(&g[998], &g[1098])
