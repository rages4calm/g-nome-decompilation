; G-NOME script resource #420 (script ordinal 129)
; script-image virtual address (relative): 0x000079CC  size: 0x60 (96 bytes)
; file offset: 0x00021081   chunk: 0   fileIndex: 0
; instructions: 3  tables: 0  covered: 96/96

  0000: 5b 00 40 00 00 00 1c 00 00 00 02 4c 07 00 00 01 06 00 00 00 16 01 00 00 00 00 17 00
        ; IF_EXPR  ; if !(g[1868] % 6 == 0) goto L_007A0C (else fallthrough; alternate target L_0079E8)
L_0079E8:
  001C: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 46 00 00 00 01 00 00 00 00 0d 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 70, 0)
L_007A0C:
  0040: af 00 20 00 00 00 01 a1 01 00 00 02 fe 13 00 00 01 01 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_417(l[0], 1)
