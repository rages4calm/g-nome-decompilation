; G-NOME script resource #2188 (script ordinal 680)
; script-image virtual address (relative): 0x000341BE  size: 0x34 (52 bytes)
; file offset: 0x0004D873   chunk: 2   fileIndex: 0
; instructions: 4  tables: 0  covered: 52/52

  0000: 5b 00 28 00 00 00 16 00 00 00 02 cc 03 00 00 01 06 00 00 00 17 00
        ; IF_EXPR  ; if !(g[972] == 6) goto L_0341E6 (else fallthrough; alternate target L_0341D4)
L_0341D4:
  0016: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0022: 68 00 12 00 00 00                          JMP            ; goto L_0341F2
L_0341E6:
  0028: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
