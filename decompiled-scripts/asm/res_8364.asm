; G-NOME script resource #8364 (script ordinal 1816)
; script-image virtual address (relative): 0x000C29F6  size: 0x46 (70 bytes)
; file offset: 0x000DC0AB   chunk: 7   fileIndex: 0
; instructions: 3  tables: 0  covered: 70/70

  0000: af 00 20 00 00 00 04 fe 13 00 00 01 a2 20 00 00 01 01 00 00 00 0e 01 00 00 00 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: l[0] = script_8354(1)
  0020: 5b 00 26 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0C2A3C (else fallthrough; alternate target L_0C2A26)
L_0C2A26:
  0030: af 00 16 00 00 00 01 02 1d 00 00 0e 01 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7426()
