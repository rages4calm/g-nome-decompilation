; G-NOME script resource #415 (script ordinal 124)
; script-image virtual address (relative): 0x00007430  size: 0x60 (96 bytes)
; file offset: 0x00020AE5   chunk: 0   fileIndex: 0
; instructions: 5  tables: 0  covered: 96/96

  0000: af 00 26 00 00 00 04 00 14 00 00 01 17 01 00 00 02 fe 13 00 00 01 3a 00 00 00 0d 03 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[2] = GetProperty(l[0], 58)
  0026: 5b 00 1a 00 00 00 12 00 00 00 02 00 14 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[2])) goto L_007470 (else fallthrough; alternate target L_007468)
L_007468:
  0038: 02 00                                      NOP            ; nop();
  003A: 68 00 26 00 00 00                          JMP            ; goto L_007490
L_007470:
  0040: af 00 20 00 00 00 01 9e 01 00 00 02 00 14 00 00 02 ff 13 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_414(l[2], l[1])
