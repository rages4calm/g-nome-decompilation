; G-NOME script resource #1885 (script ordinal 397)
; script-image virtual address (relative): 0x00020B7E  size: 0x5C (92 bytes)
; file offset: 0x0003A233   chunk: 1   fileIndex: 0
; instructions: 3  tables: 0  covered: 92/92

  0000: af 00 26 00 00 00 04 ff 13 00 00 01 99 00 00 00 01 01 00 00 00 01 19 00 00 00 0d 02 00 00 00 02 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[1] = RANDOM_RANGE(1, 25)
  0026: 5b 00 36 00 00 00 16 00 00 00 02 ff 13 00 00 01 0d 00 00 00 17 00
        ; IF_EXPR  ; if !(l[1] == 13) goto L_020BDA (else fallthrough; alternate target L_020BBA)
L_020BBA:
  003C: af 00 20 00 00 00 01 5b 07 00 00 02 fe 13 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1883(l[0], 0)
