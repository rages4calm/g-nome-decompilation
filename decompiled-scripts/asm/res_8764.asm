; G-NOME script resource #8764 (script ordinal 1888)
; script-image virtual address (relative): 0x000C80D8  size: 0x5E (94 bytes)
; file offset: 0x000E178D   chunk: 8   fileIndex: 0
; instructions: 4  tables: 0  covered: 94/94

  0000: 5b 00 5e 00 00 00 16 00 00 00 02 ff 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == g[1]) goto L_0C8136 (else fallthrough; alternate target L_0C80EE)
L_0C80EE:
  0016: 5b 00 48 00 00 00 16 00 00 00 02 fe 13 00 00 02 75 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[373]) goto L_0C8136 (else fallthrough; alternate target L_0C8104)
L_0C8104:
  002C: 5b 00 32 00 00 00 30 00 00 00 02 5d 01 00 00 27 1d 00 00 00 01 17 01 00 00 02 5d 01 00 00 01 2a 00 00 00 0d 02 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(g[349] && !(GetProperty(g[349], 42))) goto L_0C8136 (else fallthrough; alternate target L_0C8134)
L_0C8134:
  005C: 02 00                                      NOP            ; nop();
