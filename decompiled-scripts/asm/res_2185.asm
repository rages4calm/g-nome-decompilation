; G-NOME script resource #2185 (script ordinal 677)
; script-image virtual address (relative): 0x00034122  size: 0x34 (52 bytes)
; file offset: 0x0004D7D7   chunk: 2   fileIndex: 0
; instructions: 4  tables: 0  covered: 52/52

  0000: 5b 00 28 00 00 00 16 00 00 00 02 cc 03 00 00 01 01 00 00 00 17 00
        ; IF_EXPR  ; if !(g[972] == 1) goto L_03414A (else fallthrough; alternate target L_034138)
L_034138:
  0016: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0022: 68 00 12 00 00 00                          JMP            ; goto L_034156
L_03414A:
  0028: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
