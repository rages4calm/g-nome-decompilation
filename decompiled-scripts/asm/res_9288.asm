; G-NOME script resource #9288 (script ordinal 2232)
; script-image virtual address (relative): 0x000EE99C  size: 0x4C (76 bytes)
; file offset: 0x00108051   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 76/76

  0000: 5b 00 4c 00 00 00 16 00 00 00 02 fe 13 00 00 02 8d 01 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[397]) goto L_0EE9E8 (else fallthrough; alternate target L_0EE9B2)
L_0EE9B2:
  0016: af 00 24 00 00 00 01 54 01 00 00 02 c4 09 00 00 01 06 00 00 00 01 d0 07 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(g[2500], 6, 2000)
  003A: af 00 12 00 00 00 04 db 03 00 00 01 11 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[987] = 17
