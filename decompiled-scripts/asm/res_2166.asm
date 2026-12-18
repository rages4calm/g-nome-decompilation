; G-NOME script resource #2166 (script ordinal 661)
; script-image virtual address (relative): 0x000331C2  size: 0x6E (110 bytes)
; file offset: 0x0004C877   chunk: 2   fileIndex: 0
; instructions: 3  tables: 0  covered: 110/110

  0000: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 8b 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 139, 1)
  0024: 5b 00 4a 00 00 00 2a 00 00 00 01 17 01 00 00 02 fe 13 00 00 01 5c 00 00 00 0d 01 00 00 00 02 00 00 00 01 00 00 00 00 17 00 00
        ; IF_EXPR  ; if !(GetProperty(l[0], 92) == 0) goto L_033230 (else fallthrough; alternate target L_033210)
L_033210:
  004E: af 00 20 00 00 00 01 43 01 00 00 02 fe 13 00 00 01 01 00 00 00 0d 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: ObjectSetScene(l[0], 1)
