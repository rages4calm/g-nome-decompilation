; G-NOME script resource #8937 (script ordinal 2006)
; script-image virtual address (relative): 0x000D3A96  size: 0x76 (118 bytes)
; file offset: 0x000ED14B   chunk: 8   fileIndex: 0
; instructions: 3  tables: 0  covered: 118/118

  0000: 5b 00 76 00 00 00 44 00 00 00 02 fe 13 00 00 02 cd 03 00 00 17 27 2c 00 00 00 02 ff 13 00 00 04 21 00 00 00 01 02 00 00 00 03 17 26 15 00 00 00 02 ff 13 00 00 04 21 00 00 00 01 03 00 00 00 03 17 1e 1d 00
        ; IF_EXPR  ; if !(l[0] == g[973] && (l[1] == *(uint32_t*)(&g[33] + (2)*4) || l[1] == *(uint32_t*)(&g[33] + (3)*4))) goto L_0D3B0C (else fallthrough; alternate target L_0D3ADA)
L_0D3ADA:
  0044: af 00 20 00 00 00 01 3a 01 00 00 01 de 22 00 00 01 00 00 00 00 0e 02 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_314(8926, 0)
  0064: af 00 12 00 00 00 04 dc 03 00 00 01 12 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[988] = 18
