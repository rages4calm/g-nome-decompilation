; G-NOME script resource #9319 (script ordinal 2245)
; script-image virtual address (relative): 0x000EF2D2  size: 0x52 (82 bytes)
; file offset: 0x00108987   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 82/82

  0000: 5b 00 52 00 00 00 1c 00 00 00 02 fe 13 00 00 04 1b 01 00 00 01 01 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[283] + (1)*4)) goto L_0EF324 (else fallthrough; alternate target L_0EF2EE)
L_0EF2EE:
  001C: af 00 24 00 00 00 01 54 01 00 00 02 c7 09 00 00 01 04 00 00 00 01 e8 03 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(g[2503], 4, 1000)
  0040: af 00 12 00 00 00 04 dd 03 00 00 01 00 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[989] = 0
