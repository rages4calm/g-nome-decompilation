; G-NOME script resource #8865 (script ordinal 1961)
; script-image virtual address (relative): 0x000CEA40  size: 0x5A (90 bytes)
; file offset: 0x000E80F5   chunk: 8   fileIndex: 0
; instructions: 3  tables: 0  covered: 90/90

  0000: 5b 00 5a 00 00 00 2e 00 00 00 02 fe 13 00 00 02 c9 02 00 00 17 26 15 00 00 00 02 fe 13 00 00 04 07 01 00 00 01 00 00 00 00 03 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == g[713] || l[0] == *(uint32_t*)(&g[263] + (0)*4)) goto L_0CEA9A (else fallthrough; alternate target L_0CEA6E)
L_0CEA6E:
  002E: af 00 1a 00 00 00 01 9c 22 00 00 01 00 00 00 00 0e 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8860(0)
  0048: af 00 12 00 00 00 02 db 03 00 00 01 11 00 00 00 17 00
        ; EVAL_EXPR  ; eval: g[987] == 17
