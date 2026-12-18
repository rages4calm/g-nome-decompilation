; G-NOME script resource #1736 (script ordinal 351)
; script-image virtual address (relative): 0x0001E642  size: 0x54 (84 bytes)
; file offset: 0x00037CF7   chunk: 1   fileIndex: 0
; instructions: 4  tables: 0  covered: 84/84

  0000: 5b 00 30 00 00 00 28 00 00 00 02 ff 13 00 00 01 c9 06 00 00 17 26 0f 00 00 00 02 ff 13 00 00 01 97 08 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[1] == 1737 || l[1] == 2199) goto L_01E672 (else fallthrough; alternate target L_01E66A)
L_01E66A:
  0028: a2 00                                      RETURN         ; halt / return
  002A: 68 00 2a 00 00 00                          JMP            ; goto L_01E696
L_01E672:
  0030: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 41 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 65, l[1])
