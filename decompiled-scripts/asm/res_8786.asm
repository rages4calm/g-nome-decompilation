; G-NOME script resource #8786 (script ordinal 1903)
; script-image virtual address (relative): 0x000C95B4  size: 0xEA (234 bytes)
; file offset: 0x000E2C69   chunk: 8   fileIndex: 0
; instructions: 7  tables: 0  covered: 234/234

  0000: 5b 00 ea 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0C969E (else fallthrough; alternate target L_0C95CA)
L_0C95CA:
  0016: 5b 00 d4 00 00 00 4c 00 00 00 02 86 09 00 00 10 26 39 00 00 00 04 49 00 00 00 01 00 00 00 00 03 27 28 00 00 00 01 3d 01 00 00 04 49 00 00 00 01 00 00 00 00 03 02 cd 03 00 00 0d 03 00 00 00 02 00 00 00 01 d0 07 00 00 1b 1d 1e 00
        ; IF_EXPR  ; if !(!(g[2438]) || *(uint32_t*)(&g[73] + (0)*4) && ObjectDistance(*(uint32_t*)(&g[73] + (0)*4), g[973]) > 2000) goto L_0C969E (else fallthrough; alternate target L_0C9616)
L_0C9616:
  0062: af 00 12 00 00 00 04 c5 04 00 00 01 11 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[1221] = 17
  0074: af 00 16 00 00 00 01 57 22 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8791()
  008A: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 04 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (4)*4))
  00AA: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 05 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (5)*4))
  00CA: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 06 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (6)*4))
