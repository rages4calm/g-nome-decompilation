; G-NOME script resource #2116 (script ordinal 611)
; script-image virtual address (relative): 0x0002F984  size: 0x64 (100 bytes)
; file offset: 0x00049039   chunk: 1   fileIndex: 0
; instructions: 5  tables: 0  covered: 100/100

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_02F998 (else fallthrough; alternate target L_02F996)
L_02F996:
  0012: a2 00                                      RETURN         ; halt / return
L_02F998:
  0014: 5b 00 2c 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 3a 02 00 00 1c 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) != 570) goto L_02F9C4 (else fallthrough; alternate target L_02F9C2)
L_02F9C2:
  003E: a2 00                                      RETURN         ; halt / return
L_02F9C4:
  0040: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2b 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 43, l[1])
