; G-NOME script resource #9397 (script ordinal 2303)
; script-image virtual address (relative): 0x000F5096  size: 0x72 (114 bytes)
; file offset: 0x0010E74B   chunk: 10   fileIndex: 0
; instructions: 3  tables: 0  covered: 114/114

  0000: 5b 00 52 00 00 00 38 00 00 00 02 fe 13 00 00 02 76 01 00 00 17 26 0f 00 00 00 02 fe 13 00 00 02 75 01 00 00 17 1e 27 0f 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 1d 00
        ; IF_EXPR  ; if !((l[0] == g[374] || l[0] == g[373]) && l[0] == g[973]) goto L_0F50E8 (else fallthrough; alternate target L_0F50CE)
L_0F50CE:
  0038: af 00 1a 00 00 00 01 ef 06 00 00 02 fe 13 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1775(l[0])
L_0F50E8:
  0052: af 00 20 00 00 00 01 6a 17 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_5994(l[0], l[1])
