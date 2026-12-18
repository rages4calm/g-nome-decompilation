; G-NOME script resource #9418 (script ordinal 2322)
; script-image virtual address (relative): 0x000F76B8  size: 0x78 (120 bytes)
; file offset: 0x00110D6D   chunk: 10   fileIndex: 0
; instructions: 4  tables: 0  covered: 120/120

  0000: 5b 00 78 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0F7730 (else fallthrough; alternate target L_0F76C8)
L_0F76C8:
  0010: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 72 00 00 00 01 e8 03 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 114, 1000)
  0034: af 00 20 00 00 00 01 3a 08 00 00 02 fe 13 00 00 01 e8 03 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2106(l[0], 1000)
  0054: af 00 24 00 00 00 01 85 06 00 00 02 fe 13 00 00 01 1a 00 00 00 01 00 00 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1669(l[0], 26, 0)
