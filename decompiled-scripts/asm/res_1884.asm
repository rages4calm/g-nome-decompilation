; G-NOME script resource #1884 (script ordinal 396)
; script-image virtual address (relative): 0x00020B14  size: 0x6A (106 bytes)
; file offset: 0x0003A1C9   chunk: 1   fileIndex: 0
; instructions: 3  tables: 0  covered: 106/106

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 99 00 00 00 01 01 00 00 00 01 19 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = RANDOM_RANGE(1, 25)
  0026: 5b 00 44 00 00 00 16 00 00 00 02 ff 13 00 00 01 05 00 00 00 18 00
        ; IF_EXPR  ; if !(l[1] <= 5) goto L_020B7E (else fallthrough; alternate target L_020B50)
L_020B50:
  003C: af 00 2e 00 00 00 01 5a 07 00 00 02 fe 13 00 00 01 00 00 00 00 01 3f 07 00 00 01 00 00 00 00 01 01 00 00 00 0e 02 00 00 00 05 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1882(l[0], 0, 1855, 0, 1)
