; G-NOME script resource #6017 (script ordinal 1419)
; script-image virtual address (relative): 0x0007F34C  size: 0x42 (66 bytes)
; file offset: 0x00098A01   chunk: 5   fileIndex: 0
; instructions: 4  tables: 0  covered: 66/66

  0000: 5b 00 2c 00 00 00 10 00 00 00 02 22 08 00 00 00
        ; IF_EXPR  ; if !(g[2082]) goto L_07F378 (else fallthrough; alternate target L_07F35C)
L_07F35C:
  0010: af 00 16 00 00 00 01 7e 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6014()
  0026: 68 00 1c 00 00 00                          JMP            ; goto L_07F38E
L_07F378:
  002C: af 00 16 00 00 00 01 7f 17 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_6015()
