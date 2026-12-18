; G-NOME script resource #8725 (script ordinal 1858)
; script-image virtual address (relative): 0x000C5CE4  size: 0x6A (106 bytes)
; file offset: 0x000DF399   chunk: 8   fileIndex: 0
; instructions: 3  tables: 0  covered: 106/106

  0000: 5b 00 6a 00 00 00 16 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[1]) goto L_0C5D4E (else fallthrough; alternate target L_0C5CFA)
L_0C5CFA:
  0016: af 00 2a 00 00 00 01 8e 06 00 00 04 0d 00 00 00 01 01 00 00 00 03 01 02 00 00 00 01 00 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1678(*(uint32_t*)(&g[13] + (1)*4), 2, 0)
  0040: af 00 2a 00 00 00 01 8e 06 00 00 04 0d 00 00 00 01 00 00 00 00 03 01 02 00 00 00 01 00 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_1678(*(uint32_t*)(&g[13] + (0)*4), 2, 0)
