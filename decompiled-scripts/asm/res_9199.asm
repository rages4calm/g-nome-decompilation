; G-NOME script resource #9199 (script ordinal 2175)
; script-image virtual address (relative): 0x000E8528  size: 0x124 (292 bytes)
; file offset: 0x00101BDD   chunk: 9   fileIndex: 0
; instructions: 10  tables: 0  covered: 292/292

  0000: 5b 00 5e 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0E8586 (else fallthrough; alternate target L_0E8538)
L_0E8538:
  0010: af 00 1a 00 00 00 01 e7 23 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9191(0)
  002A: af 00 1a 00 00 00 01 ed 23 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9197(0)
  0044: af 00 1a 00 00 00 01 eb 23 00 00 01 00 00 00 00 0e 01 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_9195(0)
L_0E8586:
  005E: 5b 00 3c 00 00 00 16 00 00 00 02 42 08 00 00 01 02 00 00 00 1a 00
        ; IF_EXPR  ; if !(g[2114] >= 2) goto L_0E85C2 (else fallthrough; alternate target L_0E859C)
L_0E859C:
  0074: af 00 26 00 00 00 01 55 08 00 00 04 49 00 00 00 01 04 00 00 00 03 02 fe 13 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(*(uint32_t*)(&g[73] + (4)*4), l[0])
L_0E85C2:
  009A: af 00 26 00 00 00 01 55 08 00 00 04 21 00 00 00 01 05 00 00 00 03 02 fe 13 00 00 0e 01 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2133(*(uint32_t*)(&g[33] + (5)*4), l[0])
  00C0: 5b 00 64 00 00 00 10 00 00 00 02 fe 13 00 00 00
        ; IF_EXPR  ; if !(l[0]) goto L_0E864C (else fallthrough; alternate target L_0E85F8)
L_0E85F8:
  00D0: af 00 2a 00 00 00 01 27 09 00 00 04 49 00 00 00 01 04 00 00 00 03 02 cd 03 00 00 01 02 00 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[73] + (4)*4), g[973], 2)
  00FA: af 00 2a 00 00 00 01 27 09 00 00 04 21 00 00 00 01 05 00 00 00 03 02 cd 03 00 00 01 02 00 00 00 0e 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[33] + (5)*4), g[973], 2)
