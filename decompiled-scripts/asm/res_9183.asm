; G-NOME script resource #9183 (script ordinal 2159)
; script-image virtual address (relative): 0x000E74B8  size: 0x64 (100 bytes)
; file offset: 0x00100B6D   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 100/100

  0000: 5b 00 64 00 00 00 10 00 00 00 02 53 02 00 00 00
        ; IF_EXPR  ; if !(g[595]) goto L_0E751C (else fallthrough; alternate target L_0E74C8)
L_0E74C8:
  0010: af 00 2a 00 00 00 01 74 01 00 00 04 71 02 00 00 01 03 00 00 00 03 01 02 00 00 00 01 de 23 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[625] + (3)*4), 2, 9182)
  003A: af 00 2a 00 00 00 01 74 01 00 00 04 71 02 00 00 01 04 00 00 00 03 01 02 00 00 00 01 de 23 00 00 0d 01 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: SetProperty(*(uint32_t*)(&g[625] + (4)*4), 2, 9182)
