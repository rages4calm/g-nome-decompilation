; G-NOME script resource #6023 (script ordinal 1425)
; script-image virtual address (relative): 0x0007F656  size: 0x42 (66 bytes)
; file offset: 0x00098D0B   chunk: 5   fileIndex: 0
; instructions: 4  tables: 0  covered: 66/66

  0000: 5b 00 2c 00 00 00 10 00 00 00 02 24 08 00 00 00
        ; IF_EXPR  ; if !(g[2084]) goto L_07F682 (else fallthrough; alternate target L_07F666)
L_07F666:
  0010: af 00 16 00 00 00 01 84 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6020()
  0026: 68 00 1c 00 00 00                          JMP            ; goto L_07F698
L_07F682:
  002C: af 00 16 00 00 00 01 85 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6021()
