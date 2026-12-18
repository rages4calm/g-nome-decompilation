; G-NOME script resource #8388 (script ordinal 1840)
; script-image virtual address (relative): 0x000C34DC  size: 0x42 (66 bytes)
; file offset: 0x000DCB91   chunk: 8   fileIndex: 0
; instructions: 4  tables: 0  covered: 66/66

  0000: 5b 00 2c 00 00 00 10 00 00 00 02 2d 09 00 00 00
        ; IF_EXPR  ; if !(g[2349]) goto L_0C3508 (else fallthrough; alternate target L_0C34EC)
L_0C34EC:
  0010: af 00 16 00 00 00 01 74 1d 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7540()
  0026: 68 00 1c 00 00 00                          JMP            ; goto L_0C351E
L_0C3508:
  002C: af 00 16 00 00 00 01 9e 20 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8350()
