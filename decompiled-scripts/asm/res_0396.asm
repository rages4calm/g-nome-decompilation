; G-NOME script resource #396 (script ordinal 106)
; script-image virtual address (relative): 0x00005AF2  size: 0x5A (90 bytes)
; file offset: 0x0001F1A7   chunk: 0   fileIndex: 0
; instructions: 2  tables: 0  covered: 90/90

  0000: 5b 00 5a 00 00 00 36 00 00 00 02 00 14 00 00 02 cd 03 00 00 17 27 1d 00 00 00 01 20 08 00 00 02 00 14 00 00 02 ff 13 00 00 0e 05 00 00 00 02 00 00 00 10 1d 00 00
        ; IF_EXPR  ; if !(l[2] == g[973] && !(script_2080(l[2], l[1]))) goto L_005B4C (else fallthrough; alternate target L_005B28)
L_005B28:
  0036: af 00 24 00 00 00 01 8a 01 00 00 02 ff 13 00 00 02 01 14 00 00 02 02 14 00 00 0e 05 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_394(l[1], l[3], l[4])
