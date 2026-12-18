; G-NOME script resource #2301 (script ordinal 765)
; script-image virtual address (relative): 0x0003F47C  size: 0x38 (56 bytes)
; file offset: 0x00058B31   chunk: 2   fileIndex: 0
; instructions: 5  tables: 0  covered: 56/56

  0000: 02 00                                      NOP            ; nop();
  0002: 5b 00 2a 00 00 00 18 00 00 00 02 00 14 00 00 01 01 00 00 00 0f 17 00 00
        ; IF_EXPR  ; if !(l[2] == -1) goto L_03F4A8 (else fallthrough; alternate target L_03F496)
L_03F496:
  001A: a1 00 0c 00 00 00 01 01 00 00 00 00        RETURN_EXPR    ; return expr: 1
  0026: 68 00 12 00 00 00                          JMP            ; goto L_03F4B4
L_03F4A8:
  002C: a1 00 0c 00 00 00 01 00 00 00 00 00        RETURN_EXPR    ; return expr: 0
