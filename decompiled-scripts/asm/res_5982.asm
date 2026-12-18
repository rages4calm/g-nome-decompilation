; G-NOME script resource #5982 (script ordinal 1385)
; script-image virtual address (relative): 0x0007C84A  size: 0x78 (120 bytes)
; file offset: 0x00095EFF   chunk: 5   fileIndex: 0
; instructions: 3  tables: 0  covered: 120/120

  0000: af 00 34 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 38 07 00 00 01 13 02 00 00 0d 01 00 00 00 00 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1848], NetDPGetLocalID(), 1)
  0034: 5b 00 44 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_07C8C2 (else fallthrough; alternate target L_07C88E)
L_07C88E:
  0044: af 00 34 00 00 00 01 14 02 00 00 02 fe 13 00 00 01 71 00 00 00 01 00 00 00 00 01 00 00 00 00 01 00 00 00 00 02 c7 07 00 00 0d 01 00 00 00 06 00 00 00 00 00
        ; EVAL_EXPR  ; eval: NetDPProcessMessage(l[0], 113, 0, 0, 0, g[1991])
