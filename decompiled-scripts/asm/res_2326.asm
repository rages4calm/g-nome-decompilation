; G-NOME script resource #2326 (script ordinal 787)
; script-image virtual address (relative): 0x00040B9E  size: 0x4E (78 bytes)
; file offset: 0x0005A253   chunk: 2   fileIndex: 0
; instructions: 2  tables: 0  covered: 78/78

  0000: 5b 00 4e 00 00 00 2a 00 00 00 01 17 01 00 00 02 ff 13 00 00 01 00 00 00 00 0d 02 00 00 00 02 00 00 00 01 f0 00 00 00 19 00 00
        ; IF_EXPR  ; if !(GetProperty(l[1], 0) < 240) goto L_040BEC (else fallthrough; alternate target L_040BC8)
L_040BC8:
  002A: af 00 24 00 00 00 01 14 09 00 00 02 fe 13 00 00 02 ff 13 00 00 01 00 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2324(l[0], l[1], 0)
