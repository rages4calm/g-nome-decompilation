; G-NOME script resource #7740 (script ordinal 1665)
; script-image virtual address (relative): 0x000AC704  size: 0x56 (86 bytes)
; file offset: 0x000C5DB9   chunk: 7   fileIndex: 0
; instructions: 4  tables: 0  covered: 86/86

  0000: 5b 00 40 00 00 00 1c 00 00 00 02 bb 08 00 00 01 08 00 00 00 12 02 c0 08 00 00 19 00
        ; IF_EXPR  ; if !(g[2235] + 8 < g[2240]) goto L_0AC744 (else fallthrough; alternate target L_0AC720)
L_0AC720:
  001C: af 00 0e 00 00 00 04 bb 08 00 00 23 00 00  EVAL_EXPR      ; eval: (*(uint32_t*)(&g[2235]))++
  002A: af 00 16 00 00 00 01 34 1e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7732()
L_0AC744:
  0040: af 00 16 00 00 00 01 3e 1e 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_7742()
