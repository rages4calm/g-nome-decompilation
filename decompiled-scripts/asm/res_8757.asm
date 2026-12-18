; G-NOME script resource #8757 (script ordinal 1881)
; script-image virtual address (relative): 0x000C792C  size: 0x12E (302 bytes)
; file offset: 0x000E0FE1   chunk: 8   fileIndex: 0
; instructions: 10  tables: 0  covered: 302/302

  0000: af 00 12 00 00 00 04 db 03 00 00 01 11 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[987] = 17
  0012: af 00 12 00 00 00 04 82 09 00 00 01 01 00 00 00 08 00
        ; EVAL_EXPR  ; eval: g[2434] = 1
  0024: af 00 16 00 00 00 01 57 01 00 00 0e 00 00 00 00 00 00 00 00 00 00
        ; EVAL_EXPR  ; eval: script_343()
  003A: 5b 00 8e 00 00 00 10 00 00 00 02 83 09 00 00 00
        ; IF_EXPR  ; if !(g[2435]) goto L_0C79F4 (else fallthrough; alternate target L_0C7976)
L_0C7976:
  004A: af 00 2a 00 00 00 01 27 09 00 00 04 49 00 00 00 01 01 00 00 00 03 02 cd 03 00 00 01 1e 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[73] + (1)*4), g[973], 30)
  0074: af 00 2a 00 00 00 01 27 09 00 00 04 49 00 00 00 01 02 00 00 00 03 02 cd 03 00 00 01 1e 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[73] + (2)*4), g[973], 30)
  009E: af 00 2a 00 00 00 01 27 09 00 00 04 49 00 00 00 01 03 00 00 00 03 02 cd 03 00 00 01 1e 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[73] + (3)*4), g[973], 30)
L_0C79F4:
  00C8: 5b 00 3c 00 00 00 16 00 00 00 04 49 00 00 00 01 01 00 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[73] + (1)*4)) goto L_0C7A30 (else fallthrough; alternate target L_0C7A0A)
L_0C7A0A:
  00DE: af 00 26 00 00 00 01 7c 01 00 00 04 49 00 00 00 01 01 00 00 00 03 01 bb 06 00 00 0d 00 00 00 00 02 00 00 00 00 00
        ; EVAL_EXPR  ; eval: SetUpdateScript(*(uint32_t*)(&g[73] + (1)*4), 1723)
L_0C7A30:
  0104: af 00 2a 00 00 00 01 27 09 00 00 04 fd 00 00 00 01 00 00 00 00 03 02 cd 03 00 00 01 1e 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[253] + (0)*4), g[973], 30)
