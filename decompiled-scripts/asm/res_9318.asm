; G-NOME script resource #9318 (script ordinal 2244)
; script-image virtual address (relative): 0x000EF24A  size: 0x88 (136 bytes)
; file offset: 0x001088FF   chunk: 9   fileIndex: 0
; instructions: 4  tables: 0  covered: 136/136

  0000: 5b 00 48 00 00 00 2e 00 00 00 02 fe 13 00 00 04 0d 00 00 00 01 00 00 00 00 03 17 26 0f 00 00 00 02 fe 13 00 00 02 01 00 00 00 17 1e 00 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[13] + (0)*4) || l[0] == g[1]) goto L_0EF292 (else fallthrough; alternate target L_0EF278)
L_0EF278:
  002E: af 00 1a 00 00 00 01 c9 08 00 00 01 a0 0f 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2249(4000)
L_0EF292:
  0048: 5b 00 40 00 00 00 1c 00 00 00 02 fe 13 00 00 04 1b 01 00 00 01 01 00 00 00 03 17 00
        ; IF_EXPR  ; if !(l[0] == *(uint32_t*)(&g[283] + (1)*4)) goto L_0EF2D2 (else fallthrough; alternate target L_0EF2AE)
L_0EF2AE:
  0064: af 00 24 00 00 00 01 54 01 00 00 02 c7 09 00 00 01 06 00 00 00 01 a0 0f 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_340(g[2503], 6, 4000)
