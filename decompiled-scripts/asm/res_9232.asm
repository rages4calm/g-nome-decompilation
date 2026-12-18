; G-NOME script resource #9232 (script ordinal 2197)
; script-image virtual address (relative): 0x000EC42C  size: 0x60 (96 bytes)
; file offset: 0x00105AE1   chunk: 9   fileIndex: 0
; instructions: 3  tables: 0  covered: 96/96

  0000: 5b 00 60 00 00 00 16 00 00 00 04 be 04 00 00 01 00 00 00 00 03 00
        ; IF_EXPR  ; if !(*(uint32_t*)(&g[1214] + (0)*4)) goto L_0EC48C (else fallthrough; alternate target L_0EC442)
L_0EC442:
  0016: af 00 2a 00 00 00 01 1e 08 00 00 04 be 04 00 00 01 00 00 00 00 03 01 00 00 00 00 01 00 00 00 00 0e 00 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2078(*(uint32_t*)(&g[1214] + (0)*4), 0, 0)
  0040: af 00 20 00 00 00 01 c6 08 00 00 01 88 13 00 00 01 01 00 00 00 0f 0e 00 00 00 00 02 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2246(5000, -1)
