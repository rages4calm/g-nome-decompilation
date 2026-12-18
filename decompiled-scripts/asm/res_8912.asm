; G-NOME script resource #8912 (script ordinal 1990)
; script-image virtual address (relative): 0x000D1C30  size: 0x8E (142 bytes)
; file offset: 0x000EB2E5   chunk: 8   fileIndex: 0
; instructions: 4  tables: 0  covered: 142/142

  0000: 5b 00 8e 00 00 00 24 00 00 00 01 20 08 00 00 02 cd 03 00 00 02 fe 13 00 00 0e 03 00 00 00 02 00 00 00 10 00
        ; IF_EXPR  ; if !(!(script_2080(g[973], l[0]))) goto L_0D1CBE (else fallthrough; alternate target L_0D1C54)
L_0D1C54:
  0024: af 00 2a 00 00 00 01 27 09 00 00 04 07 01 00 00 01 00 00 00 00 03 02 fe 13 00 00 01 03 00 00 00 0e 03 00 00 00 03 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2343(*(uint32_t*)(&g[263] + (0)*4), l[0], 3)
  004E: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 04 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (4)*4))
  006E: af 00 20 00 00 00 01 52 08 00 00 04 71 02 00 00 01 05 00 00 00 03 0e 03 00 00 00 01 00 00 00 00
        ; EVAL_EXPR  ; eval: script_2130(*(uint32_t*)(&g[625] + (5)*4))
