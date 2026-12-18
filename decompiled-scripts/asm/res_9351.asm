; G-NOME script resource #9351 (script ordinal 2261)
; script-image virtual address (relative): 0x000F0186  size: 0x78 (120 bytes)
; file offset: 0x0010983B   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 120/120

  0000: 5b 00 78 00 00 00 28 00 00 00 04 0d 00 00 00 01 00 00 00 00 03 27 0f 00 00 00 02 ff 13 00 00 02 cd 03 00 00 17 1d 00 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[13] + (0)*4) && l[1] == g[973]) goto L_0F01FE (else fallthrough; alternate target L_0F01AE)
L_0F01AE:
  0028: af 00 20 00 00 00 01 a1 01 00 00 04 0d 00 00 00 01 00 00 00 00 03 0d 02 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: clearTaskList(*(uint32_t*)(&g[13] + (0)*4))
  0048: af 00 30 00 00 00 01 27 09 00 00 04 0d 00 00 00 01 00 00 00 00 03 04 4d 01 00 00 01 00 00 00 00 03 01 1e 00 00 00 0e 02 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[13] + (0)*4), *(uint32_t*)(&g[333] + (0)*4), 30)
