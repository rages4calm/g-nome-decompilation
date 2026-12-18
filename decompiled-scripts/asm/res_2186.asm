; G-NOME script resource #2186 (script ordinal 678)
; script-image virtual address (relative): 0x00034156  size: 0x34 (52 bytes)
; file offset: 0x0004D80B   chunk: 2   fileIndex: 0
; instructions: 4  tables: 0  covered: 52/52

  0000: 5b 00 28 00 00 00 16 00 00 00 02 cc 03 00 00 01 04 00 00 00 17 00
        ; IF_EXPR  ; if !(g[972] == 4) goto L_03417E (else fallthrough; alternate target L_03416C)
L_03416C:
  0016: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0022: 68 00 12 00 00 00                          JMP            ; goto L_03418A
L_03417E:
  0028: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
