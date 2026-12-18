; G-NOME script resource #9032 (script ordinal 2064)
; script-image virtual address (relative): 0x000DA3A8  size: 0x8C (140 bytes)
; file offset: 0x000F3A5D   chunk: 8   fileIndex: 0
; instructions: 5  tables: 0  covered: 140/140

  0000: 5b 00 8c 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0DA434 (else fallthrough; alternate target L_0DA3BE)
L_0DA3BE:
  0016: af 00 20 00 00 00 01 7e 20 00 00 01 00 00 00 00 01 02 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_8318(0, 2)
  0036: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 02 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (2)*4))
  0056: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 08 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (8)*4))
  0076: af 00 16 00 00 00 01 c5 08 00 00 0e 03 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2245()
