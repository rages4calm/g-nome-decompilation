; G-NOME script resource #9062 (script ordinal 2078)
; script-image virtual address (relative): 0x000DC11E  size: 0x56 (86 bytes)
; file offset: 0x000F57D3   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 86/86

  0000: 5b 00 56 00 00 00 16 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 00
        ; IF_EXPR  ; if !(l[0] == g[973]) goto L_0DC174 (else fallthrough; alternate target L_0DC134)
L_0DC134:
  0016: af 00 20 00 00 00 01 c6 08 00 00 01 b8 0b 00 00 01 0a 00 00 00 0e 03 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(3000, 10)
  0036: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 03 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (3)*4))
