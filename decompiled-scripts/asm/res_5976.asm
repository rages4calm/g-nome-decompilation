; G-NOME script resource #5976 (script ordinal 1379)
; script-image virtual address (relative): 0x0007C248  size: 0x68 (104 bytes)
; file offset: 0x000958FD   chunk: 5   fileIndex: 0
; instructions: 3  tables: 0  covered: 104/104

  0000: af 00 34 00 00 00 04 fe 13 00 00 01 52 00 00 00 02 38 07 00 00 01 17 02 00 00 0d 01 00 00 00 00 00 00 00 01 01 00 00 00 0d 01 00 00 00 03 00 00 00 08 00 00
        ; EVAL_EXPR  ; eval: l[0] = ARRAY_GET(g[1848], NetDPGetTarget(), 1)
  0034: 5b 00 34 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_07C2B0 (else fallthrough; alternate target L_07C28C)
L_07C28C:
  0044: af 00 24 00 00 00 01 74 01 00 00 02 fe 13 00 00 01 76 00 00 00 01 88 13 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(l[0], 118, 5000)
