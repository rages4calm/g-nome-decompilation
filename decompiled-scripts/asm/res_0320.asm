; G-NOME script resource #320 (script ordinal 36)
; script-image virtual address (relative): 0x00002646  size: 0x58 (88 bytes)
; file offset: 0x0001BCFB   chunk: 0   fileIndex: 0
; instructions: 3  tables: 0  covered: 88/88

  0000: 5b 00 58 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_00269E (else fallthrough; alternate target L_002656)
L_002656:
  0010: af 00 24 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 0e 00 00 00 01 d3 00 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_324(l[0], 14, 211)
  0034: af 00 24 00 00 00 01 44 01 00 00 02 fe 13 00 00 01 08 00 00 00 01 1b 01 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_324(l[0], 8, 283)
