; G-NOME script resource #9287 (script ordinal 2231)
; script-image virtual address (relative): 0x000EE942  size: 0x5A (90 bytes)
; file offset: 0x00107FF7   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 90/90

  0000: 5b 00 5a 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0EE99C (else fallthrough; alternate target L_0EE958)
L_0EE958:
  0016: af 00 24 00 00 00 01 54 01 00 00 02 c4 09 00 00 01 05 00 00 00 01 d0 07 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(g[2500], 5, 2000)
  003A: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 00 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (0)*4))
