; G-NOME script resource #9198 (script ordinal 2174)
; script-image virtual address (relative): 0x000E8472  size: 0xB6 (182 bytes)
; file offset: 0x00101B27   chunk: 9   fileIndex: 0
; instructions: 5  tables: 0  covered: 182/182

  0000: 5b 00 b6 00 00 00 24 00 00 00 01 20 08 00 00 02 fe 13 00 00 02 cd 03 00 00 0e 03 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_2080(l[0], g[973]))) goto L_0E8528 (else fallthrough; alternate target L_0E8496)
L_0E8496:
  0024: af 00 1a 00 00 00 01 ef 23 00 00 01 01 00 00 00 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9199(1)
  003E: af 00 24 00 00 00 01 74 01 00 00 02 65 01 00 00 01 02 00 00 00 01 00 00 00 00 0d 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(g[357], 2, 0)
  0062: af 00 2a 00 00 00 01 dd 23 00 00 04 be 04 00 00 01 00 00 00 00 03 02 67 01 00 00 02 65 01 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9181(*(uint32_t*)(&g[1214] + (0)*4), g[359], g[357])
  008C: af 00 2a 00 00 00 01 dd 23 00 00 04 be 04 00 00 01 01 00 00 00 03 02 67 01 00 00 02 65 01 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9181(*(uint32_t*)(&g[1214] + (1)*4), g[359], g[357])
