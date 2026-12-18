; G-NOME script resource #1776 (script ordinal 372)
; script-image virtual address (relative): 0x0001F9A4  size: 0x50 (80 bytes)
; file offset: 0x00039059   chunk: 1   fileIndex: 0
; instructions: 3  tables: 0  covered: 80/80

  0000: 5b 00 30 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_01F9D4 (else fallthrough; alternate target L_01F9BA)
L_01F9BA:
  0016: af 00 1a 00 00 00 01 6c 03 00 00 02 cd 03 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_876(g[973])
L_01F9D4:
  0030: af 00 20 00 00 00 01 bb 06 00 00 02 fe 13 00 00 02 ff 13 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1723(l[0], l[1])
