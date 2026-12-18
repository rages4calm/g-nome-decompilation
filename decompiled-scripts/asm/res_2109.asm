; G-NOME script resource #2109 (script ordinal 604)
; script-image virtual address (relative): 0x0002F59E  size: 0x84 (132 bytes)
; file offset: 0x00048C53   chunk: 1   fileIndex: 0
; instructions: 6  tables: 0  covered: 132/132

  0000: 5b 00 14 00 00 00 12 00 00 00 02 fe 13 00 00 10 00 00
        ; IF_EXPR  ; if !(!(l[0])) goto L_02F5B2 (else fallthrough; alternate target L_02F5B0)
L_02F5B0:
  0012: a2 00                                      RETURN         ; halt / return
L_02F5B2:
  0014: 5b 00 2c 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 c8 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 0) < 200) goto L_02F5DE (else fallthrough; alternate target L_02F5DC)
L_02F5DC:
  003E: a2 00                                      RETURN         ; halt / return
L_02F5DE:
  0040: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 2a 00 00 00 02 ff 13 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 42, l[1])
  0064: af 00 20 00 00 00 01 08 08 00 00 02 fe 13 00 00 01 1e 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2056(l[0], 30)
