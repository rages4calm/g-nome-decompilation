; G-NOME script resource #1233 (script ordinal 242)
; script-image virtual address (relative): 0x000128C4  size: 0x34 (52 bytes)
; file offset: 0x0002BF79   chunk: 0   fileIndex: 0
; instructions: 2  tables: 0  covered: 52/52

  0000: 5b 00 34 00 00 00 22 00 00 00 02 fe 13 00 00 10 26 0f 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 1e 00
        ; IF_EXPR  ; if !(!(l[0]) || l[0] == g[973]) goto L_0128F8 (else fallthrough; alternate target L_0128E6)
L_0128E6:
  0022: af 00 12 00 00 00 04 f5 04 00 00 02 fe 13 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1269] = l[0]
