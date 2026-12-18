; G-NOME script resource #9020 (script ordinal 2052)
; script-image virtual address (relative): 0x000D92CA  size: 0xC6 (198 bytes)
; file offset: 0x000F297F   chunk: 8   fileIndex: 0
; instructions: 6  tables: 0  covered: 198/198

  0000: 5b 00 c6 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0D9390 (else fallthrough; alternate target L_0D92E0)
L_0D92E0:
  0016: af 00 26 00 00 00 01 55 08 00 00 04 35 00 00 00 01 01 00 00 00 03 01 01 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(*(uint32_t*)(&g[53] + (1)*4), 1)
  003C: af 00 26 00 00 00 01 55 08 00 00 04 11 01 00 00 01 05 00 00 00 03 01 01 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(*(uint32_t*)(&g[273] + (5)*4), 1)
  0062: af 00 24 00 00 00 01 54 08 00 00 04 b7 00 00 00 01 03 00 00 00 01 01 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2132(&g[183], 3, 1)
  0086: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 04 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (4)*4))
  00A6: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 09 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (9)*4))
