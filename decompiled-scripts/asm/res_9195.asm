; G-NOME script resource #9195 (script ordinal 2171)
; script-image virtual address (relative): 0x000E81D0  size: 0x110 (272 bytes)
; file offset: 0x00101885   chunk: 9   fileIndex: 0
; instructions: 9  tables: 0  covered: 272/272

  0000: 5b 00 2a 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0E81FA (else fallthrough; alternate target L_0E81E0)
L_0E81E0:
  0010: af 00 1a 00 00 00 01 e7 23 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9191(0)
L_0E81FA:
  002A: 5b 00 3c 00 00 00 16 00 00 00 02 42 08 00 00 01 02 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2114] >= 2) goto L_0E8236 (else fallthrough; alternate target L_0E8210)
L_0E8210:
  0040: af 00 26 00 00 00 01 55 08 00 00 04 21 00 00 00 01 04 00 00 00 03 02 fe 13 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(*(uint32_t*)(&g[33] + (4)*4), l[0])
L_0E8236:
  0066: af 00 26 00 00 00 01 55 08 00 00 04 49 00 00 00 01 06 00 00 00 03 02 fe 13 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(*(uint32_t*)(&g[73] + (6)*4), l[0])
  008C: af 00 20 00 00 00 01 55 08 00 00 02 8d 01 00 00 02 fe 13 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(g[397], l[0])
  00AC: 5b 00 64 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0E82E0 (else fallthrough; alternate target L_0E828C)
L_0E828C:
  00BC: af 00 2a 00 00 00 01 27 09 00 00 04 49 00 00 00 01 06 00 00 00 03 02 cd 03 00 00 01 02 00 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[73] + (6)*4), g[973], 2)
  00E6: af 00 2a 00 00 00 01 27 09 00 00 04 21 00 00 00 01 04 00 00 00 03 02 cd 03 00 00 01 02 00 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[33] + (4)*4), g[973], 2)
